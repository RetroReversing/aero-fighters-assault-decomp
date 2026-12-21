/* Partial candidate from function #223338301263 in project #52; rechecked locally. */
typedef struct {
    u8 b[12];
} EepBlk;

extern s32 data_801144D0;
extern s32 gEepPifCmdBuffer;
extern s32 gEepromStatusProbeFlag;
extern s8 __osContLastCmd;

s32 __osEepStatus(void *mq, u8 *status);
s32 __osSiRawStartDma(s32 dir, void *buf);
void __osPackEepReadData(u8 address);
s32 osRecvMesg(void *mq, void *msg, s32 flags);
void func_80245AD0(void);
void func_80245B14(void);

s32 osEepromRead(void * volatile mq, u8 address, u8 * volatile buffer, f32 unused_parameter) {
    s32 ret;
    u8 *temp;
    
    EepBlk blk;
    volatile s32 i;

    { long long phantom_wide = address; }
    ret = 0;
    {
      u8 st[4]; u8 * volatile ptr; ptr = (temp = (u8 *) &gEepPifCmdBuffer);
    if (address >= 0x41) {
        return -1;
    }
    func_80245AD0();
    ret = __osEepStatus(mq, st);
    if (ret != 0 || *(u16 *) st != 0x8000) {
        return 8;
    }
    if (st[2] & 0x80) {
        do {
            __osEepStatus(mq, st);
        } while (st[2] & 0x80);
    }
    __osPackEepReadData(address);
    ret = __osSiRawStartDma(1, &data_801144D0);
    osRecvMesg(mq, 0, 1);
    i = 0;
    do {
        (&gEepPifCmdBuffer)[i] = 0xFF;
    } while (++i < 16);
    gEepromStatusProbeFlag = 0;
    ret = __osSiRawStartDma(0, &gEepPifCmdBuffer);
    __osContLastCmd = 4;
    osRecvMesg(mq, 0, 1);
    i = 0;
    do {
        ptr += 1;
    } while (++i < 4);
    blk = *(EepBlk *) ptr;
    ret = (blk.b[1] & 0xC0) >> 4;
    if (ret == 0) {
        i = 0;
        do {
            *buffer = blk.b[4 + i];
            { s32 old, add, sum; do { do { do { do { old = buffer; } while (0); } while (0); } while (0); } while (0);add = 1;sum = old + add;do { do { buffer = sum; } while (0); } while (0); }
        } while (++i < 8);
    }
    func_80245B14();
    return ret;
} }
