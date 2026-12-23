extern s32 osVirtualToPhysical(s32);

s32 func_80248C50(void *arg0, s32 direction, u32 devAddr, s32 dramAddr, u32 size) {
    register u32 piStatus;

    while ((piStatus = *(volatile u32*)0xA4600010) & 3) ;

    *(volatile u32*)0xA4600000 = osVirtualToPhysical(dramAddr);
    *(volatile u32*)0xA4600004 = (*(u32 *)((char *)arg0 + 0xC) | devAddr) & 0x1FFFFFFF;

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
