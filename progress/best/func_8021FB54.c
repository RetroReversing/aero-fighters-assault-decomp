/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80273B90;
extern s32 D_80274348;

void func_8021FB54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_6;

    do {
    var_a2 = arg2;
    var_a3 = arg3;
    var_a0 = arg0;
    var_a1 = arg1;
    } while (0);
    if (var_a0 < 0) {
        var_a0 = 0;
    } else if (var_a0 >= 0x140) {
        var_a0 = 0x13F;
    }
    if (var_a2 < 0) {
        var_a2 = 0;
    } else if (var_a2 >= 0x140) {
        var_a2 = 0x13F;
    }
    if (var_a1 < 0) {
        var_a1 = 0;
    } else if (var_a1 >= 0xF0) {
        var_a1 = 0xEF;
    }
    if (var_a3 < 0) {
        var_a3 = 0;
    } else if (var_a3 >= 0xF0) {
        var_a3 = 0xEF;
    }
    gDPPipeSync(D_80273B90++);
    gRawWords(D_80273B90++, 0xBA001402, 0x300000);
    gRawWords(D_80273B90++, 0xB900031D, 0x0C080000);
    gRawWords(D_80273B90++, ((var_a2 & 0x3FF) << 0xE) | 0xF6000000 | (((0xF0 - var_a1) & 0x3FF) * 4), ((var_a0 & 0x3FF) << 0xE) | (((0xF0 - var_a3) & 0x3FF) * 4));
    gDPPipeSync(D_80273B90++);
    gRawWords(D_80273B90++, 0xBA001402, 0x100000);
    D_80274348 = (D_80274348 & ~0xFFF) | 0xFFE;
}
