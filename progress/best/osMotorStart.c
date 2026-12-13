typedef struct { u8 bytes[36]; } PifRec;
extern u8 gContPifBuffer[];
extern s8 __osContLastCmd;
extern u8 gContMotorStartDmaBuffers[];
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
void func_80245AD0(void);
void func_80245B14(s32);
s32 osRecvMesg(void *mq, void *msg, s32 flags);

s32 osMotorStart(void *arg0) {
    PifRec rec;
    s32 mode;
    s32 i;
    u8 *src;

    func_80245AD0();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, (u8 *)gContMotorStartDmaBuffers + (*(s32 *)((s8 *)arg0 + 8) << 6));
    osRecvMesg(*(void **)((s8 *)arg0 + 4), NULL, 1);
    __osSiRawStartDma(0, gContPifBuffer);
    osRecvMesg(*(void **)((s8 *)arg0 + 4), NULL, 1);
    src = gContPifBuffer;
    i = 0;
    loop_goto_1:
    if (i < *(s32 *)((s8 *)arg0 + 8))
    {
        src++;
        i++;
        goto loop_goto_1;
    }
    rec = *(PifRec *)src;
    mode = (rec.bytes[2] & 0xC0) >> 4;
    do { if (mode == 0 && rec.bytes[0x26] != 0xEB) {
        mode = 4;
    } } while (0);
    func_80245B14(mode);
    return mode;
}
