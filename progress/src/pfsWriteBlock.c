/* identical to func_8005F3C0 in HEXEN (matched), with its names changed by decompdecomp */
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
void __osPackRamWriteData(int channel, u16 address, u8 *data);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(void *mq, void **msg, s32 flag);
u8 func_8024A640(u8 *data);
s32 __osPfsGetStatus(void *queue, int channel);

/* Writes one 32-byte block to a controller pak through the PIF RAM, rereads it to verify the CRC, and retries a few times on mismatch. Blocks 1-6 are refused unless force is set. */ /* Writes one 32-byte block to a controller pak through the PIF RAM, rereads it to verify the CRC, and retries a few times on mismatch; a block below 7 is rejected unless force is set. */ s32 pfsWriteBlock(void *mq, int channel, u16 address, u8 *buffer, int force) {
    s32 ret;
    s32 i;
    u8 *pifByte;
    __OSContRamReadFormat readFormat;
    int retriesLeft;

    retriesLeft = 2;
    if (force != 1 && address < 7 && address != 0) {
        return 0;
    }
    osSiGetAccess();
    __osContLastCmd = 3;
    __osPackRamWriteData(channel, address, buffer);
    ret = __osSiRawStartDma(1, gContPifRam);
    osRecvMesg(mq, 0, 1);
    do {
        ret = __osSiRawStartDma(0, gContPifRam);
        osRecvMesg(mq, 0, 1);
        pifByte = (u8 *)gContPifRam;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                pifByte++;
            }
        }
        readFormat = *(__OSContRamReadFormat *)pifByte;
        ret = (readFormat.rxsize & 0xC0) >> 4;
        if (ret == 0) {
            if (readFormat.datacrc != func_8024A640(buffer)) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret != 0) {
                    osSiRelAccess();
                    return ret;
                }
                ret = 4;
            }
        } else {
            ret = 1;
        }
        if (ret != 4) {
            break;
        }
    } while (retriesLeft-- >= 0);
    osSiRelAccess();
    return ret;
}
