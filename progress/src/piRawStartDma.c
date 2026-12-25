extern s32 osVirtualToPhysical(s32);

/* Starts a raw PI DMA transfer of size bytes between cartridge devAddr and RAM dramAddr. direction 0 is read from the cartridge, 1 is write to it; any other value returns -1. Waits for the PI to be idle first. */
s32 piRawStartDma(void *ioMesg, s32 direction, u32 devAddr, s32 dramAddr, u32 size) {
    register u32 piStatus;

    while ((piStatus = *(volatile u32*)0xA4600010) & 3) ;

    *(volatile u32*)0xA4600000 = osVirtualToPhysical(dramAddr);
    *(volatile u32*)0xA4600004 = (*(u32 *)((char *)ioMesg + 0xC) | devAddr) & 0x1FFFFFFF;

    switch (direction) {
        case 0:
            *(volatile u32*)0xA460000C = size - 1;
            break;
        case 1:
            *(volatile u32*)0xA4600008 = size - 1;
            break;
        default:
            return -1;
    }

    return 0;
}
