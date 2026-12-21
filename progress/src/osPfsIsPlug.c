typedef void *OSMesg;
typedef struct OSMesgQueue OSMesgQueue;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;
extern u8 gContPifRam[];
extern u8 __osMaxControllers;
void __osPfsRequestData(u8 cmd);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
void contParsePifStatus(u8 *pattern, OSContStatus *data);
void osSiGetAccess(void);
void osSiRelAccess(void);

/**
 * osPfsIsPlug readable names + comment
 */
s32 osPfsIsPlug(OSMesgQueue *queue, u8 *pattern)
{
    s32 ret = 0;
    OSMesg msg;
    u8 pifPattern;
    OSContStatus contStatus[4];
    int channel;
    u8 pakBits = 0;
    int crcRetries = 3;

    osSiGetAccess();
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, gContPifRam);
        osRecvMesg(queue, &msg, 1);
        ret = __osSiRawStartDma(0, gContPifRam);
        osRecvMesg(queue, &msg, 1);
        contParsePifStatus(&pifPattern, contStatus);
        for (channel = 0; channel < __osMaxControllers; channel++) {
            if ((contStatus[channel].status & 4) == 0) {
                crcRetries--;
                break;
            }
        }
        if (__osMaxControllers == channel) {
            crcRetries = 0;
        }
    } while (crcRetries > 0);

    for (channel = 0; channel < __osMaxControllers; channel++) {
        if ((contStatus[channel].errno == 0) && ((contStatus[channel].status & 1) != 0)) {
            pakBits |= (1 << channel);
        }
    }
    osSiRelAccess();
    *pattern = pakBits;
    return ret;
}
