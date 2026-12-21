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
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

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

s32 __osCheckId(OSPfs *pfs);
s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Counts the free pages in every bank of the controller pack and returns the total as bytes in bytes_not_used (32 bytes x 8 pages per block); returns 5 if the pack is not ready, 2 if its ID check fails, or the error from reading an inode table. */ /* Counts the free pages across all banks of the controller pack and reports the total in bytes (32 bytes * 8 pages per block). */ s32 osPfsFreeBlocks(OSPfs *pfs, s32 *bytes_not_used) {
    int pageIdx;
    int freePages;
    __OSInode inode;
    s32 err;
    u8 bank;
    int firstPage;

    freePages = 0;
    if ((pfs->status & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    for (bank = 0; bank < pfs->banks; bank++) {
        err = __osPfsRWInode(pfs, &inode, 0, bank);
        if (err != 0) {
            return err;
        }
        firstPage = (bank > 0) ? 1 : pfs->inode_start_page;
        for (pageIdx = firstPage; pageIdx < 128; pageIdx++) {
            if (inode.inode_page[pageIdx].ipage == 3) {
                freePages++;
            }
        }
    }
    *bytes_not_used = freePages * 32 * 8;
    return 0;
}
