// mc_net.h - Minecraft Switch Edition (web/wasm) multiplayer transport HLE.
//
// Two pieces, both driven by the browser/Node bridge web_target/web/mc_net.js
// (MCNet) through a shared-memory mailbox that lives in this module's .bss:
//
//   * bsd:u   (nn::socket)  - UDP sockets relayed to other browsers in the same
//                             "room" over a WebSocket (tools/net_relay.js) or
//                             PeerJS.  TCP is accepted at Socket()/Listen() but
//                             Connect() fails with ENETUNREACH (phase 2).
//   * ldn:u   (nn::ldn)     - local wireless state machine.  Offline it behaves
//                             like a lone console (host works, nobody in range).
//                             With a room it exposes the room host as a scan
//                             result and lets stations connect.
//
// Shared-memory mailbox layout (all little-endian, wasm linear memory, 256 KiB):
//
//   0x00000  header (0x180 bytes)
//     0x000 u32 magic            'MCNT' in memory bytes = 0x544E434D
//     0x004 u32 version          1
//     0x008 u32 status           JS->C: 0 off, 1 connecting, 2 connected, 3 error
//     0x00C u32 selfNodeId       JS->C: 1..8 (0 = none)
//     0x010 u8  selfIp[4]        JS->C: e.g. 169.254.X.Y
//     0x014 u32 peerCount        JS->C: valid entries in peer table (0..8)
//     0x018 u32 seq              JS->C: incremented on every JS header/peer change
//     0x01C u32 roomFlags        JS->C: bit0 = host info valid, bit1 = relay connected
//     0x020 u32 ldnState         C->JS: 0 None 1 Init 2 AP 3 APCreated 4 Station 5 StationConnected
//     0x024 u32 channel          C->JS: our NetworkConfig.channel
//     0x028 u32 advertiseLen     C->JS: our advertise data length (<= 0x180)
//     0x02C u32 hostNodeId       JS->C: room node id of the host (0 = none)
//     0x030 u8  networkId[0x20]  C->JS: NetworkId of the network we created
//     0x050 u8  securityParam[0x20] C->JS
//     0x070 u8  hostNetworkId[0x20] JS->C
//     0x090 u8  hostSecParam[0x20]  JS->C
//     0x0B0 u32 hostChannel      JS->C
//     0x0B4 u32 hostAdvertiseLen JS->C
//     0x0B8 u8  hostIp[4]        JS->C
//     0x0BC u8  hostMac[6]       JS->C
//     0x0C4 u8  hostName[0x20]   JS->C
//     0x0E4 u8  selfName[0x20]   C->JS: our UserConfig.user_name
//     0x104 u32 ldnSeq           C->JS: incremented on every ldn state/publish
//     0x108..0x17F reserved
//   0x00180  own advertise data   (0x180 bytes, C->JS)
//   0x00300  host advertise data  (0x180 bytes, JS->C)
//   0x00480  peer table, 8 entries x 0x40 bytes (JS->C):
//      +0x00 u8 ip[4]  +0x04 u8 mac[6]  +0x0A u8 nodeId  +0x0B pad
//      +0x0C u8 name[0x20]  +0x2C u32 flags (bit0 = host/AP)  +0x30 reserved
//   0x00680  TX ring control: +0x00 u32 head, +0x04 u32 tail  (C producer, JS consumer)
//   0x00688  TX ring data, MC_NET_RING_CAP bytes
//   0x20000  RX ring control: +0x00 u32 head, +0x04 u32 tail  (JS producer, C consumer)
//   0x20008  RX ring data, MC_NET_RING_CAP bytes
//
//   Ring records (same layout in both directions, 4-byte aligned):
//     +0x00 u32 totalLen (header + payload, rounded up to 4)
//     +0x04 u32 srcPort
//     +0x08 u32 dstPort
//     +0x0C u8  srcIp/dstIp[4]
//     +0x10 u32 flags (reserved, 0)
//     +0x14 u8  payload[...]
//
//   Rings use free-running u32 head/tail counters (wrap-safe subtraction), with
//   acquire/release atomics on the counters.  head is advanced by the producer
//   after the record bytes are written; tail by the consumer after reading.
#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define MC_NET_SHM_MAGIC        0x544E434Du  /* memory bytes 'M','C','N','T' */
#define MC_NET_SHM_VERSION      1u
#define MC_NET_SHM_SIZE         0x40000u
#define MC_NET_RING_CAP         0x1E000u
#define MC_NET_REC_HDR          0x14u
#define MC_NET_MAX_PAYLOAD      8192u
#define MC_NET_PEER_MAX         8
#define MC_NET_PEER_STRIDE      0x40u
#define MC_NET_HOST_MAX         8
#define MC_NET_HOST_STRIDE      0x200u

/* Multi-host table (JS->C), filled from the room "hosts" list.  Entry layout:
 *   +0x00 node u32  +0x04 channel u32  +0x08 advLen u32  +0x0C reserved
 *   +0x10 ip[4]  +0x14 mac[6]  +0x1A pad[2]  +0x1C name[0x20]
 *   +0x3C nid[0x20]  +0x5C sp[0x20]  +0x7C adv[0x180]  +0x1FC pad[4]
 */
