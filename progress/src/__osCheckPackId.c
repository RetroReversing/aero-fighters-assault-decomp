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

/* Validates the controller pack's ID block: finds one of the three ID copies with a good checksum, then rewrites the other copies from it; returns 10 if none is valid. */ s32 __osCheckPackId(OSPfs *pfs, __OSPackId *temp)
{
    u16 index[4];
    s32 err = 0;
    u16 calcSum;
    u16 calcInvSum;
    int validIdx;
    int copyIdx;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        err = __osPfsSelectBank(pfs);
        if (err != 0) return err;
    }
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (validIdx = 1; validIdx < 4; validIdx++) {
        err = pfsReadBlock(pfs->queue, pfs->channel, index[validIdx], (u8 *)temp);
        if (err != 0) return err;
        __osIdCheckSum((u16 *)temp, &calcSum, &calcInvSum);
        if (temp->checksum == calcSum && temp->inverted_checksum == calcInvSum)
            break;
    }
    if (validIdx == 4)
        return 10;
    for (copyIdx = 0; copyIdx < 4; copyIdx++) {
        if (copyIdx != validIdx) {
            err = pfsWriteBlock(pfs->queue, pfs->channel, index[copyIdx], (u8 *)temp, 1);
            if (err != 0) return err;
        }
    }
    return 0;
}
