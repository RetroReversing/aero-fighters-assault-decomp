/* identical to func_8006D6C4 in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 address;
    u8 data[32];
    u8 datacrc;
} __OSContRamReadFormat;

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

extern u8 __osContAddressCrc(u16 addr);
extern s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
extern s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);

extern OSPifRam gContChannelDmaBuffers[4];
extern OSPifRam gContMotorStartDmaBuffers[4];
extern u8 gContPakStatusTable[32];
extern u8 gContPakSetupFlags[32];

static void buildMotorPakCmd(int channel, u16 address, u8 *buffer, OSPifRam *mdata)
{
    u8 *ptr = (u8 *)mdata->ramarray;
    __OSContRamReadFormat ramreadformat;
    int i;

    for (i = 0; i < 15; i++)
        mdata->ramarray[i] = 0;
    mdata->pifstatus = 1;
    ramreadformat.dummy = 0xFF;
    ramreadformat.txsize = 0x23;
    ramreadformat.rxsize = 1;
    ramreadformat.cmd = 3;
    ramreadformat.address = (address << 0x5) | __osContAddressCrc(address);
    ramreadformat.datacrc = 0xFF;
    for (i = 0; i < 32; i++)
        ramreadformat.data[i] = *buffer++;
    if (channel != 0) {
        for (i = 0; i < channel; i++)
            *ptr++ = 0;
    }
    *(__OSContRamReadFormat *)ptr = ramreadformat;
    ptr += sizeof(__OSContRamReadFormat);
    ptr[0] = 0xFE;
}

/* Initializes a controller pak for rumble: writes and verifies the status block at 0x400, then prepares the motor and status DMA command buffers for the channel. */ s32 initMotorPak(void *mq, OSPfs *pfs, int channel)
{
    int i;
    s32 ret;
    u8 blockBuf[32];

    pfs->queue = mq;
    pfs->channel = channel;
    pfs->status = 0;
    pfs->activebank = 0x80;

    for (i = 0; i < 32; i++)
        blockBuf[i] = 0x80;

    ret = pfsWriteBlock(mq, channel, 0x400, blockBuf, 0);
    if (ret == 2)
        ret = pfsWriteBlock(mq, channel, 0x400, blockBuf, 0);
    if (ret != 0)
        return ret;

    ret = pfsReadBlock(mq, channel, 0x400, blockBuf);
    if (ret == 2)
        ret = 4;
    if (ret != 0)
        return ret;
    if (blockBuf[31] != 0x80)
        return 0xB;

    for (i = 0; i < 32; i++) {
        gContPakSetupFlags[i] = 1;
        gContPakStatusTable[i] = 0;
    }
    buildMotorPakCmd(channel, 0x600, gContPakSetupFlags, &gContMotorStartDmaBuffers[channel]);
    buildMotorPakCmd(channel, 0x600, gContPakStatusTable, &gContChannelDmaBuffers[channel]);
    return 0;
}
