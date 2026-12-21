typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 pad[0x39];
    u8 activebank;
} OSPfs;
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);

/* Reads the controller pak's ID block and compares it with the ID stored in the pfs; returns 0 if they match, 2 if not, or a PFS error code. */ s32 __osCheckId(OSPfs *pfs)
{
    int i;
    u8 pak_id[32];
    s32 ret;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    ret = pfsReadBlock(pfs->queue, pfs->channel, 1, pak_id);
    if (ret != 0) {
        if (ret != 2) return ret;
        ret = pfsReadBlock(pfs->queue, pfs->channel, 1, pak_id);
        if (ret != 0) return ret;
    }
    for (i = 0; i < 32; i++) {
        if (pfs->id[i] != pak_id[i]) return 2;
    }
    return 0;
}
