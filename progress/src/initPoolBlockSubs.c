void *systemHeapMalloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
extern void allocBlock12IfNull(void);
extern s32 initHudGaugeObj;

/* Uses the given block, or allocates a 0x1394-byte one, then runs the heap-block setup over its sub-blocks. */ void *initPoolBlockSubs(void *block) {
    if ((block != NULL) || ((block = systemHeapMalloc(0x1394)) != NULL)) {
        systemHeapForEachBlock(block, 0xA, 0x1DC, &initHudGaugeObj);
        systemHeapForEachBlock((char *)block + 0x1298, 0xA, 0xC, (s32 *)allocBlock12IfNull);
        systemHeapForEachBlock((char *)block + 0x1310, 0xA, 0xC, (s32 *)allocBlock12IfNull);
    }
    return block;
}
