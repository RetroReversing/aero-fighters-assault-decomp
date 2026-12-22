/* identical to corrupted in HEXEN (matched), with its names changed by decompdecomp */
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
s32 func_8005EFE0(OSPfs *pfs);
s32 func_8005F050(void *mq, s32 channel, u16 address, u8 *buffer);
s32 func_8005F3C0(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
typedef struct { __OSInode inode; u8 bank; u8 map[256]; } __OSInodeCache;
s32 func_8005EA28(OSPfs *pfs);
s32 corrupted_init(OSPfs *pfs, __OSInodeCache *cache);
s32 corrupted(OSPfs *pfs, __OSInodeUnit fpage, __OSInodeCache *cache);
#define CHECK_IPAGE(p) (((p).ipage >= pfs->inode_start_page) && ((p).inode_t.bank < pfs->banks) && ((p).inode_t.page >= 0x01) && ((p).inode_t.page < 0x80))
#define ERRCK(fn) ret = fn; if (ret != 0) return ret
#define SET_ACTIVEBANK_TO_ZERO() if (pfs->activebank != 0) { pfs->activebank = 0; ERRCK(func_8005EFE0(pfs)); }
s32 corrupted(OSPfs *pfs, __OSInodeUnit fpage, __OSInodeCache *cache) {
    int j;
    int n;
    int hit;
    u8 bank;
    int offset;
    s32 ret;

    hit = 0;
    ret = 0;
    n = (fpage.inode_t.page / 4) + (fpage.inode_t.bank % 8) * 32;
    for (bank = 0; bank < pfs->banks; bank++) {
        offset = bank > 0 ? 1 : pfs->inode_start_page;
        if (bank == fpage.inode_t.bank || cache->map[n] & (1 << (bank % 8))) {
            if (bank != cache->bank) {
                ret = __osPfsRWInode(pfs, &cache->inode, 0, bank);
                if (ret != 0 && ret != 3) return ret;
                cache->bank = bank;
            }
            for (j = offset; hit < 2 && (j < 128); j++) {
                if (cache->inode.inode_page[j].ipage == fpage.ipage) hit++;
            }
            if (hit >= 2) return 2;
        }
    }
    return hit;
}
