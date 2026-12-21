/* Waits while the PI is busy (PI_STATUS bits 0-1), then writes value to handle's base address plus devAddr through the uncached KSEG1 window; always returns 0. */ s32 osPiRawWriteIo(OSPiHandle* handle, u32 devAddr, u32 value) {
    register u32 piStatus;

    while ((piStatus = *(volatile u32*)0xA4600010) & 3) {
    }
    *(volatile u32*)(0xA0000000 | (handle->baseAddress | devAddr)) = value;
    return 0;
}
