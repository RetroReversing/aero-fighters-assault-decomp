/* Partial candidate from function #47244642723 in project #11; rechecked locally. */
/* identical to __osSpRawWriteIo in 1080-decomp (matched), with its names changed by decompdecomp */
/* Writes value to an SI device address through the uncached KSEG1 window; returns -1 without writing if the SI is busy, else 0. */ s32 osSiRawWriteIo(s32 devAddr, s32 value) {
    extern s32 __osSiDeviceBusy(void);
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *(volatile s32*)(0xA0000000 | devAddr) = value;
    return 0;
}
