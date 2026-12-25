/* identical to osPfsDeleteFile in HEXEN (matched), with its names changed by decompdecomp */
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
typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} __OSInodeUnit;
typedef struct { __OSInodeUnit inode_page[128]; } __OSInode;
typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;
s32 osPfsFindFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no);
s32 __osPfsReleasePages(OSPfs *pfs, __OSInode *inode, u8 start_page, u16 *sum, u8 bank, __OSInodeUnit *last_page, int flag);
s32 __osCheckId(OSPfs *pfs);
s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
/* Deletes a controller pak file: walks its inode page chain freeing each page, then clears the directory entry and writes it back. */ s32 osPfsDeleteFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name) {
    s32 file_no;
    int k;
    s32 ret;
    __OSInode inode;
    __OSDir dir;
    u16 sum = 0;
    __OSInodeUnit last_page;
    u8 start_page;
    u8 bank;

    if (company_code == 0 || game_code == 0) return 5;
    if (!(pfs->status & 1)) return 5;
    if (__osCheckId(pfs) == 2) return 2;
    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    ret = osPfsFindFile(pfs, company_code, game_code, game_name, ext_name, &file_no);
    if (ret != 0) return ret;
    if (file_no == -1) return 5;
    ret = pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir);
    if (ret != 0) return ret;
    start_page = dir.start_page.inode_t.page;
    for (bank = dir.start_page.inode_t.bank; bank < pfs->banks;) {
        ret = __osPfsRWInode(pfs, &inode, 0, bank);
        if (ret != 0) return ret;
        ret = __osPfsReleasePages(pfs, &inode, start_page, &sum, bank, &last_page, 1);
        if (ret != 0) return ret;
        ret = __osPfsRWInode(pfs, &inode, 1, bank);
        if (ret != 0) return ret;
        if (last_page.ipage == 1) break;
        bank = last_page.inode_t.bank;
        start_page = last_page.inode_t.page;
    }
    if (bank >= pfs->banks) return 3;
    dir.game_code = 0;
    dir.company_code = 0;
    dir.start_page.ipage = 0;
    dir.data_sum = 0;
    for (k = 0; k < 16; k++)
    {
        dir.game_name[k] = 0;
    }
    for (k = 0; k < sizeof(dir.ext_name) / sizeof(dir.ext_name[0]); k++)
    {
        dir.ext_name[k] = 0;
    }
    dir.status = 0;
    return pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir, 0);
}
