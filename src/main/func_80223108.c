#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
s32 func_80222CBC(void *);
s32 func_80222E24(void);
void copy_matrix(void *, void *);
s32 osVirtualToPhysical(s32);
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];
/* Copies a 4x4 matrix, clamps its translation to +-2.1e9, emits a matrix load into the display list, and returns the matrix's physical address. */ s32 func_80223108(void *srcMtx) {
    f32 mtx[16];
    s32 physAddr;

    copy_matrix(mtx, srcMtx);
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
    func_80222CBC(mtx);
    physAddr = osVirtualToPhysical(func_80222E24());
    gRawWords(gDisplayListPtr++, 0x01060040, physAddr);
    gDrawItemCount[gActiveBufferIdx]++;
    return physAddr;
}

