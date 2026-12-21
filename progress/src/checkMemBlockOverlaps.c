s32 debugPrintf();
extern char sMemBlockOverlapMsg[];
extern char sMemBlockOverlapDetailMsg[];
extern s32 gMemBlockCount;
extern char gMemBlockRanges[];

typedef struct {
    u32 a;
    u32 b;
} Range;

/* Debug check: reports the first pair of memory blocks whose address ranges overlap. */ void checkMemBlockOverlaps(void) {
    u32 blockA;
    u32 blockB;
    s32 n;

    blockA = 0;
    if (gMemBlockCount > 0) {
        do {
            blockB = 0;
            if (gMemBlockCount > 0) {
                for (;;) {
                    if (blockA != blockB && ((Range *) gMemBlockRanges)[blockB].a < ((Range *) gMemBlockRanges)[blockA].b && ((Range *) gMemBlockRanges)[blockA].a < ((Range *) gMemBlockRanges)[blockB].b) {
                        debugPrintf(sMemBlockOverlapMsg, blockA, blockB);
                        debugPrintf(sMemBlockOverlapDetailMsg, ((Range *) gMemBlockRanges)[blockA].a, ((Range *) gMemBlockRanges)[blockA].b, ((Range *) gMemBlockRanges)[blockB].a, ((Range *) gMemBlockRanges)[blockB].b);
                        break;
                    }
                    blockB++;
                    if ((s32) blockB >= gMemBlockCount) {
                        break;
                    }
                }
            }
            blockA++;
        } while ((s32) blockA < gMemBlockCount);
    }
}
