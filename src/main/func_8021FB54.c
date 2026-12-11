#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;

void func_8021FB54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < 0) {
        arg0 = 0;
    } else if (arg0 >= 0x140) {
        arg0 = 0x13F;
    }
    if (arg2 < 0) {
        arg2 = 0;
    } else if (arg2 >= 0x140) {
        arg2 = 0x13F;
    }
    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 >= 0xF0) {
        arg1 = 0xEF;
    }
    if (arg3 < 0) {
        arg3 = 0;
    } else if (arg3 >= 0xF0) {
        arg3 = 0xEF;
    }
    gDPPipeSync(gDisplayListPtr++);
    gRawWords(gDisplayListPtr++, 0xBA001402, 0x300000);
    gRawWords(gDisplayListPtr++, 0xB900031D, 0x0C080000);
    gRawWords(gDisplayListPtr++, ((arg2 & 0x3FF) << 0xE) | 0xF6000000 | (((0xF0 - arg1) & 0x3FF) * 4), ((arg0 & 0x3FF) << 0xE) | (((0xF0 - arg3) & 0x3FF) * 4));
    gDPPipeSync(gDisplayListPtr++);
    gRawWords(gDisplayListPtr++, 0xBA001402, 0x100000);
    gDisplayStateFlags = (gDisplayStateFlags & ~0xFFF) | 0xFFE;
}
