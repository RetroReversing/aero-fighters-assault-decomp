#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (u32)(a); _g->words.w1 = (u32)(b); }
#define gSPFogPosition(pkt, min, max) \
    gRawWords(pkt, 0xBC000008, \
        (((128000 / ((max) - (min))) & 0xFFFF) << 16) | \
        ((((500 - (min)) * 256) / ((max) - (min))) & 0xFFFF))

extern f32 gFadeBlendAmount;
extern Gfx *gDisplayListPtr;

/* Clamps the screen fade amount to 0 to 0.996, stores it, and emits the matching fog display-list commands (none when the fade is zero). */ void func_80220534(f32 fade) {
    if (fade < 0.0f) {
        fade = 0.0f;
    } else if (fade > 0.996f) {
        fade = 0.996f;
    }
    gFadeBlendAmount = fade;
    if (fade > 0.0f) {
        gRawWords(gDisplayListPtr++, 0xB7000000, 0x10000);
        gSPFogPosition(gDisplayListPtr++, (s32)(gFadeBlendAmount * 1000.0f), 1000);
    } else {
        gRawWords(gDisplayListPtr++, 0xB6000000, 0x10000);
    }
}

