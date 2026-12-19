#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void func_80231A24(void *);
extern void func_80231A40(s32, s32, u32);
extern s32 osPiReadIo(u32, u32 *);
extern u8 sMediaCopyEvenSizeAssertMsg[];

void func_8022B460(u8 *dst_in, s32 src_in, u32 len) {
    u8 *dst;
    s32 src;
    u32 i;
    dst = dst_in;
    src = src_in;
    if (src & 0x80000000) {
        if (len != 0) {
            i = 0;
            do {
                dst_in[i] = ((u8 *) src)[i];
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
        if (((u32) src | (u32) dst | len) & 1) {
            func_80231A24(sMediaCopyEvenSizeAssertMsg);
            *(u16 *) 1 = 0;
            return;
        }
        if ((s32) dst & 7) {
            u8 buf[8];
            s32 aligned = ((s32) dst + 7) & ~7;
            s32 a3 = aligned - (s32) dst;
            if (len - a3 != 0) {
                func_80231A40(aligned, src + a3, len - a3);
            }
            osPiReadIo(src, (u32 *) buf);
            osPiReadIo(src + 4, (u32 *) (buf + 4));
            for (i = 0; (s32) i < a3 && i < len; i++) {
                dst[i] = buf[i];
            }
        } else {
            func_80231A40((s32) dst, src, len);
        }
    }
}

