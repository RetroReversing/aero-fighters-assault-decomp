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
extern OSPifRam gContChannelDmaBuffers[];
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
void osSiGetAccess(void);
void osSiRelAccess(void);
s32 osRecvMesg(void *mq, void *msg, s32 flags);

/**
 * osMotorStop readable names + comment
 */
s32 osMotorStop(OSPfs *pfs) {
    int i;
    s32 ret;
    u8 *pifRamPtr;
    __OSContRamReadFormat ramRead;

    pifRamPtr = (u8 *)&gContPifRam;
    osSiGetAccess();
    __osContLastCmd = 3;
    __osSiRawStartDma(1, &gContChannelDmaBuffers[pfs->channel]);
    osRecvMesg(pfs->queue, NULL, 1);
    ret = __osSiRawStartDma(0, &gContPifRam);
    osRecvMesg(pfs->queue, NULL, 1);
    pifRamPtr = (u8 *)&gContPifRam;
    if (pfs->channel != 0) {
        for (i = 0; i < pfs->channel; i++) {
            pifRamPtr++;
        }
    }
    ramRead = *(__OSContRamReadFormat *)pifRamPtr;
    ret = (ramRead.rxsize & 0xC0) >> 4;
    if (ret == 0 && ramRead.datacrc != 0) {
        ret = 4;
    }
    osSiRelAccess();
    return ret;
}
