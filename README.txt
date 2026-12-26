Minecraft: Nintendo Switch Edition — web dist (build 20261226-022254)

Serve locally (COOP/COEP + Range + sw.js):
    python serve.py 8765
    -> http://127.0.0.1:8765/

Any static host works too: sw.js adds COOP/COEP headers (cross-origin
isolation for SharedArrayBuffer) and answers HTTP Range requests for /romfs,
/exefs and other files even when the server ignores Range.  The page reloads
once after the service worker takes control.

The game assets (romfs + exefs) are packed in ./assets/client.data.000 ..
(25 MiB chunks, manifest ./assets/client.data.json).  serve.py answers
/romfs/* and /exefs/* (with HTTP Range) straight from those chunks, so this
folder runs by itself: copy out/ anywhere and run  python serve.py 8765 .
(A single ./client.data file is also accepted; without any archive, serve.py
falls back to ./romfs + ./exefs folders or to the repo's nsp_decrypted/program/*.)
