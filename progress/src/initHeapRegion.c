/* Aligns the region start to 16 bytes, writes a free-block header there (magic 0x7373, size, flags), and stores the block address in outBlock. */ void initHeapRegion(s32 *outBlock, s32 regionStart, s32 regionSize) {
    s32 block;

    block = (regionStart + 0xF) & ~0xF;
    (*(s32 *)((char *)(block) + 8)) = 0;
    (*(s32 *)((char *)(block) + 0xC)) = 0;
    regionSize = (unsigned)regionSize - (block - regionStart);
    (*(s32 *)((char *)(block) + 4)) = (s32) (((unsigned)regionSize & ~0xF) - 0x10);
    (*(s16 *)((char *)(block) + 2)) = 1;
    (*(s16 *)((char *)(block) + 0)) = 0x7373;
    *outBlock = block;
}
