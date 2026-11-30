/* Partial candidate from function #1322849927729 in project #308; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 D_80250934;
extern s32 D_80283960;
extern s32 D_80283964;
extern s32 D_80283968;
extern s32 D_8028396C;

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
void func_8023CBF0(void **arg0) {
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_a2;
    u8 *temp_a2_2;
    u8 *temp_a3;
    u8 *temp_a3_2;
    u8 *temp_t0;
    u8 *temp_t0_2;
    u8 *temp_t1;
    u8 *temp_v0;
    u8 *temp_v1;

    D_80250934 = 0;
    D_80283968 = 0;
    D_8028396C = 0;
    D_80283960 = 0x140;
    D_80283964 = 0xF0;
    { Gfx *gfx = (*(Gfx **) arg0);
        gDPPipeSync(gfx++);
        gRawWords(gfx++, 0xBA001402, 0);
        gRawWords(gfx++, 0xBB000001, 0x80008000);
        gRawWords(gfx++, 0xB9000002, 0);
        gRawWords(gfx++, 0xBA001301, 0);
        gRawWords(gfx++, 0xBA000C02, 0x2000);
        gRawWords(gfx++, 0xBA000903, 0xC00);
        gRawWords(gfx++, 0xBA001102, 0);
        gRawWords(gfx++, 0xBA001001, 0);
        gRawWords(gfx++, 0xBA000E02, 0);
        gRawWords(gfx++, 0xB900031D, 0x0F0A7008);
        (*(Gfx **) arg0) = gfx; }
}
