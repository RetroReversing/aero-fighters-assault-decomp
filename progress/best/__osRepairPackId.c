s32 func_80238B80();
s32 __osIdCheckSum();
s32 __osPfsSelectBank();
s32 func_80245710();
s32 func_80246660();

s32 __osRepairPackId(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 buf[32];
    u8 buf2[32];
    u16 tbl[4];
    s32 ret;
    s32 s3;
    s32 i;
    s32 v;
    s32 a;
    s32 b;

    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        ret = __osPfsSelectBank(arg0);
        if (ret != 0) {
            return ret;
        }
    }
    *(s32 *)arg2 = -1;
    *(s32 *)(arg2 + 4) = func_80238B80();
    a = *(s32 *)(arg1 + 0xC);
    b = *(s32 *)(arg1 + 8);
    *(s32 *)(arg2 + 0xC) = a;
    *(s32 *)(arg2 + 8) = b;
    a = *(s32 *)(arg1 + 0x14);
    b = *(s32 *)(arg1 + 0x10);
    *(s32 *)(arg2 + 0x14) = a;
    *(s32 *)(arg2 + 0x10) = b;

    s3 = 0;
    for (;;) {
        arg0[0x65] = s3;
        ret = __osPfsSelectBank(arg0);
        if (ret != 0) {
            return ret;
        }
        ret = func_80245710(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0, buf);
        if (ret != 0) {
            return ret;
        }
        buf[0] = s3 | 0x80;
        for (i = 1; i < 32; i++) {
            buf[i] = ~buf[i];
        }
        ret = func_80246660(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0, buf, 0);
        if (ret != 0) {
            return ret;
        }
        ret = func_80245710(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0, buf2);
        if (ret != 0) {
            return ret;
        }
        for (i = 0; i < 32; i++) {
            if (buf2[i] != buf[i]) {
                break;
            }
        }
        if (i != 32) {
            break;
        }
        if (s3 > 0) {
            arg0[0x65] = 0;
            ret = __osPfsSelectBank(arg0);
            if (ret != 0) {
                return ret;
            }
            ret = func_80245710(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0, buf);
            if (ret != 0) {
                return ret;
            }
            if (buf[0] != 0x80) {
                break;
            }
        }
        s3++;
        if (s3 >= 0x3E) {
            break;
        }
    }

    arg0[0x65] = 0;
    ret = __osPfsSelectBank(arg0);
    if (ret != 0) {
        return ret;
    }
    v = (s3 > 0) ? 1 : 0;
    *(u16 *)(arg2 + 0x18) = (*(u16 *)(arg1 + 0x18) & 0xFFFE) | v;
    arg2[0x1A] = s3;
    arg2[0x1B] = arg1[0x1B];
    __osIdCheckSum(arg2, arg2 + 0x1C, arg2 + 0x1E);
    tbl[0] = 1;
    tbl[1] = 3;
    tbl[2] = 4;
    tbl[3] = 6;
    for (i = 0; i < 4; i++) {
        ret = func_80246660(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), tbl[i], arg2, 1);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_80245710(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 1, buf);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 32; i++) {
        if (buf[i] != arg2[i]) {
            return 0xA;
        }
    }
    return 0;
}
