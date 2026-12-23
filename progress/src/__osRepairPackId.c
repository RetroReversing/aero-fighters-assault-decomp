/* identical to __osRepairPackId in HEXEN (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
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
u32 osGetCount(void);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum);
s32 __osRepairPackId(OSPfs *pfs, __OSPackId *badid, __OSPackId *newid) {
    s32 ret = 0;
    u8 temp[32];
    u8 comp[32];
    u8 mask = 0;
    int i;
    int j = 0;
    u16 index[4];

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    newid->repaired = -1;
    newid->random = osGetCount();
    newid->serial_mid = badid->serial_mid;
    newid->serial_low = badid->serial_low;
    j = 0;
    while (j < 62) {
        pfs->activebank = j;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
        ret = pfsReadBlock(pfs->queue, pfs->channel, 0, temp);
        if (ret != 0) return ret;
        temp[0] = j | 0x80;
        for (i = 1; i < 32; i++) {
            temp[i] = ~temp[i];
        }
        ret = pfsWriteBlock(pfs->queue, pfs->channel, 0, temp, 0);
        if (ret != 0) return ret;
        ret = pfsReadBlock(pfs->queue, pfs->channel, 0, comp);
        if (ret != 0) return ret;
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) break;
        }
        if (i != 32) break;
        if (j > 0) {
            pfs->activebank = 0;
            ret = __osPfsSelectBank(pfs);
            if (ret != 0) return ret;
            ret = pfsReadBlock(pfs->queue, pfs->channel, 0, temp);
            if (ret != 0) return ret;
            if (temp[0] != 0x80) break;
        }
        j++;
    }
    pfs->activebank = 0;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0) return ret;
    mask = (j > 0) ? 1 : 0;
    newid->deviceid = (badid->deviceid & (u16)~1) | mask;
    newid->banks = j;
    newid->version = badid->version;
    __osIdCheckSum((u16 *)newid, &newid->checksum, &newid->inverted_checksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        ret = pfsWriteBlock(pfs->queue, pfs->channel, index[i], (u8 *)newid, 1);
        if (ret != 0) return ret;
    }
    ret = pfsReadBlock(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) return ret;
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *)newid)[i]) return 0xA;
    }
    return 0;
}
