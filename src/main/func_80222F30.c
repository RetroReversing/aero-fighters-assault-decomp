#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

#define _SHIFTL(v, s, w) ((u32) (((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSPMatrix(pkt, m, p) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0x01, 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL(0x40, 0, 16); \
    _g->words.w1 = (unsigned int)(m); \
}

void storeDrawMtx(s32 mtx);
s32 getDrawCmdSlot(void);
s32 osVirtualToPhysical(s32);
extern u16 gActiveDrawBuf;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];
extern s32 gDrawItemCountB[];

/* Stores a matrix in the next draw slot and appends a G_MTX display list command for it (projection or modelview). */
void func_80222F30(s32 mtx, s32 isProjection) {
    u8 mtxParams;
    s32 mtxPhysAddr;

    storeDrawMtx(mtx);
    if (isProjection != 0) {
        mtxParams = 4;
    } else {
        mtxParams = 0;
    }
    mtxPhysAddr = osVirtualToPhysical(getDrawCmdSlot());
    gSPMatrix(gDisplayListPtr++, mtxPhysAddr, mtxParams);
    gDrawItemCount[gActiveDrawBuf]++;
    gDrawItemCountB[gActiveDrawBuf]++;
}
