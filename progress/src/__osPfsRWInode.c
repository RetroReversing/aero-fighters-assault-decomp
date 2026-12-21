typedef struct OSMesgQueue OSMesgQueue;
typedef struct {
    s32 status;
    OSMesgQueue *queue;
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
    u32 game_code;
    u16 company_code;
    u16 start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;
typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} __OSInodeUnit;
typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;
s32 __osCheckId(OSPfs *pfs);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(OSMesgQueue *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(OSMesgQueue *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);
s32 __osSumcalc(u8 *ptr, int length);
/* Reads or writes the 8 inode blocks of a bank (flag 0 reads and checks the checksum against the mirror copy, flag 1 writes both copies). */ s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank)
{
    u8 checksum;
    int blockIdx;
    s32 ret;
    int startPage;
    u8 *blockPtr;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    startPage = ((bank > 0) ? 1 : pfs->inode_start_page);
    if (flag == 1)
        inode->inode_page[0].inode_t.page = __osSumcalc((u8 *)(inode->inode_page + startPage), (128 - startPage) * 2);
    for (blockIdx = 0; blockIdx < 8; blockIdx++) {
        blockPtr = ((u8 *)inode->inode_page + blockIdx * 32);
        if (flag == 1) {
            ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + blockIdx, blockPtr, 0);
            ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + blockIdx, blockPtr, 0);
        } else {
            ret = pfsReadBlock(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + blockIdx, blockPtr);
        }
        if (ret != 0) return ret;
    }
    if (flag == 0) {
        checksum = __osSumcalc((u8 *)(inode->inode_page + startPage), (128 - startPage) * 2);
        if (checksum != inode->inode_page[0].inode_t.page) {
            for (blockIdx = 0; blockIdx < 8; blockIdx++) {
                blockPtr = ((u8 *)inode->inode_page + blockIdx * 32);
                ret = pfsReadBlock(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + blockIdx, blockPtr);
            }
            if (checksum != inode->inode_page[0].inode_t.page) return 3;
            for (blockIdx = 0; blockIdx < 8; blockIdx++) {
                blockPtr = ((u8 *)inode->inode_page + blockIdx * 32);
                ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + blockIdx, blockPtr, 0);
            }
        } else {
            for (blockIdx = 0; blockIdx < 8; blockIdx++) {
                blockPtr = ((u8 *)inode->inode_page + blockIdx * 32);
                ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + blockIdx, blockPtr, 0);
            }
        }
    }
    return 0;
}
