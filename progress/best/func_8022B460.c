extern void func_80231A24(void *);
extern void func_80231A40(s32, s32, s32);
extern s32 osPiReadIo(s32, u32 *);
extern u8 sMediaCopyEvenSizeAssertMsg[];

void func_8022B460(u8 * dst_in, s32 src_in, u32 len_in) {
int __repair_literal;

    u8 * dst;
    s32 src;
    u32 len;
    u32 i;
    u8 *d;
    u8 *s;
    u8 buf[8];
    s32 a3;
    s32 aligned;
    dst = dst_in; len = len_in;

    src = src_in;
    if (src & 0x80000000) {
        if (len != 0) {
            i = 0;
            d = dst;
            s = (u8 *) src;
            do {
                *d = *s;
                d++;
                s++;
                i++;
            } while (i < len);
        }
        return;
    }
    if (len >= 0x1001U) {
        do {
            func_8022B460(dst, src, 0x1000);
            len -= 0x1000;
            dst += 0x1000;
            src += 0x1000;
        } while (len >= 0x1001U);
    }
    if (len != 0) {
        if ((src | (s32) dst | len) & 1) {
            func_80231A24(sMediaCopyEvenSizeAssertMsg);
            *(u8 *) 1 = (u8) (len >> 8);
            *(u8 *) 2 = 0;
            return;
        }
        if ((s32) dst & 7) {
            aligned = ((s32) dst + 7) & ~7;
            a3 = aligned - (s32) dst;
            if (len != a3) {
                func_80231A40(aligned, src + a3, len - a3);
            }
            osPiReadIo(src, (u32 *) buf);
            osPiReadIo(src + 4, (u32 *) (buf + 4));
            i = 0;
__repair_literal = 0;

            if (a3 > __repair_literal && len != 0) {
                d = dst;
                s = buf;
                do {
                    dst[i] = buf[i];
                    i++;
                } while ((s32) i < a3 && i < len);
            }
        } else {
            func_80231A40((s32) dst, src, len);
        }
    }
}
