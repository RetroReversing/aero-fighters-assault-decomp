typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 button;
    s8 stick_x;
    s8 stick_y;
} __OSContReadFormat;
extern u32 __osContPifRam[];
extern s32 __osContRequestFlag;
extern u8 __osMaxControllers;

/* Clears the PIF RAM buffer and writes one controller-read command block per connected controller, then the end-of-list marker. */ void __osPackReadData(void)
{
    u8 *pifPtr;
    __OSContReadFormat readCmd;
    int i;

    pifPtr = (u8 *)__osContPifRam;
    for (i = 0; i < 16; i++) {
        __osContPifRam[i] = 0;
    }
    __osContRequestFlag = 1;
    readCmd.dummy = 0xFF;
    readCmd.txsize = 1;
    readCmd.rxsize = 4;
    readCmd.cmd = 1;
    readCmd.button = 0xFFFF;
    readCmd.stick_x = -1;
    readCmd.stick_y = -1;
    for (i = 0; i < __osMaxControllers; i++) {
        *(__OSContReadFormat *)pifPtr = readCmd;
        pifPtr += sizeof(__OSContReadFormat);
    }
    *pifPtr = 0xFE;
}
