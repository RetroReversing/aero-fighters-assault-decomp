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

/* Reads one 32-byte controller-pak block at address through PIF RAM, retrying up to twice on a bad CRC, and copies the data into buffer. */ s32 pfsReadBlock(void *mq, int channel, u16 address, u8 *buffer) {
    s32 result;
    s32 i;
    u8 *blockPtr;
    __OSContRamReadFormat block;
    int retriesLeft;

    retriesLeft = 2;
    osSiGetAccess();
    __osContLastCmd = 2;
    __osPackRamReadData(channel, address);
    result = __osSiRawStartDma(1, gContPifRam);
    osRecvMesg(mq, 0, 1);
    do {
        result = __osSiRawStartDma(0, gContPifRam);
        osRecvMesg(mq, 0, 1);
        blockPtr = (u8 *)gContPifRam;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                blockPtr++;
            }
        }
        block = *(__OSContRamReadFormat *)blockPtr;
        result = (block.rxsize & 0xC0) >> 4;
        if (result == 0) {
            if (block.datacrc != func_8024A640(block.data)) {
                result = __osPfsGetStatus(mq, channel);
                if (result != 0) {
                    osSiRelAccess();
                    return result;
                }
                result = 4;
            } else {
                for (i = 0; i < 32; i++) {
                    *buffer++ = block.data[i];
                }
            }
        } else {
            result = 1;
        }
        if (result != 4) {
            break;
        }
    } while (retriesLeft-- >= 0);
    osSiRelAccess();
    return result;
}
