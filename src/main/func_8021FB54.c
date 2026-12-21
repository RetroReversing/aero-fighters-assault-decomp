#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;

/* Clamps a screen rectangle to the 320x240 frame and queues an RDP fill-rectangle with the current display state. */ void func_8021FB54(s32 x0, s32 y0, s32 x1, s32 y1) {
    if (x0 < 0) {
        x0 = 0;
    } else if (x0 >= 0x140) {
        x0 = 0x13F;
    }
    if (x1 < 0) {
        x1 = 0;
    } else if (x1 >= 0x140) {
        x1 = 0x13F;
    }
    if (y0 < 0) {
        y0 = 0;
    } else if (y0 >= 0xF0) {
        y0 = 0xEF;
    }
    if (y1 < 0) {
        y1 = 0;
    } else if (y1 >= 0xF0) {
        y1 = 0xEF;
    }
    gDPPipeSync(gDisplayListPtr++);
    gRawWords(gDisplayListPtr++, 0xBA001402, 0x300000);
    gRawWords(gDisplayListPtr++, 0xB900031D, 0x0C080000);
    gRawWords(gDisplayListPtr++, ((x1 & 0x3FF) << 0xE) | 0xF6000000 | (((0xF0 - y0) & 0x3FF) * 4), ((x0 & 0x3FF) << 0xE) | (((0xF0 - y1) & 0x3FF) * 4));
    gDPPipeSync(gDisplayListPtr++);
    gRawWords(gDisplayListPtr++, 0xBA001402, 0x100000);
    gDisplayStateFlags = (gDisplayStateFlags & ~0xFFF) | 0xFFE;
}
