typedef void *OSMesgT;
typedef struct OSMesgQueueT OSMesgQueueT;

typedef struct {
    /* 0x00 */ u32 errStatus;
    /* 0x04 */ void *dramAddr;
    /* 0x08 */ void *C2Addr;
    /* 0x0C */ u32 sectorSize;
    /* 0x10 */ u32 C1ErrNum;
    /* 0x14 */ u32 C1ErrSector[4];
} OSBlockInfo_;

typedef struct {
    /* 0x00 */ u32 cmdType;
    /* 0x04 */ u16 transferMode;
    /* 0x06 */ u16 blockNum;
    /* 0x08 */ s32 sectorNum;
    /* 0x0C */ u32 devAddr;
    /* 0x10 */ u32 bmCtlShadow;
    /* 0x14 */ u32 seqCtlShadow;
    /* 0x18 */ OSBlockInfo_ block[2];
} OSTranxInfo_;

typedef struct OSPiHandle_ {
    /* 0x00 */ struct OSPiHandle_ *next;
    /* 0x04 */ u8 type;
    /* 0x05 */ u8 latency;
    /* 0x06 */ u8 pageSize;
    /* 0x07 */ u8 relDuration;
    /* 0x08 */ u8 pulse;
    /* 0x09 */ u8 domain;
    /* 0x0C */ u32 baseAddress;
    /* 0x10 */ u32 speed;
    /* 0x14 */ OSTranxInfo_ transferInfo;
} OSPiHandle_;

typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u8 pri;
    /* 0x03 */ u8 status;
    /* 0x04 */ OSMesgQueueT *retQueue;
} OSIoMesgHdr_;

typedef struct {
    /* 0x00 */ OSIoMesgHdr_ hdr;
    /* 0x08 */ void *dramAddr;
    /* 0x0C */ u32 devAddr;
    /* 0x10 */ u32 size;
    /* 0x14 */ OSPiHandle_ *piHandle;
} OSIoMesg_;

typedef struct {
    /* 0x00 */ s32 active;
    /* 0x04 */ void *thread;
    /* 0x08 */ OSMesgQueueT *cmdQueue;
    /* 0x0C */ OSMesgQueueT *evtQueue;
    /* 0x10 */ OSMesgQueueT *acsQueue;
    /* 0x14 */ s32 (*dma)(s32, u32, void *, u32);
    /* 0x18 */ s32 (*edma)(OSPiHandle_ *, s32, u32, void *, u32);
} OSDevMgr_;

s32 osRecvMesg(OSMesgQueueT *, OSMesgT *, s32);
s32 osSendMesg(OSMesgQueueT *, OSMesgT, s32);
s32 osPiRawWriteIo(OSPiHandle_ *, u32, u32);
void func_8024A840(u32);
void func_8024A8F0(void);

void __osDevMgrMain(void *args) {
    OSIoMesg_ *mb;
    OSMesgT em;
    OSMesgT dummy;
    s32 ret;
    OSDevMgr_ *dm;
    s32 messageSend;
    OSBlockInfo_ *blockInfo;
    OSTranxInfo_ *info;

    messageSend = 0;
    mb = NULL;
    ret = 0;
    dm = (OSDevMgr_ *) args;
    while (TRUE) {
        osRecvMesg(dm->cmdQueue, (OSMesgT *) &mb, 1);
        if (mb->piHandle != NULL && mb->piHandle->type == 2 &&
            (mb->piHandle->transferInfo.cmdType == 0 || mb->piHandle->transferInfo.cmdType == 1)) {
            info = &mb->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];
            info->sectorNum = -1;
            if (info->transferMode != 3) {
                blockInfo->dramAddr = (void *) ((u32) blockInfo->dramAddr - blockInfo->sectorSize);
            }
            if (info->transferMode == 2 && mb->piHandle->transferInfo.cmdType == 0) {
                messageSend = 1;
            } else {
                messageSend = 0;
            }
            osRecvMesg(dm->acsQueue, &dummy, 1);
            func_8024A840(0x100401);
            osPiRawWriteIo(mb->piHandle, 0x05000510, info->bmCtlShadow | 0x80000000);
            while (TRUE) {
                osRecvMesg(dm->evtQueue, &em, 1);
                osSendMesg(mb->hdr.retQueue, mb, 0);
                if (messageSend == 1 && mb->piHandle->transferInfo.block[0].errStatus == 0) {
                    messageSend = 0;
                    continue;
                }
                break;
            }
            osSendMesg(dm->acsQueue, NULL, 0);
            if (mb->piHandle->transferInfo.blockNum == 1) {
                func_8024A8F0();
            }
        } else {
            switch (mb->hdr.type) {
            case 11:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->dma(0, mb->devAddr, mb->dramAddr, mb->size);
                break;
            case 12:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->dma(1, mb->devAddr, mb->dramAddr, mb->size);
                break;
            case 15:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->edma(mb->piHandle, 0, mb->devAddr, mb->dramAddr, mb->size);
                break;
            case 16:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->edma(mb->piHandle, 1, mb->devAddr, mb->dramAddr, mb->size);
                break;
            case 10:
                osSendMesg(mb->hdr.retQueue, mb, 0);
                ret = -1;
                break;
            default:
                ret = -1;
                break;
            }
            if (ret == 0) {
                osRecvMesg(dm->evtQueue, &em, 1);
                osSendMesg(mb->hdr.retQueue, mb, 0);
                osSendMesg(dm->acsQueue, NULL, 0);
            }
        }
    }
}
