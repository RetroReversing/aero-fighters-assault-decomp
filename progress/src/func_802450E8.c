/* identical to func_80056330 in HEXEN (matched), with its names changed by decompdecomp */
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
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum);
s32 __osCheckPackId(OSPfs *pfs, __OSPackId *temp);
s32 __osRepairPackId(OSPfs *pfs, __OSPackId *badid, __OSPackId *newid);

s32 func_802450E8(OSPfs *pfs) {
    int k;
    u16 sum;
    u16 isum;
    u8 temp[32];
    __OSPackId newid;
    s32 ret;
    __OSPackId *id;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    ret = pfsReadBlock(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) return ret;
    __osIdCheckSum((u16 *)temp, &sum, &isum);
    id = (__OSPackId *)temp;
    if (id->checksum != sum || id->inverted_checksum != isum) {
        ret = __osCheckPackId(pfs, id);
        if (ret == 10) {
            ret = __osRepairPackId(pfs, id, &newid);
            if (ret != 0) return ret;
            id = &newid;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(id->deviceid & 1)) {
        ret = __osRepairPackId(pfs, id, &newid);
        if (ret != 0) return ret;
        id = &newid;
        if (!(id->deviceid & 1)) return 11;
    }
    for (k = 0; k < 32; k++) pfs->id[k] = *(u8 *)((u32)id + k);
    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->inode_start_page = 1 + 2 * pfs->banks + 2;
    pfs->dir_size = 16;
    pfs->inode_table = 8;
    pfs->minode_table = 8 + pfs->banks * 8;
    pfs->dir_table = pfs->minode_table + pfs->banks * 8;
    ret = pfsReadBlock(pfs->queue, pfs->channel, 7, pfs->label);
    if (ret != 0) return ret;
    return 0;
}
