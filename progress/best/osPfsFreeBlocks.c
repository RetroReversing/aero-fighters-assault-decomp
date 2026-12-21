s32 __osCheckId(void *);
s32 __osPfsRWInode(void *, u16 *, s32, s32);

s32 osPfsFreeBlocks(void *arg0, s32 *arg1) {
    s32 rv;
    s32 start;
    s32 count;
    s32 i;
    s32 j;
    u16 sp48[128];

    if (!(*(s32 *)arg0 & 1)) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    count = 0;
    i = 0;
    if (*((u8 *)arg0 + 0x64) > 0) {
        do {
            rv = __osPfsRWInode(arg0, sp48, 0, i & 0xFF);
            if (rv != 0) {
                return rv;
            }
            if (i > 0) {
                start = 1;
            } else {
                start = *(s32 *)((u8 *)arg0 + 0x60);
            }
            for (j = start; j < 128; j++) {
                if (sp48[j] == 3) {
                    count++;
                }
            }
            i++;
        } while (i < *((u8 *)arg0 + 0x64));
    }
    *arg1 = count << 8;
    return 0;
}
