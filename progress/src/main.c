void zeroHeapFromResetMark(void);
void initCartBoot(void);
void osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osPiRawReadIo(u32, u32 *);
void osStartThread(void *);
extern u8 gBootThreadStack[];
extern s32 gBootAltModeFlag;
extern u8 gBootThreadBlock[];
extern void bootMainThread(void *);

/* Entry point: clears RAM, runs cart boot setup, reads the boot command block from ROM (-d alt mode, -z heap reset) and starts the boot thread. */ void main(s32 argValue) {
    u32 *word;
    u32 addr;
    s32 idx;
    u8 buf[64];
    u8 *cmd;

    for (word = (u32 *)0x800DA800; word < (u32 *)0x80100000; word++) {
        *word = 0;
    }
    for (word = (u32 *)0x80100000; word != (u32 *)0x80125800; word++) {
        *word = 0;
    }
    initCartBoot();
    addr = 0xFFB000;
    for (idx = 0; idx < 16; idx++, addr += 4) {
        osPiRawReadIo(addr, (u32 *)&buf[idx * 4]);
    }
    cmd = buf;
    if (cmd[0] == '-') {
        if (cmd[1] == 'd') {
            gBootAltModeFlag = 1;
        } else if (cmd[1] == 'z') {
            zeroHeapFromResetMark();
        }
    }
    osCreateThread(gBootThreadBlock, 1, bootMainThread, argValue, gBootThreadStack, 0xC);
    osStartThread(gBootThreadBlock);
}
