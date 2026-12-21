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
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

s32 __osBlockSum(OSPfs *pfs, u8 pageNo, u16 *sum, u8 newBank);

/**
 * Describe __osPfsReleasePages.
 */
s32 __osPfsReleasePages(OSPfs *pfs, __OSInode *inode, u8 start_page, u16 *sum, u8 bank, __OSInodeUnit *last_page, int flag) {
    __OSInodeUnit next_page;
    __OSInodeUnit prev_page;
    s32 ret;
    s32 offset;

    next_page = inode->inode_page[start_page];
    if (next_page.ipage != 1) {
        offset = (next_page.inode_t.bank > 0) ? 1 : pfs->inode_start_page;
    } else {
        offset = (bank > 0) ? 1 : pfs->inode_start_page;
    }
    if (next_page.inode_t.page < offset && next_page.ipage != 1) {
        return 3;
    }
    *last_page = next_page;
    if (flag == 1) {
        inode->inode_page[start_page].ipage = 3;
    }
    ret = __osBlockSum(pfs, start_page, sum, bank);
    if (ret != 0) {
        return ret;
    }
    if (next_page.ipage == 1) {
        return 0;
    }
    while (next_page.ipage >= pfs->inode_start_page) {
        prev_page = next_page;
        next_page = inode->inode_page[next_page.inode_t.page];
        inode->inode_page[prev_page.inode_t.page].ipage = 3;
        ret = __osBlockSum(pfs, prev_page.inode_t.page, sum, bank);
        if (ret != 0) {
            return ret;
        }
        if (next_page.inode_t.bank != bank) {
            break;
        }
    }
    if (next_page.ipage >= pfs->inode_start_page) {
        inode->inode_page[next_page.inode_t.page].ipage = 3;
    }
    *last_page = next_page;
    return 0;
}
