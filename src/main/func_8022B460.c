#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void debugPrintf(void *);
extern void uvDmaCopy(s32, s32, u32);
extern s32 osPiReadIo(u32, u32 *);
extern u8 sMediaCopyEvenSizeAssertMsg[];

/* Copies size bytes from srcAddr (a RAM address is copied bytewise; a ROM address goes through DMA in 4 KB chunks, with an unaligned destination head read via a bounce buffer) to dstAddr. */ void func_8022B460(u8 *dstAddr, s32 srcAddr, u32 size) {
    u8 *dstCur;
    s32 srcCur;
    u32 index;
    dstCur = dstAddr;
    srcCur = srcAddr;
    if (srcCur & 0x80000000) {
        if (size != 0) {
            index = 0;
            do {
                dstAddr[index] = ((u8 *) srcCur)[index];
                index++;
            } while (index < size);
        }
        return;
    }
    if (size >= 0x1001U) {
        do {
            func_8022B460(dstCur, srcCur, 0x1000);
            size -= 0x1000;
            dstCur += 0x1000;
            srcCur += 0x1000;
        } while (size >= 0x1001U);
    }
    if (size != 0) {
        if (((u32) srcCur | (u32) dstCur | size) & 1) {
            debugPrintf(sMediaCopyEvenSizeAssertMsg);
            *(u16 *) 1 = 0;
            return;
        }
        if ((s32) dstCur & 7) {
            u8 buf[8];
            s32 alignedDst = ((s32) dstCur + 7) & ~7;
            s32 headBytes = alignedDst - (s32) dstCur;
            if (size - headBytes != 0) {
                uvDmaCopy(alignedDst, srcCur + headBytes, size - headBytes);
            }
            osPiReadIo(srcCur, (u32 *) buf);
            osPiReadIo(srcCur + 4, (u32 *) (buf + 4));
            for (index = 0; (s32) index < headBytes && index < size; index++) {
                dstCur[index] = buf[index];
            }
        } else {
            uvDmaCopy((s32) dstCur, srcCur, size);
        }
    }
}

