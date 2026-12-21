/* Returns 1 while the RSP DMA or I/O engine is busy (SP_STATUS bits 0x1C), else 0. */
s32 spDmaBusy(s32 status) {
    char pad[4];
    status = *(volatile s32*)0xA4040010;
    if (status & 0x1C) {
        return 1;
    }
    return 0;
}
