/* identical to osPfsAllocateFile in HEXEN (matched), with its names changed by decompdecomp */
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
s32 func_8005F050(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 osPfsFreeBlocks(OSPfs *pfs, s32 *bytes_not_used);
s32 __osPfsDeclearPage(OSPfs *pfs, __OSInode *inode, int size_in_pages, int *first_page, u8 bank, int *decleared, int *last_page);
/* Allocates a new save file in the controller pak: finds free pages across the banks, links them into inode chains and writes the directory entry. */ s32 osPfsAllocateFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, int file_size_in_bytes, s32 *file_no) {
    int start_page;
    int decleared;
    int last_page;
    int old_last_page = 0;
    int j;
    int pages;
    int pagesLeft;
    __OSInode inode;
    __OSInode backup_inode;
    __OSDir dir;
    u8 bank;
    u8 old_bank = 0;
    int count = 0;
    s32 nbytes;
    __OSInodeUnit fpage;
    s32 ret;

    if (company_code == 0 || game_code == 0) return 5;
    pagesLeft = pages = (file_size_in_bytes + 256 - 1) / 256;
    if (!(pfs->status & 1)) return 5;
    if (__osCheckId(pfs) == 2) return 2;
    ret = osPfsFindFile(pfs, company_code, game_code, game_name, ext_name, file_no);
    if (ret != 0 && ret != 5) return ret;
    if (*file_no != -1) return 9;
    ret = osPfsFreeBlocks(pfs, &nbytes);
    if (file_size_in_bytes > nbytes) return 7;
    if (pages != 0) {
    ret = osPfsFindFile(pfs, 0, 0, 0, 0, file_no);
    if (ret != 0 && ret != 5) return ret;
    if (*file_no == -1) return 8;
    for (bank = 0; bank < pfs->banks; bank++) {
        ret = __osPfsRWInode(pfs, &inode, 0, bank);
        if (ret != 0) return ret;
        ret = __osPfsDeclearPage(pfs, &inode, pagesLeft, &start_page, bank, &decleared, &last_page);
        if (ret != 0) return ret;
        if (start_page != -1) {
            if (count == 0) {
                fpage.inode_t.page = start_page;
                fpage.inode_t.bank = bank;
            } else {
                backup_inode.inode_page[old_last_page].inode_t.bank = bank;
                backup_inode.inode_page[old_last_page].inode_t.page = start_page;
                ret = __osPfsRWInode(pfs, &backup_inode, 1, old_bank);
                if (ret != 0) return ret;
            }
            for (j = 0; j < 128; j++) {
                backup_inode.inode_page[j].ipage = inode.inode_page[j].ipage;
            }
            old_bank = bank;
            old_last_page = last_page;
            count++;
            if (pagesLeft > decleared) {
                pagesLeft -= decleared;
            } else {
                pagesLeft = 0;
                break;
            }
        }
    }
    if (pagesLeft > 0 || start_page == -1) return 3;
    backup_inode.inode_page[old_last_page].inode_t.bank = bank;
    backup_inode.inode_page[old_last_page].inode_t.page = start_page;
    ret = __osPfsRWInode(pfs, &backup_inode, 1, old_bank);
    if (ret != 0) return ret;
    dir.start_page = fpage;
    dir.company_code = company_code;
    dir.game_code = game_code;
    dir.data_sum = 0;
    for (j = 0; j < 16; j++) dir.game_name[j] = *game_name++;
    for (j = 0; j < 4; j++) dir.ext_name[j] = *ext_name++;
    ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + *file_no, (u8 *)&dir, 0);
    if (ret != 0) return ret;
    return ret;
    }
    return 5;
}
