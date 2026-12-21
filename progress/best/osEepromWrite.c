/* Partial candidate from function #223338301260 in project #52; rechecked locally. */
typedef struct {
    u8 b[12];
} EepBlk;

extern s32 data_801144D0;
extern s32 gEepPifCmdBuffer;
extern s32 gEepromStatusProbeFlag;
extern s8 __osContLastCmd;

s32 __osEepStatus(void *mq, u8 *status);
s32 __osSiRawStartDma(s32 dir, void *buf);
void __osPackEepWriteData(u8 address, u8 *buf);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
void func_80245AD0(void);
void func_80245B14(void);

s32 osEepromWrite(void * volatile mq, u8 address, u8 * volatile buffer, f32 unused_parameter) {
    EepBlk blk;
    u8 st[4];
    s32 ret;
    volatile s32 i;

    ret = 0;
    { u8 * volatile ptr; ptr = (u8 *) &gEepPifCmdBuffer;
    if (address >= 0x41) {
        return -1;
    }
    func_80245AD0();
    ret = __osEepStatus(mq, st);
    if (ret != 0 || *(u16 *) st != 0x8000) {
        return 8;
    }
    { int temp; temp = st[2] & 0x80;
    if (temp) {
        do {
            __osEepStatus(mq, st);
        } while (st[2] & 0x80);
    }
    do { do { __osPackEepWriteData(address, buffer); } while (0); } while (0);
    ret = __osSiRawStartDma(1, &data_801144D0);
    do { do { osRecvMesg(mq, 0, 1); } while (0); } while (0);
    i = 0;
    do {
        (&gEepPifCmdBuffer)[i] = 0xFF;
    } while (++i < 16);
    gEepromStatusProbeFlag = 0;
    ret = __osSiRawStartDma(0, &gEepPifCmdBuffer);
    __osContLastCmd = 5;
    do { do { osRecvMesg(mq, 0, 1); } while (0); } while (0);
    i = 0;
    do {
        ptr++;
    } while (++i < 4);
    func_80245B14();
    blk = *(EepBlk *) ptr;
    ret = (blk.b[1] & 0xC0) >> 4;
    return ret;
 }} }
