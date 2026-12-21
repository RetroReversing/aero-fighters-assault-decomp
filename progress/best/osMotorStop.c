/* Partial candidate from function #979252543746 in project #228; rechecked locally. */
typedef struct { u8 bytes[36]; } PifRec;
extern u8 gContPifBuffer[];
extern s8 __osContLastCmd;
extern u8 gContChannelDmaBuffers[];
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
void func_80245AD0(void);
void func_80245B14(s32);
s32 osRecvMesg(void *mq, void *msg, s32 flags);

s32 osMotorStop(void *arg0) {
    s32 i;
    s32 mode;
    u8 *src;
    s32 *temp;

    func_80245AD0();
    __osContLastCmd = 3;
    temp = (s32 *)arg0;
    __osSiRawStartDma(1, (u8 *)gContChannelDmaBuffers + (temp[2] << 6));
    osRecvMesg(((void **)arg0)[1], NULL, 1);
    __osSiRawStartDma(0, gContPifBuffer);
    osRecvMesg(((void **)arg0)[1], NULL, 1);
    src = gContPifBuffer;
    i = 0;
    while (1) {
        if (i < ((s32 *)arg0)[2]) {
            src++;
            i++;
        } else {
            break;
        }
    }
    { PifRec rec; rec = *(PifRec *)src;
    mode = (src[2] & 0xC0) >> 4;
    if (mode == 0 && src[0x26] != 0) {
        mode = 4;
    }
    func_80245B14(mode);
    return mode;
} }
