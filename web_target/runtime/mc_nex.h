// mc_nex.h - libcurl HLE -> switchserver NEX WebSocket bridge.
//
// The game's NEX 4.0.3 ClientWeb uses libcurl in CONNECT_ONLY mode, makes its
// own WebSocket handshake over curl_easy_send/recv, and then speaks PRUDP Lite
// (raw bytes inside its own WebSocket frames).  This HLE replaces the old
// "libcurl not available" stubs:
//
//   curl_easy_perform  opens a real WebSocket to the switchserver worker at
//                      wss://switchserver.banditplaysyt222.workers.dev/nex
//                      (MC_NEX_SERVER overrides; ?nex= / localStorage on web)
//   curl_easy_send     consumes the game's HTTP upgrade request and answers it
//                      itself (101 + correct Sec-WebSocket-Accept), then turns
//                      the game's masked WebSocket frames into worker messages
//   curl_easy_recv     gives the game the synthetic 101 response and wraps
//                      worker messages in unmasked server WebSocket frames
//
// The worker sees the same PRUDP Lite packets a Switch NEX 4.0.3 client sends.
//
// Web target: the actual browser WebSocket lives on the page main thread in
//   web_target/web/mc_nex.js.  C and JS share a mailbox in this module's .bss
//   (MC_NEX_SHM_* below, exported as mc_nex_shm_ptr()).
// PC target:  native WinHTTP WebSocket (SECURE) + a small receive thread.
//
// The mailbox has 4 slots (one per easy handle).  Per-slot layout:
//   0x000 u32 magic 'MCNX' (memory bytes 4D 43 4E 58 -> 0x584E434D)
//   0x004 u32 version (1)
//   0x008 u32 status      JS->C: 0 idle, 1 connecting, 2 open, 3 error, 4 closed
//   0x00C u32 openSeq     C->JS: increment to request a new connection
//   0x010 u32 closeSeq    C->JS: increment to close the connection
//   0x014 u32 txHead      C producer, JS consumer
//   0x018 u32 txTail      JS consumer
//   0x01C u32 rxHead      JS producer
//   0x020 u32 rxTail      C consumer
//   0x024 u32 rxDrop      JS->C: dropped RX records (diagnostics)
//   Slot 0 only (server config shared with the guest worker):
//   0x040 u32 cfgMagic    JS->C: 'MCFG' (0x4746434D) when the origin is valid
//   0x044 char origin[160] JS->C: NUL-terminated http(s) origin of the NEX server
//   0x0E4 u32 nameMagic   JS->C: 'MCNM' (0x4D4E434D) when cfgName is valid
//   0x0E8 char cfgName[24] JS->C: NUL-terminated player name from the preboot prompt
//   0x100 TX ring data (cap 0x8000)
//   0x10000 RX ring data (cap 0x8000)
// Ring records: [u32 len][payload, zero-padded to 4 bytes].  Counters are
// free-running u32 byte counters, position = (counter & (CAP - 1)).
#pragma once

#include <stdint.h>
#include "cpu.h"

#ifdef __cplusplus
extern "C" {
#endif

#define MC_NEX_SHM_MAGIC   0x584E434Du
#define MC_NEX_SHM_VERSION 1u
#define MC_NEX_SLOT_COUNT  4u
#define MC_NEX_SLOT_SIZE   0x20000u
#define MC_NEX_SHM_SIZE    (MC_NEX_SLOT_COUNT * MC_NEX_SLOT_SIZE)
#define MC_NEX_RING_CAP    0x8000u

#define MC_NEX_OFF_MAGIC    0x000u
#define MC_NEX_OFF_VERSION  0x004u
#define MC_NEX_OFF_STATUS   0x008u
#define MC_NEX_OFF_OPEN_SEQ 0x00Cu
#define MC_NEX_OFF_CLOSE_SEQ 0x010u
#define MC_NEX_OFF_TX_HEAD  0x014u
#define MC_NEX_OFF_TX_TAIL  0x018u
#define MC_NEX_OFF_RX_HEAD  0x01Cu
#define MC_NEX_OFF_RX_TAIL  0x020u
#define MC_NEX_OFF_RX_DROP  0x024u
#define MC_NEX_OFF_CFG_MAGIC  0x040u
#define MC_NEX_OFF_CFG_ORIGIN 0x044u
#define MC_NEX_CFG_MAGIC      0x4746434Du
#define MC_NEX_OFF_CFG_NAME_MAGIC 0x0E4u
#define MC_NEX_OFF_CFG_NAME       0x0E8u
#define MC_NEX_CFG_NAME_MAGIC     0x4D4E434Du
#define MC_NEX_CFG_NAME_MAX       24u
#define MC_NEX_CFG_ORIGIN_MAX 160u
#define MC_NEX_OFF_TX_DATA  0x00100u
#define MC_NEX_OFF_RX_DATA  0x10000u

#define MC_NEX_STATUS_IDLE       0u
#define MC_NEX_STATUS_CONNECTING 1u
#define MC_NEX_STATUS_OPEN       2u
#define MC_NEX_STATUS_ERROR      3u
#define MC_NEX_STATUS_CLOSED     4u

// Virtual guest fd handed to the game through CURLOPT_SOCKOPTFUNCTION.  The
// game's NEX transport thread bsd-poll()s this fd to decide when to read.
// bsd:u poll/select handlers must treat it as readable when
// mc_nex_vfd_ready(fd, 0) is 1 (bytes waiting for curl_easy_recv or close).
#define MC_NEX_VFD 200
int mc_nex_vfd_ready(int fd, int for_write);

// ---- friends directory HTTP helper (mc_services.c friends HLE) --------------
// Random per-run session token (hex, 24 chars) and wanted player name
// (MC_NET_NAME env, default "Player"). Both are sent to the worker so every
// session gets one unique player name (= its id) in the friends directory.
const char *mc_nex_session_sid(void);
const char *mc_nex_player_name(void);
// Synchronous HTTP request to the worker that serves the NEX endpoint
// (MC_NEX_SERVER, or ?nex=/MCNex server on web). pathq starts with '/', e.g.
// "/friends?sid=...". Returns the HTTP status (>=100) or -1 on error. The
// response body is copied to out (NUL terminated).
int mc_nex_http_request(const char *method, const char *pathq, const char *body, char *out, int cap);

// ---- HLE entry points (called from the mc_extra_hle.c libcurl hooks) ------
uint64_t mc_nex_curl_easy_init(Cpu *c);
void mc_nex_curl_easy_cleanup(Cpu *c);
void mc_nex_curl_easy_setopt(Cpu *c);
void mc_nex_curl_easy_perform(Cpu *c);
void mc_nex_curl_easy_pause(Cpu *c);
void mc_nex_curl_easy_recv(Cpu *c);
void mc_nex_curl_easy_send(Cpu *c);
void mc_nex_curl_formadd(Cpu *c);
uint64_t mc_nex_curl_slist_append(Cpu *c);
void mc_nex_curl_slist_free_all(Cpu *c);

#ifdef __cplusplus
}
#endif
