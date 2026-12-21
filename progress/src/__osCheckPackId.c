typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 pad[0x39];
    u8 activebank;
} OSPfs;
typedef struct {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} __OSPackId;
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum);

s32 __osCheckPackId(OSPfs *pfs, __OSPackId *temp)
{
    u16 index[4];
    s32 ret = 0;
    u16 sum;
    u16 isum;
    int i;
    int j;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = pfsReadBlock(pfs->queue, pfs->channel, index[i], (u8 *)temp);
        if (ret != 0) return ret;
        __osIdCheckSum((u16 *)temp, &sum, &isum);
        if (temp->checksum == sum && temp->inverted_checksum == isum)
            break;
    }
    if (i == 4)
        return 10;
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = pfsWriteBlock(pfs->queue, pfs->channel, index[j], (u8 *)temp, 1);
            if (ret != 0) return ret;
        }
    }
    return 0;
}
