s32 func_8024A590(u16);
extern u8 D_80283970;
extern s32 D_802839B0;

void func_8024685C(s32 arg0_in, u16 arg1_in, u8 *arg2) {
  u16 arg1;
  s32 arg0;
    u8 *p;
    u8 *dst;
    u8 *src;
    u8 *q;
    u8 buf[0x28];
  arg1 = arg1_in;
  arg1_in = 0;
  arg0 = arg0_in;

    p = &D_80283970;
    do {
        p += 4;
        *(s32 *)(p - 4) = 0;
    } while ((u32)p < (u32)&D_802839B0);
    *(s32 *)(&D_80283970 + 0x3C) = 1;
    buf[0] = 0xFF;
    buf[1] = 0x23;
    buf[2] = 1;
    buf[3] = 3;
    *(s16 *)(buf + 4) = func_8024A590(arg1) | (arg1 << 5);
    buf[0x26] = 0xFF;
    q = buf;
    do {
        *(q + 5) = *arg2;
        q++;
        arg2++;
    } while (q < buf + 0x20);
    dst = &D_80283970;
    if (arg0 != 0) {
      s32 a3;
        if (arg0 > 0) {
            a3 = 0;
            if ((arg0 & 3) != 0) {
                loop_goto_1:
                {
                    a3++;
                    *dst = 0;
                    dst++;
                }
                if ((arg0 & 3) != a3)
                {
                    goto loop_goto_1;
                }
                if (a3 != arg0) {
                    goto loop_11;
                }
            } else {
                do {
loop_11:
                    a3 += 4;
                    dst[1] = 0;
                    dst[2] = 0;
                    dst[3] = 0;
                    dst += 4;
                    dst[-4] = 0;
                } while (a3 != arg0);
            }
        }
    }
    src = buf;
    
    do {
        *(s32 *)dst = *(s32 *)src;
        src += 0xC;
        dst += 0xC;
    } while (src != (buf + 0x24));
    dst[0] = 0;
    dst[0x28] = 0xFE;
}
