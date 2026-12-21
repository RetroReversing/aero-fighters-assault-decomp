#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
s32 storeDrawMtx(void *);
s32 getDrawCmdSlot(void);
void mtxCopy(void *, void *);
s32 osVirtualToPhysical(s32);
extern u16 gActiveDrawBuf;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];
/* Copies a 4x4 matrix, clamps its translation to +-2.1e9, emits a matrix load into the display list, and returns the matrix's physical address. */ s32 func_80223108(void *srcMtx) {
    f32 mtx[16];
    s32 physAddr;

    mtxCopy(mtx, srcMtx);
    if (mtx[12] < -2100000000.0f) {
        mtx[12] = -2100000000.0f;
    } else if (mtx[12] > 2100000000.0f) {
        mtx[12] = 2100000000.0f;
    }
    if (mtx[13] < -2100000000.0f) {
        mtx[13] = -2100000000.0f;
    } else if (mtx[13] > 2100000000.0f) {
        mtx[13] = 2100000000.0f;
    }
    if (mtx[14] < -2100000000.0f) {
        mtx[14] = -2100000000.0f;
    } else if (mtx[14] > 2100000000.0f) {
        mtx[14] = 2100000000.0f;
    }
    storeDrawMtx(mtx);
    physAddr = osVirtualToPhysical(getDrawCmdSlot());
    gRawWords(gDisplayListPtr++, 0x01060040, physAddr);
    gDrawItemCount[gActiveDrawBuf]++;
    return physAddr;
}

