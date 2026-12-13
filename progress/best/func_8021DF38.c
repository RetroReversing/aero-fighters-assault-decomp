s32 func_80231A24(s32 *, u32);
extern s32 sSeqPropsInvalidObjMsg;
extern s32 sSeqPropsCurFrmOutOfBoundsMsg;
extern s32 sSeqPropsUnknownTypeMsg;
extern s32 gRecordPool24;

void func_8021DF38(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *s3;
    u8 *s1;
    u32 s0;
    u32 a1;
    u32 p;

    s3 = ((arg0 * 3) << 3) + (u8 *)gRecordPool24;
    s1 = s3 + 8;
    if (s3 == NULL || s1 == NULL) {
        func_80231A24(&sSeqPropsInvalidObjMsg, arg0);
        return;
    }
    s0 = (u32)&arg1;
    for (;;) {
        s0 = (s0 + 3) & ~3;
        a1 = *(u32 *)s0;
        s0 += 4;
        switch (a1) {
        case 0:
            return;
        case 1:
            s0 = (s0 + 3) & ~3;
            *(s8 *)s3 = *(s32 *)s0;
            s0 += 4;
            break;
        case 3:
            s0 = (s0 + 3) & ~3;
            if (*(s32 *)s0 < *s1) {
                s3[2] = *(s32 *)s0;
            } else {
                func_80231A24(&sSeqPropsCurFrmOutOfBoundsMsg, a1);
            }
            s0 += 4;
            break;
        case 2:
            s0 = (s0 + 3) & ~3;
            s1[8] = *(s32 *)s0;
            s0 += 4;
            break;
        case 5:
            s0 = (s0 + 3) & ~3;
            s1[9] = *(s32 *)s0;
            s0 += 4;
            s3[2] = *s1 - 1;
            break;
        case 4:
            if (s0 & 1) {
                s0 += 7;
                p = s0 - 0x16;
            } else {
                if (s0 & 2) {
                    s0 += 0xA;
                    p = s0 - 0x28;
                } else {
                    s0 = ((s0 + 7) & ~7) + 8;
                    p = s0;
                }
            }
            *(f32 *)(s1 + 0xC) = *(f64 *)(p - 8);
            break;
        default:
            func_80231A24(&sSeqPropsUnknownTypeMsg, a1);
            break;
        }
    }
}
