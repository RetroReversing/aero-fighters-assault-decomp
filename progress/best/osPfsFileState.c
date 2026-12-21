s32 __osCheckId(void *);
s32 __osPfsRWInode(void *, u16 *, s32, s32);
s32 __osPfsSelectBank(void *);
s32 func_80245710(s32, s32, s32, s32 *);

s32 osPfsFileState(void *arg0, s32 arg1, void *arg2)
{
    s32 ret;
    u16 sp68[16];
    s32 sp168;
    s32 sp48;
    u16 sp4C;
    u16 sp4E;
    u8 sp4F;
    u8 sp54;
    u8 sp55;
    u8 sp56;
    u8 sp57;
    u16 sp44;
    u8 sp3E;
    s32 sp38;
    s32 v1;
    u8 s3;
    u8 t1;
    u8 *p;
    u8 *q;
    u8 tmp;

    if (arg1 >= *(s32 *)((u8 *)arg0 + 0x50) || arg1 < 0) {
        return 5;
    }
    if (!(*(s32 *)arg0 & 1)) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    if (*(u8 *)((u8 *)arg0 + 0x65) != 0) {
        *(u8 *)((u8 *)arg0 + 0x65) = 0;
        ret = __osPfsSelectBank(arg0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_80245710(*(s32 *)((u8 *)arg0 + 4), *(s32 *)((u8 *)arg0 + 8),
                        (*(s32 *)((u8 *)arg0 + 0x5C) + arg1) & 0xFFFF, &sp48);
    if (ret != 0) {
        return ret;
    }
    if (sp4C == 0 || sp48 == 0) {
        return 5;
    }
    s3 = (u8)sp4E;
    t1 = sp4F;
    v1 = 0;
    if (sp4E < *(s32 *)((u8 *)arg0 + 0x60)) {
        return 3;
    }
    if ((s32)s3 < *(u8 *)((u8 *)arg0 + 0x64)) {
        do {
            sp168 = v1;
            sp38 = s3;
            sp3E = t1;
            ret = __osPfsRWInode(arg0, sp68, 0, s3);
            t1 = sp3E;
            if (ret != 0) {
                return ret;
            }
            v1 = sp168 + 1;
            sp44 = sp68[t1];
            if (sp44 >= *(s32 *)((u8 *)arg0 + 0x60)) {
                do {
                    v1++;
                    sp44 = sp68[(u8)sp44];
                    if ((u8)(sp44 >> 8) != s3) {
                        t1 = (u8)sp44;
                        s3 = (u8)(sp44 >> 8);
                        break;
                    }
                } while (sp44 >= *(s32 *)((u8 *)arg0 + 0x60));
            }
            if (sp44 == 1) {
                break;
            }
        } while (s3 < *(u8 *)((u8 *)arg0 + 0x64));
    }
    if (sp44 == 1) {
        *(s32 *)arg2 = v1 << 8;
        *(u16 *)((u8 *)arg2 + 8) = sp4C;
        *(s32 *)((u8 *)arg2 + 4) = sp48;
        p = (u8 *)&sp48;
        q = (u8 *)arg2;
        do {
            tmp = p[0x10];
            p++;
            q++;
            q[0xD] = tmp;
        } while ((u32)p < (u32)&sp68[0]);
        *((u8 *)arg2 + 0xA) = sp54;
        *((u8 *)arg2 + 0xB) = sp55;
        *((u8 *)arg2 + 0xC) = sp56;
        *((u8 *)arg2 + 0xD) = sp57;
        ret = 0;
    } else {
        ret = 3;
    }
    return ret;
}
