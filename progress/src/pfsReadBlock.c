/* identical to func_8005F050 in HEXEN (matched), with its names changed by decompdecomp */
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
    u8 pad;
} __OSContRamReadFormat;
extern u8 gContPifRam[];
extern u8 __osContLastCmd;
void osSiGetAccess(void);
void osSiRelAccess(void);
void __osPackRamReadData(int channel, u16 address);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(void *mq, void **msg, s32 flag);
u8 func_8024A640(u8 *data);
s32 __osPfsGetStatus(void *queue, int channel);

s32 pfsReadBlock(void *mq, int channel, u16 address, u8 *buffer) {
    s32 ret;
    s32 i;
    u8 *ptr;
    __OSContRamReadFormat ramreadformat;
    int retry;

    retry = 2;
    osSiGetAccess();
    __osContLastCmd = 2;
    __osPackRamReadData(channel, address);
    ret = __osSiRawStartDma(1, gContPifRam);
    osRecvMesg(mq, 0, 1);
    do {
        ret = __osSiRawStartDma(0, gContPifRam);
        osRecvMesg(mq, 0, 1);
        ptr = (u8 *)gContPifRam;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                ptr++;
            }
        }
        ramreadformat = *(__OSContRamReadFormat *)ptr;
        ret = (ramreadformat.rxsize & 0xC0) >> 4;
        if (ret == 0) {
            if (ramreadformat.datacrc != func_8024A640(ramreadformat.data)) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret != 0) {
                    osSiRelAccess();
                    return ret;
                }
                ret = 4;
            } else {
                for (i = 0; i < 32; i++) {
                    *buffer++ = ramreadformat.data[i];
                }
            }
        } else {
            ret = 1;
        }
        if (ret != 4) {
            break;
        }
    } while (retry-- >= 0);
    osSiRelAccess();
    return ret;
}
