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

void osSiGetAccess(void);
void osSiRelAccess(void);
s32 __osPfsGetStatus(void *queue, int channel);
s32 osPfsChecker(OSPfs *pfs);

/* Opens a controller pak on a channel: checks its status, reads and validates the ID block
   (repairing it if needed), fills in the pfs state and table layout, then runs the checker. */
s32 osPfsInitPak(void *queue, OSPfs *pfs, int channel) {
    int i;
    s32 ret;
    u16 checksum;
    u16 invChecksum;
    u8 idBlock[32];
    __OSPackId *packId;
    __OSPackId repairedId;

    osSiGetAccess();
    ret = __osPfsGetStatus(queue, channel);
    osSiRelAccess();
    if (ret != 0) return ret;
    pfs->queue = queue;
    pfs->channel = channel;
    pfs->status = 0;
    pfs->activebank = 0;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0) return ret;
    __osIdCheckSum((u16 *)idBlock, &checksum, &invChecksum);
    packId = (__OSPackId *)idBlock;
    if (packId->checksum != checksum || packId->inverted_checksum != invChecksum) {
        ret = __osCheckPackId(pfs, packId);
        if (ret != 0) return ret;
        if (ret != 0) return ret;
    }
    if (!(packId->deviceid & 1)) {
        ret = __osRepairPackId(pfs, packId, &repairedId);
        if (ret != 0) return ret;
        packId = &repairedId;
        if (!(packId->deviceid & 1)) return 11;
    }
    for (i = 0; i < 32; i++) pfs->id[i] = *(u8 *)((u32)packId + i);
    pfs->version = packId->version;
    pfs->banks = packId->banks;
    pfs->inode_start_page = 1 + 2 * pfs->banks + 2;
    pfs->dir_size = 16;
    pfs->inode_table = 8;
    pfs->minode_table = 8 + pfs->banks * 8;
    pfs->dir_table = pfs->minode_table + pfs->banks * 8;
    ret = pfsReadBlock(pfs->queue, pfs->channel, 7, pfs->label);
    if (ret != 0) return ret;
    ret = osPfsChecker(pfs);
    pfs->status |= 1;
    return ret;
}
