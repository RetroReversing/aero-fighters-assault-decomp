#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u32 start; u32 end; } Range;
s32 calcPoolReserveBytes(void);
void checkMemBlockOverlaps(void);
extern s32 gOsMemSize;
extern s32 D_802751E0;
extern s32 D_80275E74;
extern s32 D_80275E78;
extern s32 D_80275F70[3];
extern s32 D_80275F88;
extern s32 D_80349530;
extern s32 gMemBlockCount;
extern Range gMemBlockRanges[10];
extern s32 gHeapCurPtr;
extern s32 gHeapResetMark;
extern s32 gHeapEndAddr;

/* Fills the reserved address-range table at boot (vectors, code, pool and the rest), sets up the
   heap bounds, clears the allocator state, then checks the table for overlapping ranges. */
void func_8022AF68(void) {
    gMemBlockRanges[0].start = 0x800DA800;
    gMemBlockRanges[0].end = 0x80100000;
    gMemBlockRanges[1].start = 0x80100000;
    gMemBlockRanges[1].end = 0x80125800;
    gMemBlockRanges[2].start = 0x803DA800;
    gMemBlockRanges[2].end = 0x80400000;
    gMemBlockRanges[3].start = 0x80000400;
    gMemBlockRanges[3].end = calcPoolReserveBytes() + 0x80000400;
    gMemBlockRanges[4].start = 0x80200000;
    gMemBlockRanges[4].end = (u32)&D_80349530;
    gMemBlockRanges[5].start = 0x80000000;
    gMemBlockRanges[5].end = 0x80000400;
    gMemBlockCount = 6;
    D_80275E74 = 0;
    D_80275F70[0] = 0;
    D_80275F70[1] = 0;
    D_80275F70[2] = 0;
    checkMemBlockOverlaps();
    gHeapResetMark = calcPoolReserveBytes() + 0x80000440;
    gHeapCurPtr = gHeapResetMark;
    gHeapEndAddr = gOsMemSize + 0x80000000;
    D_80275E78 = 0;
    D_802751E0 = 0;
    D_80275F88 = 0;
}

