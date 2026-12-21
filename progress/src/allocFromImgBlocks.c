typedef struct {
    u32 start;
    u32 end;
} MemBlockRange;

void debugPrintf(char *, ...);
extern s32 gImgMemBlockIdx;
extern s32 gImgMemBlockTotal;
extern volatile s32 gHeapCurPtr;
extern s32 gHeapOverflowBytes;
extern MemBlockRange gImgMemBlockTable[];
extern char sMemOverAllocMsg[];
extern char sMemOverAllocNoImageLeftMsg[];

/* Bump-allocates size bytes aligned to align from the current image memory block, moving to the next block when full; returns 0 when no blocks are left. */ s32 allocFromImgBlocks(s32 size, s32 align) {
    s32 addr;
    u32 newCur;

    while (1) {
        addr = ((gHeapCurPtr + align) - 1) & ~(align - 1);
        newCur = addr + size;
        if (newCur <= gImgMemBlockTable[gImgMemBlockIdx].end) {
            gHeapCurPtr = newCur;
            gHeapOverflowBytes += size;
            return addr;
        }
        gImgMemBlockIdx++;
        debugPrintf(sMemOverAllocMsg, gImgMemBlockIdx + 1, gImgMemBlockTotal);
        if (gImgMemBlockIdx >= gImgMemBlockTotal) {
            debugPrintf(sMemOverAllocNoImageLeftMsg);
            return 0;
        }
        gHeapCurPtr = gImgMemBlockTable[gImgMemBlockIdx].start;
    }
}
