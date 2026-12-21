typedef struct {
    u32 a;
    u32 b;
} Range;

extern s32 gMemBlockCount;
extern Range gMemBlockRanges[];

s32 heapRangeIsFree(u32 arg0, u32 arg1) {
    s32 i;
    u32 end = arg0 + arg1;

    for (i = 0; i < gMemBlockCount; i++) {
        if ((end >= gMemBlockRanges[i].a) && (end < gMemBlockRanges[i].b)) {
            return 0;
        }
        if ((arg0 >= gMemBlockRanges[i].a) && (arg0 < gMemBlockRanges[i].b)) {
            return 0;
        }
    }
    return 1;
}
