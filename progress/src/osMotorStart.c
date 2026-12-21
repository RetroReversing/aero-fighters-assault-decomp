typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 address;
    u8 data[32];
    u8 datacrc;
} __OSContRamReadFormat;
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
} OSPfs;
extern OSPifRam gContPifRam;
extern u8 __osContLastCmd;
extern OSPifRam gContMotorStartDmaBuffers[];
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
void osSiGetAccess(void);
void osSiRelAccess(void);
s32 osRecvMesg(void *mq, void *msg, s32 flags);

/* Starts the rumble motor on the controller at pfs->channel: sends the motor-start command, reads back the pak response, and returns 0 on success, 4 if the CRC byte is wrong. */ s32 osMotorStart(OSPfs *pfs) {
    int slot;
    s32 result;
    u8 *respPtr;
    __OSContRamReadFormat response;

    respPtr = (u8 *)&gContPifRam;
    osSiGetAccess();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, &gContMotorStartDmaBuffers[pfs->channel]);
    osRecvMesg(pfs->queue, NULL, 1);
    result = __osSiRawStartDma(0, &gContPifRam);
    osRecvMesg(pfs->queue, NULL, 1);
    respPtr = (u8 *)&gContPifRam;
    if (pfs->channel != 0) {
        for (slot = 0; slot < pfs->channel; slot++) {
            respPtr++;
        }
    }
    response = *(__OSContRamReadFormat *)respPtr;
    result = (response.rxsize & 0xC0) >> 4;
    if (result == 0 && response.datacrc != 0xEB) {
        result = 4;
    }
    osSiRelAccess();
    return result;
}
