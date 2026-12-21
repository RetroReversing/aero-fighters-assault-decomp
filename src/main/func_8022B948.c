#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 heapRangeIsFree(s32, s32);
s32 uvJumpHeapPtr(s32 *);
s32 allocFromImgBlocks(s32, s32);
s32 debugPrintf(s32 *);
extern s32 sMemAllocOutOfMemMsg;
extern s32 gImgMemBlockIdx;
extern u32 gImgMemBlockTable;
extern u32 gHeapCurPtr[];
extern u32 gHeapEndAddr[];
extern s32 gHeapOverflowBytes;

/* Allocates size bytes at the given alignment from the heap. Falls back to image memory blocks once the heap overflows. */
s32 func_8022B948(s32 size, s32 align) {
    s32 addr;
    u32 newCur;

    addr = ((gHeapCurPtr[0] + align) - 1) & ~(align - 1);
    if (gHeapOverflowBytes != 0) {
        return allocFromImgBlocks(size, align);
    }
    if (heapRangeIsFree(addr, size) == 0) {
        addr += size;
        uvJumpHeapPtr(&addr);
    }
    newCur = addr + size;
    gHeapCurPtr[0] = newCur;
    if (gHeapCurPtr[0] >= gHeapEndAddr[0]) {
        do { debugPrintf(&sMemAllocOutOfMemMsg); } while (0);
        gHeapCurPtr[0] = gImgMemBlockTable;
        gHeapOverflowBytes += size;
        gImgMemBlockIdx = 0;
        return allocFromImgBlocks(size, align);
    }
    return addr;
}
