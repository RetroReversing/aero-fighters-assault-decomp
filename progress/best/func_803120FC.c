s32 func_803120FC(void *arg0, s32 arg1)
{
    s32 n;
    s32 i;
    s32 found;
    s32 mask;
    void *p;

    found = 0;
    n = *(s32 *)((u8 *)arg0 + 0x300);
    i = 0;
    if (n > 0) {
        mask = arg1 & 0xFFFFFF;
        p = arg0;
        for (;;) {
            i = i + 1;
            if (mask == *(s32 *)((u8 *)p + 0x290)) {
                found = 1;
                *(s32 *)((u8 *)arg0 + 0x374) = arg1;
            } else {
                p = (u8 *)p + 4;
                if (i < n) {
                    continue;
                }
            }
            break;
        }
    }
    if (found == 0 && (arg1 & 0xFFFFFF) == *(s32 *)((u8 *)arg0 + 0x280)) {
        *(s32 *)((u8 *)arg0 + 0x374) = arg1;
        found = 1;
    }
    if (found == 0) {
        n = *(s32 *)((u8 *)arg0 + 0x370);
        i = 0;
        if (n > 0) {
            mask = arg1 & 0xFFFFFF;
            p = arg0;
            for (;;) {
                i = i + 1;
                if (mask == *(s32 *)((u8 *)p + 0x304)) {
                    *(s32 *)((u8 *)arg0 + 0x374) = arg1;
                    found = 1;
                } else {
                    p = (u8 *)p + 4;
                    if (i < n) {
                        continue;
                    }
                }
                break;
            }
        }
    }
    return found & 0xFF;
}
