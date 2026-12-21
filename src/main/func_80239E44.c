#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

s32 __osSumcalc(u8 *ptr, s32 length);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 func_80245710(void *mq, s32 channel, u16 address, u8 *buffer);

/* Adds up the 256 bytes of one controller-pak page (8 blocks of 32 bytes) into *sum, selecting the given bank for the reads and restoring bank 0 afterwards. */ s32 func_80239E44(OSPfs *pfs, u8 pageNo, u16 *sum, u8 newBank) {
    s32 i;
    s32 ret = 0;
    u8 data[32];

    pfs->activebank = newBank;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 8; i++) {
        ret = func_80245710(pfs->queue, pfs->channel, pageNo * 8 + i, data);
        if (ret != 0) {
            pfs->activebank = 0;
            __osPfsSelectBank(pfs);
            return ret;
        }
        *sum = *sum + __osSumcalc(data, 32);
    }
    pfs->activebank = 0;
    ret = __osPfsSelectBank(pfs);
    return ret;
}

