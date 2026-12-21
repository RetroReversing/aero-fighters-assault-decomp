typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

void __osPfsRequestData(u8 cmd);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(void *mq, void *msg, s32 flag);
void func_8023D6E4(u8 *pattern, OSContStatus *data);
extern u8 gContPifBuffer[];

s32 __osPfsGetStatus(void *queue, int channel) {
    s32 ret;
    void *dummy;
    u8 pattern;
    OSContStatus data[4];

    ret = 0;
    __osPfsRequestData(0);
    ret = __osSiRawStartDma(1, gContPifBuffer);
    osRecvMesg(queue, &dummy, 1);
    ret = __osSiRawStartDma(0, gContPifBuffer);
    osRecvMesg(queue, &dummy, 1);
    func_8023D6E4(&pattern, data);
    if (((data[channel].status & 1) != 0) && ((data[channel].status & 2) != 0)) {
        return 2;
    }
    if ((data[channel].errno != 0) || ((data[channel].status & 1) == 0)) {
        return 1;
    }
    if ((data[channel].status & 4) != 0) {
        return 4;
    }
    return ret;
}
