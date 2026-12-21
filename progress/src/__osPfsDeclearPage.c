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
s32 __osClearPage(OSPfs *pfs, int page_no, u8 *data, u8 bank);
/* Marks free inode pages (ipage == 3) as used by a file, clearing each one, and reports the first and last page. */ s32 __osPfsDeclearPage(OSPfs *pfs, __OSInode *inode, int fileSizeInPages, int *firstPage, u8 bank, int *declearedCount, int *lastPage)
{
    int j;
    int spage, old_page;
    u8 tmp_data[32];
    s32 ret = 0;
    int offset;
    int i;

    offset = ((bank > 0) ? 1 : pfs->inode_start_page);
    for (j = offset; j < 128; j++) {
        if (inode->inode_page[j].ipage == 3)
            break;
    }
    if (j == 128) {
        *firstPage = -1;
        return 0;
    }
    for (i = 0; i < 32; i++)
        tmp_data[i] = 0;
    spage = j;
    *declearedCount = 1;
    old_page = j;
    j++;
    while (fileSizeInPages > *declearedCount && j < 128) {
        if (inode->inode_page[j].ipage == 3) {
            inode->inode_page[old_page].inode_t.bank = bank;
            inode->inode_page[old_page].inode_t.page = j;
            ret = __osClearPage(pfs, old_page, tmp_data, bank);
            if (ret != 0) return ret;
            old_page = j;
            *declearedCount += 1;
        }
        j++;
    }
    *firstPage = spage;
    if ((j == 128) && (fileSizeInPages > *declearedCount)) {
        *lastPage = old_page;
        return ret;
    }
    inode->inode_page[old_page].ipage = 1;
    ret = __osClearPage(pfs, old_page, tmp_data, bank);
    *lastPage = 0;
    return ret;
}
