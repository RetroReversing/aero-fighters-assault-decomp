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

/* Device manager thread: takes PI requests from the command queue, runs block transfers or DMA, and replies on each request's return queue. */
void __osDevMgrMain(void *arg) {
    OSIoMesg_ *ioMsg;
    OSMesgT evtMsg;
    OSMesgT acsMsg;
    s32 result;
    OSDevMgr_ *devMgr;
    s32 messageSend;
    OSBlockInfo_ *blockInfo;
    OSTranxInfo_ *info;

    messageSend = 0;
    ioMsg = NULL;
    result = 0;
    devMgr = (OSDevMgr_ *) arg;
    while (TRUE) {
        osRecvMesg(devMgr->cmdQueue, (OSMesgT *) &ioMsg, 1);
        if (ioMsg->piHandle != NULL && ioMsg->piHandle->type == 2 &&
            (ioMsg->piHandle->transferInfo.cmdType == 0 || ioMsg->piHandle->transferInfo.cmdType == 1)) {
            info = &ioMsg->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];
            info->sectorNum = -1;
            if (info->transferMode != 3) {
                blockInfo->dramAddr = (void *) ((u32) blockInfo->dramAddr - blockInfo->sectorSize);
            }
            if (info->transferMode == 2 && ioMsg->piHandle->transferInfo.cmdType == 0) {
                messageSend = 1;
            } else {
                messageSend = 0;
            }
            osRecvMesg(devMgr->acsQueue, &acsMsg, 1);
            func_8024A840(0x100401);
            osPiRawWriteIo(ioMsg->piHandle, 0x05000510, info->bmCtlShadow | 0x80000000);
            while (TRUE) {
                osRecvMesg(devMgr->evtQueue, &evtMsg, 1);
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                if (messageSend == 1 && ioMsg->piHandle->transferInfo.block[0].errStatus == 0) {
                    messageSend = 0;
                    continue;
                }
                break;
            }
            osSendMesg(devMgr->acsQueue, NULL, 0);
            if (ioMsg->piHandle->transferInfo.blockNum == 1) {
                func_8024A8F0();
            }
        } else {
            switch (ioMsg->hdr.type) {
            case 11:
                osRecvMesg(devMgr->acsQueue, &acsMsg, 1);
                result = devMgr->dma(0, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 12:
                osRecvMesg(devMgr->acsQueue, &acsMsg, 1);
                result = devMgr->dma(1, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 15:
                osRecvMesg(devMgr->acsQueue, &acsMsg, 1);
                result = devMgr->edma(ioMsg->piHandle, 0, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 16:
                osRecvMesg(devMgr->acsQueue, &acsMsg, 1);
                result = devMgr->edma(ioMsg->piHandle, 1, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 10:
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                result = -1;
                break;
            default:
                result = -1;
                break;
            }
            if (result == 0) {
                osRecvMesg(devMgr->evtQueue, &evtMsg, 1);
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                osSendMesg(devMgr->acsQueue, NULL, 0);
            }
        }
    }
}
