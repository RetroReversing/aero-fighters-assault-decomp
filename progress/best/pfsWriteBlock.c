s32 __osPfsGetStatus(s32, s32);
void osSiGetAccess(void);
void osSiRelAccess(void);
s32 __osSiRawStartDma(s32, void *);
s32 __osPackRamWriteData(s32, s32, s32);
s32 func_8024A640(s32);
s32 osRecvMesg(s32, s32, s32);
extern u8 gContPifBuffer[];
extern s8 __osContLastCmd;

typedef struct {
    u8 b[0x24];
} Blk36;

s32 pfsWriteBlock(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 st;
    s32 tries;
    Blk36 loc;
    u8 *src;
    s32 i;

    if (arg4 != 1 && (arg2 & 0xFFFF) < 7 && (arg2 & 0xFFFF) != 0) {
        return 0;
    }
    osSiGetAccess();
    __osContLastCmd = 3;
    __osPackRamWriteData(arg1, arg2 & 0xFFFF, arg3);
    __osSiRawStartDma(1, gContPifBuffer);
    osRecvMesg(arg0, 0, 1);
    tries = 2;
    for (;;) {
        __osSiRawStartDma(0, gContPifBuffer);
        osRecvMesg(arg0, 0, 1);
        src = gContPifBuffer;
        for (i = 0; i < arg1; i++) {
            src++;
        }
        loc = *(Blk36 *) src;
        st = (loc.b[2] & 0xC0) >> 4;
        if (st == 0) {
            if (gContPifBuffer[0x72] == func_8024A640(arg3)) {
                break;
            }
            st = __osPfsGetStatus(arg0, arg1);
            if (st != 0) {
                osSiRelAccess();
                return st;
            }
            st = 4;
        } else {
            st = 1;
        }
        if (st != 4 || --tries < 0) {
            break;
        }
    }
    osSiRelAccess();
    return st;
}
