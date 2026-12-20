// Wiring between the translated Maxwell shader library (mc_shaders.h) and the
// WebGL2 NVN backend (nvn/webgl2_backend.c). See mc_nvn_shaders.h for details.
//
// Hash derivation (matches runtime/nvn/objects.c and webgl2_backend.c):
//   objects.c set_shaders():
//     st->const_offset = *(u32 *)(control + 0x700)
//     st->const_size   = *(u32 *)(control + 0x6FC)
//     st->hash         = const_offset ? FNV1a64(code, const_offset + const_size) : 0
//   webgl2_backend.c wgl2_stage_glsl():
//     lookup(st->hash); if st->hash == 0 -> hash = FNV1a64(code, 0x100) and lookup.
// The 64-bit hashes below were computed offline from build/shaders/raw (verified
// byte-identical to the main NSO image at each manifest code_va / ctl_va).
#include <stdint.h>
#include <stddef.h>

#include "mc_shaders.h"
#include "mc_nvn_shaders.h"

// Contract from nvn/webgl2_backend.h. Declared weak so the Node/host-null link
// (which does not link webgl2_backend.c) has no undefined symbol; in the
// browser/WebGL2 build the strong definition is called.
#if defined(__GNUC__) || defined(__clang__)
extern int wgl2_register_stage_glsl(uint64_t stage_hash, uint32_t stage, const char *glsl) __attribute__((weak));
#else
extern int wgl2_register_stage_glsl(uint64_t stage_hash, uint32_t stage, const char *glsl);
#endif

typedef struct McNvnShaderRow {
    const char *name;          // McShaderEntry.name in mc_shaders.h
    uint32_t    stage;         // 0 = VS, 1 = FS
    uint32_t    hash32;        // FNV-1a 32 of raw code blob (McShaderEntry.hash)
    uint64_t    hash_first100; // FNV-1a 64 of code[0..0x100)
    uint64_t    hash_stage;    // FNV-1a 64 of code[0..ctl700+ctl6fc): the real nvn_shader_stage_hash()
    uint64_t    hash_full;     // FNV-1a 64 of the whole code blob
} McNvnShaderRow;

// 24 shaders (9 VS + 15 FS) extracted from main (build/shaders/raw/manifest.json).
// Ordered by shader index. NOTE: sh09_ps and sh10_ps share identical first 0x100
// code bytes (same NVN header/SPH/prologue), so the backend's second-chance
// first-0x100 key (only used if st->hash == 0, which does not happen for this
// build) collides for that pair; the first row (sh09_ps) owns that key. Their
// real runtime stage hashes (FNV-1a 64 over code[0..0x300)) and hash32 keys are
// distinct, so both shaders resolve correctly.
static const McNvnShaderRow g_mc_nvn_shader_rows[] = {
    { "sh00_ps", 1u, 0x7db0b452u, 0xcb5afe4a0cc622a4ull, 0xd244172dc70bac92ull, 0xd244172dc70bac92ull },
    { "sh01_ps", 1u, 0x2c5a6819u, 0x48dfc1382f6974adull, 0xa463d0d474abcee9ull, 0xb7084106163fdcd9ull },
    { "sh02_ps", 1u, 0xceff22ccu, 0x904f7905a18e012cull, 0x904f7905a18e012cull, 0x904f7905a18e012cull },
    { "sh03_ps", 1u, 0x8d593f02u, 0x96c2139cc703e862ull, 0x96c2139cc703e862ull, 0x96c2139cc703e862ull },
    { "sh04_ps", 1u, 0x85f4f18fu, 0x812ae1674f64848full, 0x812ae1674f64848full, 0x812ae1674f64848full },
    { "sh05_ps", 1u, 0x25243fffu, 0x4bd7a9a1d923ed9cull, 0xb2927e49e47fda0full, 0x4c2db2cc49cb789full },
    { "sh06_ps", 1u, 0x4b61c1c8u, 0x418685ffe047df6cull, 0xb1177f13fe076788ull, 0xb1177f13fe076788ull },
    { "sh07_ps", 1u, 0xfd40f626u, 0x4bb97f202a6b0943ull, 0xd4c3efd2c4717846ull, 0xd4c3efd2c4717846ull },
    { "sh08_ps", 1u, 0x37553a9cu, 0xa32a7af2c731dc8aull, 0x5ad9ba10cc7d03fcull, 0x5ad9ba10cc7d03fcull },
    { "sh09_ps", 1u, 0xcd883924u, 0x76244135936e2f32ull, 0xdcf08b131deaeba4ull, 0xdcf08b131deaeba4ull },
    { "sh10_ps", 1u, 0x1bf6617du, 0x76244135936e2f32ull, 0x83826273db7c7f3dull, 0x83826273db7c7f3dull },
    { "sh11_ps", 1u, 0x5b564564u, 0xa9e88d4f9b349115ull, 0xb5371729834dd8a4ull, 0xb753eba6832ac064ull },
    { "sh12_ps", 1u, 0x932c160cu, 0x29d944370102a7ecull, 0xab36f40b82ed124cull, 0xab36f40b82ed124cull },
    { "sh13_vs", 0u, 0xb2a84243u, 0xff57deb53646126bull, 0xdced5d4af09fd0c3ull, 0xdced5d4af09fd0c3ull },
    { "sh14_vs", 0u, 0xb83d7991u, 0x45a014a96716d11full, 0x59430549e3f2a871ull, 0x59430549e3f2a871ull },
    { "sh15_vs", 0u, 0x2e1b1679u, 0x776c503d9785a0eaull, 0x6df52427dfa14e19ull, 0x6df52427dfa14e19ull },
    { "sh16_vs", 0u, 0x2be54898u, 0x44c941c1905f2033ull, 0x22540122c7dcb118ull, 0x22540122c7dcb118ull },
    { "sh17_vs", 0u, 0xeb4bcf19u, 0xbfe81805eea11987ull, 0xea7b3c8f0fdb9279ull, 0xea7b3c8f0fdb9279ull },
    { "sh18_vs", 0u, 0x2407814bu, 0xa786582d09e9401dull, 0x6848af5e2a764aabull, 0x6848af5e2a764aabull },
    { "sh19_ps", 1u, 0xdea4083cu, 0x179231d2e54b9f4cull, 0x3a6f55b909df44fcull, 0x3a6f55b909df44fcull },
    { "sh20_ps", 1u, 0x4e314de8u, 0x50d5aa7ef8b62cb3ull, 0x06401817ecf95508ull, 0x06401817ecf95508ull },
    { "sh21_vs", 0u, 0x2c86d2b2u, 0xb489c711cc87569full, 0x58d0d3782da30332ull, 0x58d0d3782da30332ull },
    { "sh22_vs", 0u, 0x9ecb80aeu, 0x74c5f65f42754863ull, 0xbe2c8a7a2f0760ceull, 0xbe2c8a7a2f0760ceull },
    { "sh23_vs", 0u, 0xb2a608bdu, 0x9c29f33cd95212ffull, 0x90cc6653717b295dull, 0x90cc6653717b295dull },
};

