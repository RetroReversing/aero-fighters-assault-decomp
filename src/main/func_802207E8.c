#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    s32 w[16];
} Buf64;

#define _SHIFTL(v, s, w) ((u32) (((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSPMatrix(pkt, m, p) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0x01, 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL(0x40, 0, 16); \
    _g->words.w1 = (unsigned int)(m); \
}

void func_80222D4C(Buf64 sp);
s32 func_80222E24(void);
s32 osVirtualToPhysical(s32);
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];

void func_802207E8(Buf64 sp) {
    func_80222D4C(sp);
    gSPMatrix(gDisplayListPtr++, osVirtualToPhysical(func_80222E24()), 2);
    gDrawItemCount[gActiveBufferIdx]++;
}

