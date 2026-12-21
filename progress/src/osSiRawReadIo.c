/* Partial candidate from function #47244642619 in project #11; rechecked locally. */
/* identical to __osSiRawReadIo in 1080-decomp (matched), with its names changed by decompdecomp */
/* Reads one 32-bit word from an SI device address through the uncached segment, failing with -1 if the SI bus is busy. */ s32 osSiRawReadIo(s32 devAddr, s32* data) {
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *data = *(volatile s32*)(0xA0000000 | devAddr);
    return 0;
}
