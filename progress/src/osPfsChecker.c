/* identical to osPfsChecker in HEXEN (matched), with its names changed by decompdecomp */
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
typedef struct { __OSInode inode; u8 bank; u8 map[256]; } __OSInodeCache;
s32 pfsLoadPakId(OSPfs *pfs);
s32 osPfsRebuildInodeCache(OSPfs *pfs, __OSInodeCache *cache);
s32 checkInodePageDuplicates(OSPfs *pfs, __OSInodeUnit fpage, __OSInodeCache *cache);
#define CHECK_IPAGE(p) (((p).ipage >= pfs->inode_start_page) && ((p).inode_t.bank < pfs->banks) && ((p).inode_t.page >= 0x01) && ((p).inode_t.page < 0x80))
#define ERRCK(fn) ret = fn; if (ret != 0) return ret
#define SET_ACTIVEBANK_TO_ZERO() if (pfs->activebank != 0) { pfs->activebank = 0; ERRCK(__osPfsSelectBank(pfs)); }
/* Checks the PFS directory and inode table, clears checkInodePageDuplicates directory entries, rebuilds the inode chains, and updates the PFS status flag. */ s32 osPfsChecker(OSPfs *pfs) {
    int j;
    s32 ret;
    __OSInodeUnit curPage;
    __OSInode checked_inode;
    __OSInode tmp_inode;
    __OSDir tmp_dir;
    __OSInodeUnit file_next_node[16];
    __OSInodeCache cache;
    int fixedCount = 0;
    u8 bank;
    s32 corruptFlag;
    s32 prevFound;
    int reservedCount;

    ret = __osCheckId(pfs);
    if (ret == 2) ret = pfsLoadPakId(pfs);
    if (ret != 0) return ret;
    ERRCK(osPfsRebuildInodeCache(pfs, &cache));
    for (j = 0; j < pfs->dir_size; j++) {
        ERRCK(pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *)&tmp_dir));
        if (tmp_dir.company_code != 0 && tmp_dir.game_code != 0) {
            curPage = tmp_dir.start_page;
            prevFound = corruptFlag = 0;
            bank = 255;
            while (CHECK_IPAGE(curPage)) {
                if (bank != curPage.inode_t.bank) {
                    bank = curPage.inode_t.bank;
                    ret = __osPfsRWInode(pfs, &tmp_inode, 0, bank);
                    if (ret != 0 && ret != 3) return ret;
                }
                if ((corruptFlag = checkInodePageDuplicates(pfs, curPage, &cache) - prevFound) != 0) break;
                prevFound = 1;
                curPage = tmp_inode.inode_page[curPage.inode_t.page];
            }
            if (corruptFlag != 0 || curPage.ipage != 1) {
                tmp_dir.company_code = 0;
                tmp_dir.game_code = 0;
                tmp_dir.start_page.ipage = 0;
                tmp_dir.status = 0;
                tmp_dir.data_sum = 0;
                SET_ACTIVEBANK_TO_ZERO();
                ERRCK(pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *)&tmp_dir, 0));
                fixedCount++;
            }
        } else {
            if (tmp_dir.company_code != 0 || tmp_dir.game_code != 0) {
                tmp_dir.company_code = 0;
                tmp_dir.game_code = 0;
                tmp_dir.start_page.ipage = 0;
                tmp_dir.status = 0;
                tmp_dir.data_sum = 0;
                SET_ACTIVEBANK_TO_ZERO();
                ERRCK(pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *)&tmp_dir, 0));
                fixedCount++;
            }
        }
    }
    for (j = 0; j < pfs->dir_size; j++) {
        ERRCK(pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *)&tmp_dir));
        if (tmp_dir.company_code != 0 && tmp_dir.game_code != 0 && tmp_dir.start_page.ipage >= (u16)pfs->inode_start_page) {
            file_next_node[j].ipage = tmp_dir.start_page.ipage;
        } else {
            file_next_node[j].ipage = 0;
        }
    }
    for (bank = 0; bank < pfs->banks; bank++) {
        ret = __osPfsRWInode(pfs, &tmp_inode, 0, bank);
        if (ret != 0 && ret != 3) return ret;
        reservedCount = (bank > 0) ? 1 : pfs->inode_start_page;
        for (j = 0; j < reservedCount; j++) {
            checked_inode.inode_page[j].ipage = tmp_inode.inode_page[j].ipage;
        }
        for (; j < 128; j++) {
            checked_inode.inode_page[j].ipage = 3;
        }
        for (j = 0; j < pfs->dir_size; j++) {
            while (file_next_node[j].inode_t.bank == bank && file_next_node[j].ipage >= (u16)pfs->inode_start_page) {
                u8 pageIdx = file_next_node[j].inode_t.page;
                file_next_node[j] = checked_inode.inode_page[pageIdx] = tmp_inode.inode_page[pageIdx];
            }
        }
        ERRCK(__osPfsRWInode(pfs, &checked_inode, 1, bank));
    }
    if (fixedCount) {
        pfs->status |= 2;
    } else {
        pfs->status &= ~2;
    }
    return 0;
}
