s32 func_8024A590(s32);
extern s8 gContPifBuffer;
extern s32 gVtoPTaskBuf;

void __osPackRamReadData(s32 arg0_in, s32 arg1) {
    
  u32 guard_value;
  s32 arg0;
    s8 *p;
    u8 *dst;
    u8 *src;
    u8 *q;
    s32 a2;
    u8 buf[0x28];
    s32 *temp;
    arg0 = arg0_in;
  arg0 = 0;
  arg0 = arg0_in;

    p = &gContPifBuffer;
    loop_0: {
        {
            p += 4;
            temp = (s32 *)(p - 4);
            *temp = 0;
        }
    } if ((u32)p < (u32)&gVtoPTaskBuf) { goto loop_0; }
    *(s32 *)(&gContPifBuffer + 0x3C) = 1;
    do { u8 *t = buf; t[0] = 0xFF; } while (0);
    buf[1] = 3;
    buf[2] = 0x21;
    buf[3] = 2; *(s16 *)(buf + 4) = func_8024A590(arg1) | (arg1 << 5); buf[0x26] = 0xFF;
    do {
q = buf;
    loop_goto_1:
    {
        q++;
        q[5] = 0xFF;
    }
    if (q < buf + 0x20)
    {
        goto loop_goto_1;
    }
} while (0);
    dst = &gContPifBuffer;
    guard_value = (arg0 > 0);
    if (guard_value) {
        a2 = 0;
        if ((arg0 & 3) != 0) {
            loop_1: {
                a2++;
                *dst = 0;
                dst++;
            } if ((arg0 & 3) != a2) { goto loop_1; }
            if (a2 != arg0) {
                goto loop_11;
            }
        } else {
            do {
loop_11:
                a2 += 4;
                dst[1] = 0;
                dst[2] = 0;
                dst[3] = 0;
                dst += 4;
                dst[-4] = 0;
            } while (a2 != arg0);
        }
    }
join_0:
    src = buf;
    
    do {
        *(s32 *)dst = *(s32 *)src;
        src += 0xC;
        dst += 0xC;
    } while (src != (buf + 0x24));
    dst[0] = 0;
    dst[0x28] = 0xFE;
     arg0 = 0;  if (arg0) goto join_0;
}
