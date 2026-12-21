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
s32 func_80245710(void *mq, s32 channel, u16 address, u8 *buffer);

/* Scans the pack's directory for the entry matching company_code, game_code and the optional game name and extension; stores its index in *file_no (or -1) and returns the read error if any. */ s32 osPfsFindFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no) {
    s32 dirIdx;
    int i;
    __OSDir dir;
    s32 err;
    int mismatch;

    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    for (dirIdx = 0; dirIdx < pfs->dir_size; dirIdx++) {
        err = func_80245710(pfs->queue, pfs->channel, pfs->dir_table + dirIdx, (u8 *)&dir);
        if (err != 0) {
            return err;
        }
        if (dir.company_code == company_code && dir.game_code == game_code) {
            mismatch = 0;
            if (game_name != NULL) {
                for (i = 0; i < 16; i++) {
                    if (dir.game_name[i] != game_name[i]) {
                        mismatch = 1;
                        break;
                    }
                }
            }
            if (ext_name != NULL && mismatch == 0) {
                for (i = 0; i < 4; i++) {
                    if (dir.ext_name[i] != ext_name[i]) {
                        mismatch = 1;
                        break;
                    }
                }
            }
            if (mismatch == 0) {
                *file_no = dirIdx;
                return err;
            }
        }
    }
    *file_no = -1;
    return 5;
}