#define MC_NET_HOST_OFF_NODE    0x00u
#define MC_NET_HOST_OFF_CHAN    0x04u
#define MC_NET_HOST_OFF_ADV_LEN 0x08u
#define MC_NET_HOST_OFF_IP      0x10u
#define MC_NET_HOST_OFF_MAC     0x14u
#define MC_NET_HOST_OFF_NAME    0x1Cu
#define MC_NET_HOST_OFF_NID     0x3Cu
#define MC_NET_HOST_OFF_SP      0x5Cu
#define MC_NET_HOST_OFF_ADV     0x7Cu

#define MC_NET_OFF_MAGIC        0x000u
#define MC_NET_OFF_VERSION      0x004u
#define MC_NET_OFF_STATUS       0x008u
#define MC_NET_OFF_SELF_NODE    0x00Cu
#define MC_NET_OFF_SELF_IP      0x010u
#define MC_NET_OFF_PEER_COUNT   0x014u
#define MC_NET_OFF_SEQ          0x018u
#define MC_NET_OFF_ROOM_FLAGS   0x01Cu
#define MC_NET_OFF_LDN_STATE    0x020u
#define MC_NET_OFF_CHANNEL      0x024u
#define MC_NET_OFF_ADV_LEN      0x028u
#define MC_NET_OFF_HOST_NODE    0x02Cu
#define MC_NET_OFF_NETWORK_ID   0x030u
#define MC_NET_OFF_SEC_PARAM    0x050u
#define MC_NET_OFF_HOST_NID     0x070u
#define MC_NET_OFF_HOST_SP      0x090u
#define MC_NET_OFF_HOST_CHAN    0x0B0u
#define MC_NET_OFF_HOST_ADV_LEN 0x0B4u
#define MC_NET_OFF_HOST_IP      0x0B8u
#define MC_NET_OFF_HOST_MAC     0x0BCu
#define MC_NET_OFF_HOST_NAME    0x0C4u
#define MC_NET_OFF_SELF_NAME    0x0E4u
#define MC_NET_OFF_LDN_SEQ      0x104u
#define MC_NET_OFF_HOST_COUNT   0x108u
#define MC_NET_OFF_OWN_ADV      0x180u
#define MC_NET_OFF_HOST_ADV     0x300u
#define MC_NET_OFF_PEERS        0x480u
#define MC_NET_OFF_HOSTS        0x1F000u
#define MC_NET_OFF_TX_HEAD      0x680u
#define MC_NET_OFF_TX_TAIL      0x684u
#define MC_NET_OFF_TX_DATA      0x688u
#define MC_NET_OFF_RX_HEAD      0x20000u
#define MC_NET_OFF_RX_TAIL      0x20004u
#define MC_NET_OFF_RX_DATA      0x20008u

/* Peer table entry offsets. */
#define MC_NET_PEER_OFF_IP      0x00u
#define MC_NET_PEER_OFF_MAC     0x04u
#define MC_NET_PEER_OFF_NODEID  0x0Au
#define MC_NET_PEER_OFF_NAME    0x0Cu
#define MC_NET_PEER_OFF_FLAGS   0x2Cu

#define MC_NET_STATUS_OFF       0u
#define MC_NET_STATUS_CONNECTING 1u
#define MC_NET_STATUS_CONNECTED 2u
#define MC_NET_STATUS_ERROR     3u

#define MC_NET_ROOM_HOST_INFO   1u
#define MC_NET_ROOM_RELAY_OK    2u
#define MC_NET_PEER_FLAG_HOST   1u

/* nn::ldn::State */
#define MC_LDN_STATE_NONE       0u
#define MC_LDN_STATE_INIT       1u
#define MC_LDN_STATE_AP         2u
#define MC_LDN_STATE_AP_CREATED 3u
#define MC_LDN_STATE_STATION    4u
#define MC_LDN_STATE_CONNECTED  5u

/* ---- registration (called from game_main.c via weak hook) ---------------- */
void mc_net_register(void);

/* ---- shared mailbox accessors (exported for the page bridge) ------------- */
uint32_t mc_net_shm_ptr(void);   /* wasm address of the 256 KiB mailbox */
uint32_t mc_net_shm_size(void);
void    *mc_net_shm_addr(void);  /* full-width host address (PC target)    */
int      mc_net_bridge_attached(void);

/* ---- status helpers ------------------------------------------------------ */
int      mc_net_state(void);        /* 0 offline, 1 connecting, 2 connected, 3 error */
uint32_t mc_net_local_ip(void);     /* 169.254.X.Y packed like sockaddr bytes (LE u32) */
int      mc_net_peer_count(void);

/* ---- host/test helpers (no JS bridge needed; used by unit tests) --------- */
/* Push one datagram into the RX ring exactly like mc_net.js does. */
int mc_net_host_rx_push(uint32_t src_ip, uint32_t src_port, uint32_t dst_port,
                        const void *data, uint32_t len);
/* Pop one datagram from the TX ring (what mc_net.js drains and relays). */
int mc_net_host_tx_pop(uint32_t *dst_ip, uint32_t *src_port, uint32_t *dst_port,
                       void *out, uint32_t max_len);
int mc_net_host_tx_avail(void);
/* Simulate the page bridge updating the JS->C header fields. */
void mc_net_host_set_status(uint32_t status, uint32_t node_id, uint32_t self_ip,
                            uint32_t peer_count);

#ifdef __cplusplus
}
#endif
