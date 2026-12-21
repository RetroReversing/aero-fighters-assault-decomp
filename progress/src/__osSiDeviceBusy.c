/* Returns 1 while the SI (serial interface) is busy with a DMA or IO transfer, else 0. Reads SI_STATUS_REG (0xA4800018). */
#define SI_STATUS_REG 0xA4800018
s32 __osSiDeviceBusy(void) {
    register u32 status = *(volatile u32*)SI_STATUS_REG;
    if (status & 3) {
        return 1;
    }
    return 0;
}