#define MC_NVN_SHADER_ROWS ((int)(sizeof(g_mc_nvn_shader_rows) / sizeof(g_mc_nvn_shader_rows[0])))

static uint32_t g_mc_nvn_registered = 0u;
static uint32_t g_mc_nvn_collisions = 0u;

static int row_matches_hash(const McNvnShaderRow *r, uint64_t h) {
    if (h == 0u) return 0;
    if (h == (uint64_t)r->hash32) return 1;
    if (h == r->hash_first100) return 1;
    if (r->hash_stage != 0u && h == r->hash_stage) return 1;
    if (r->hash_full != 0u && h == r->hash_full) return 1;
    return 0;
}

static const McNvnShaderRow *find_row(uint64_t hash, uint32_t stage) {
    if (hash == 0u || stage > 1u) return NULL;
    for (int i = 0; i < MC_NVN_SHADER_ROWS; i++) {
        const McNvnShaderRow *r = &g_mc_nvn_shader_rows[i];
        if (r->stage == stage && row_matches_hash(r, hash)) return r;
    }
    return NULL;
}

static const McShaderEntry *row_entry(const McNvnShaderRow *r) {
    if (!r) return NULL;
    const McShaderEntry *e = mc_shader_find(r->name);
    if (!e || !e->glsl || (uint32_t)e->stage != r->stage) return NULL;
    return e;
}

int mc_shader_get_glsl(uint64_t stage_hash, uint32_t stage, const char **out_glsl) {
    if (out_glsl) *out_glsl = NULL;
    const McNvnShaderRow *r = find_row(stage_hash, stage);
    if (!r) return 0;
    const McShaderEntry *e = row_entry(r);
    if (!e) return 0;
    if (out_glsl) *out_glsl = e->glsl;
    return 1;
}

static void register_key(uint64_t key, uint32_t stage, const McNvnShaderRow *owner, const McShaderEntry *e) {
    if (key == 0u) return;
    // First row that owns this (hash, stage) wins; later rows with the same key are skipped
    // so wgl2_register_stage_glsl() does not overwrite an earlier shader.
    if (find_row(key, stage) != owner) {
        if (find_row(key, stage) != NULL) g_mc_nvn_collisions++;
        return;
    }
#if defined(__GNUC__) || defined(__clang__)
    if (wgl2_register_stage_glsl == NULL) return; // headless/host-null link
#endif
    if (wgl2_register_stage_glsl(key, stage, e->glsl) == 0) g_mc_nvn_registered++;
}

void mc_nvn_shaders_register(void) {
    g_mc_nvn_registered = 0u;
    g_mc_nvn_collisions = 0u;
    for (int i = 0; i < MC_NVN_SHADER_ROWS; i++) {
        const McNvnShaderRow *r = &g_mc_nvn_shader_rows[i];
        const McShaderEntry *e = row_entry(r);
        if (!e) continue;
        register_key((uint64_t)r->hash32, r->stage, r, e);
        register_key(r->hash_first100, r->stage, r, e);
        if (r->hash_stage != 0u) register_key(r->hash_stage, r->stage, r, e);
        if (r->hash_full != 0u && r->hash_full != r->hash_first100 && r->hash_full != r->hash_stage)
            register_key(r->hash_full, r->stage, r, e);
    }
}

uint32_t mc_nvn_shaders_registered(void) { return g_mc_nvn_registered; }
uint32_t mc_nvn_shaders_collisions(void) { return g_mc_nvn_collisions; }
