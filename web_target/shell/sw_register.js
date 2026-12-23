/* shell/sw_register.js — registers sw.js (Range + COOP/COEP service worker),
 * but only when the host needs it.
 *
 * Fast path: when the page is already cross-origin isolated (the server sends
 * COOP/COEP) and a tiny Range probe returns 206, the service worker is NOT
 * registered.  Every request that goes through a service worker adds latency,
 * and the guest's synchronous file reads are latency-bound (frame rate drops
 * when assets stream through a worker).  On hosts without COOP/COEP or
 * without Range support the service worker is registered as before:
 * installs sw.js, waits until the worker controls the page, then reloads once
 * so the page becomes crossOriginIsolated.
 *
 * MCSW.gate resolves 'reload' (stop loading scripts) or 'continue' (load the
 * page now).  window.__MCSW_WAIT_FOR_RELOAD__ is true while a reload is pending.
 */
(function () {
  'use strict';

  var root = typeof window !== 'undefined' ? window : (typeof self !== 'undefined' ? self : {});
  var MCSW = root.MCSW || {};
  MCSW.version = 2;
  MCSW.supported = false;
  MCSW.registered = false;
  MCSW.controlled = false;
  MCSW.error = null;
  MCSW.gate = null;
  MCSW.registration = null;
  root.MCSW = MCSW;

  function log(msg) {
    try { if (typeof console !== 'undefined' && console.log) console.log('[mc-sw] ' + msg); } catch (e) {}
  }

  function isolated() { return root.crossOriginIsolated === true; }

  if (typeof navigator === 'undefined' || !('serviceWorker' in navigator)) {
    log('service workers unavailable');
    return;
  }
  if (typeof location === 'undefined' || location.protocol === 'file:') {
    log('skipped on ' + (typeof location !== 'undefined' ? location.protocol : 'unknown'));
    return;
  }
  MCSW.supported = true;

  var RELOAD_KEY = 'mcsw_reloaded';
  var didReload = false;
  try { didReload = sessionStorage.getItem(RELOAD_KEY) === '1'; } catch (e) {}
  if (isolated()) {
    try { sessionStorage.removeItem(RELOAD_KEY); } catch (e) {}
    didReload = false;
  }

  var needsIsolationReload = !isolated() && !didReload;
  var gateResolved = false;
  MCSW.gate = new Promise(function (resolve) { MCSW._resolveGate = resolve; });

  function resolveGate(what) {
    if (gateResolved) return;
    gateResolved = true;
    if (typeof MCSW._resolveGate === 'function') {
      try { MCSW._resolveGate(what); } catch (e) {}
    }
  }

  function reloadOnce() {
    if (gateResolved) return;
    try { sessionStorage.setItem(RELOAD_KEY, '1'); } catch (e) {}
    log('reloading under service worker control to enable cross-origin isolation');
    resolveGate('reload');
    try { location.reload(); } catch (e) {}
  }

  if (needsIsolationReload) {
    root.__MCSW_WAIT_FOR_RELOAD__ = true;
    setTimeout(function () {
      if (gateResolved) return;
      root.__MCSW_WAIT_FOR_RELOAD__ = false;
      log('service worker did not take control in time; continuing without isolation');
      resolveGate('continue');
    }, 4000);
  }

  function unregisterAll() {
    try {
      if (!navigator.serviceWorker.getRegistrations) return;
      navigator.serviceWorker.getRegistrations().then(function (rs) {
        for (var i = 0; i < rs.length; i++) {
          try { rs[i].unregister(); } catch (e) {}
        }
      }, function () {});
    } catch (e) {}
  }

  function startServiceWorker() {
    function fail(err) {
      MCSW.error = String(err && err.message ? err.message : err);
      log('register failed: ' + MCSW.error);
      if (needsIsolationReload) {
        root.__MCSW_WAIT_FOR_RELOAD__ = false;
        resolveGate('continue');
      }
    }

    var swUrl = 'sw.js';
    var regPromise;
    try {
      regPromise = navigator.serviceWorker.register(swUrl, { scope: './', updateViaCache: 'none' });
    } catch (e) {
      fail(e);
      return;
    }
    if (!regPromise || typeof regPromise.then !== 'function') {
      fail(new Error('register() did not return a promise'));
      return;
    }

    regPromise.then(function (reg) {
      MCSW.registered = true;
      MCSW.registration = reg;
      log('registered ' + swUrl + ' scope=' + reg.scope);
      if (!needsIsolationReload || gateResolved) return;

      // The page is already controlled (e.g. worker active from an earlier
      // visit): reload straight away so the navigation gets the headers.
      if (navigator.serviceWorker.controller) { reloadOnce(); return; }

      function waitControlledThenReload() {
        if (gateResolved) return;
        if (navigator.serviceWorker.controller) { reloadOnce(); return; }
        var t0 = Date.now();
        (function poll() {
          if (gateResolved) return;
          if (navigator.serviceWorker.controller) { reloadOnce(); return; }
          if (Date.now() - t0 > 900) { reloadOnce(); return; }
          setTimeout(poll, 25);
        })();
      }

      navigator.serviceWorker.addEventListener('controllerchange', function onCC() {
        if (gateResolved) return;
        navigator.serviceWorker.removeEventListener('controllerchange', onCC);
        reloadOnce();
      });

      function watchWorker(sw) {
        if (!sw) return;
        if (sw.state === 'activated') { waitControlledThenReload(); return; }
        sw.addEventListener('statechange', function () {
          if (sw.state === 'activated') waitControlledThenReload();
        });
      }
      watchWorker(reg.installing || reg.waiting || reg.active);
      reg.addEventListener('updatefound', function () { watchWorker(reg.installing); });
      try {
        navigator.serviceWorker.ready.then(function () { setTimeout(waitControlledThenReload, 40); });
      } catch (e) {}
    }, fail);

    navigator.serviceWorker.addEventListener('controllerchange', function () {
      MCSW.controlled = !!navigator.serviceWorker.controller;
    });
    MCSW.controlled = !!navigator.serviceWorker.controller;
    if (MCSW.controlled) {
      log('controlled by ' + (navigator.serviceWorker.controller && navigator.serviceWorker.controller.scriptURL));
    }
  }

  if (isolated()) {
    // Already isolated: use the service worker only if the host cannot answer
    // byte-range requests itself (e.g. a plain static file server).
    var decided = false;
    function decide(useSw) {
      if (decided) return;
      decided = true;
      if (useSw) {
        if (!gateResolved) startServiceWorker();
        return;
      }
      unregisterAll();
      log('host is cross-origin isolated and supports Range; service worker not used');
      root.__MCSW_WAIT_FOR_RELOAD__ = false;
      resolveGate('continue');
    }
    try {
      var probe = fetch('romfs/NX/NXProductCodes.bin', { headers: { 'Range': 'bytes=0-3' }, cache: 'no-store' });
      // The host is usable without the service worker when it answers the probe
      // with real game bytes: 206 Partial Content (Range support) or 200 with a
      // non-HTML type (loose RomFS files, Range ignored; mc_fs slices client
      // side).  An answer produced by the service worker (X-MC-SW) or an SPA
      // HTML fallback does not count, so the worker must stay in control then.
      probe.then(function (r) {
        var ct = (r.headers.get('content-type') || '').toLowerCase();
        var real = (r.status === 206) ||
                   (r.status === 200 && ct.indexOf('text/html') < 0);
        decide(!real || r.headers.get('X-MC-SW') === '1');
      }, function () { decide(true); });
      setTimeout(function () { decide(true); }, 1500);
    } catch (e) { decide(true); }
  } else {
    startServiceWorker();
  }
})();
