/* identical to func_800DB420 in Chameleon Twist (matched), with its names changed by decompdecomp */
/* identical to func_8005AD80 in HEXEN (matched), with its names changed by decompdecomp */
typedef struct { u32 errStatus; void *dramAddr; void *C2Addr; u32 sectorSize; u32 C1ErrNum; u32 C1ErrSector[4]; } __OSBlockInfo;
typedef struct { u32 cmdType; u16 transferMode; u16 blockNum; s32 sectorNum; u32 devAddr; u32 bmCtlShadow; u32 seqCtlShadow; __OSBlockInfo block[2]; } __OSTranxInfo;
typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8 type, latency, pageSize, relDuration, pulse, domain;
    u32 baseAddress;
    u32 speed;
    __OSTranxInfo transferInfo;
} OSPiHandle;
extern OSPiHandle *gDdStatePtr;
extern s32 gDdDetected;
extern u32 gDdStatusFlags;
void __osLeoResume(void);
void ddResumeCmd(void);
s32 func_80248C50(OSPiHandle *h, s32 dir, u32 devAddr, void *dramAddr, u32 size);
#define IO_READ(a) (*(volatile u32 *)(a))
#define IO_WRITE(a, d) (*(volatile u32 *)(a) = (d))
#define WAIT_ON_IOBUSY(s) s = IO_READ(0xA4600010); while (s & 2) s = IO_READ(0xA4600010)

s32 func_802482B0(void) {
    u32 stat;
    volatile u32 pi_stat;
    u32 bm_stat;
    __OSTranxInfo *info;
    __OSBlockInfo *blockInfo;

    if (gDdDetected == 0) {
        return 0;
    }
    info = &gDdStatePtr->transferInfo;
    blockInfo = &info->block[info->blockNum];
    pi_stat = IO_READ(0xA4600010);
    if (pi_stat & 1) {
        IO_WRITE(0xA4600010, 3);
        WAIT_ON_IOBUSY(pi_stat);
        stat = IO_READ(0xA5000508);
        if (stat & 0x02000000) {
            WAIT_ON_IOBUSY(pi_stat);
            IO_WRITE(0xA5000510, info->bmCtlShadow | 0x01000000);
        }
        blockInfo->errStatus = 75;
        ddResumeCmd();
        return 1;
    }
    WAIT_ON_IOBUSY(pi_stat);
    stat = IO_READ(0xA5000508);
    if (stat & 0x02000000) {
        WAIT_ON_IOBUSY(pi_stat);
        IO_WRITE(0xA5000510, info->bmCtlShadow | 0x01000000);
        blockInfo->errStatus = 0;
        return 0;
    }
    if (stat & 0x08000000) {
        blockInfo->errStatus = 3;
        __osLeoResume();
        IO_WRITE(0xA4600010, 2);
        gDdStatusFlags |= 0x00100401;
        return 1;
    }
    if (info->cmdType == 1) {
        if ((stat & 0x40000000) == 0) {
            if (info->sectorNum + 1 != info->transferMode * 85) {
                blockInfo->errStatus = 6;
                ddResumeCmd();
                return 1;
            }
            IO_WRITE(0xA4600010, 2);
            gDdStatusFlags |= 0x00100401;
            blockInfo->errStatus = 0;
            __osLeoResume();
            return 1;
        } else {
            blockInfo->dramAddr = (void *)((u32)blockInfo->dramAddr + blockInfo->sectorSize);
            info->sectorNum++;
            func_80248C50(gDdStatePtr, 1, 0x05000400, blockInfo->dramAddr, blockInfo->sectorSize);
            return 1;
        }
    } else if (info->cmdType == 0) {
        if (info->transferMode == 3) {
            if (info->sectorNum > (s32)blockInfo->C1ErrNum + 17) {
                blockInfo->errStatus = 0;
                ddResumeCmd();
                return 1;
            }
            if ((stat & 0x40000000) == 0) {
                blockInfo->errStatus = 17;
                ddResumeCmd();
                return 1;
            }
        } else {
            blockInfo->dramAddr = (void *)((u32)blockInfo->dramAddr + blockInfo->sectorSize);
        }
        bm_stat = IO_READ(0xA5000510);
        if ((bm_stat & 0x00200000 && bm_stat & 0x00400000) || bm_stat & 0x02000000) {
            if (blockInfo->C1ErrNum > 3) {
                if (info->transferMode != 3 || info->sectorNum > 0x52) {
                    blockInfo->errStatus = 17;
                    ddResumeCmd();
                    return 1;
                }
            } else {
                int errNum = blockInfo->C1ErrNum;
                blockInfo->C1ErrSector[errNum] = info->sectorNum + 1;
            }
            blockInfo->C1ErrNum++;
        }
        if (stat & 0x10000000) {
            if (info->sectorNum != 87) {
                blockInfo->errStatus = 6;
                ddResumeCmd();
            }
            if (info->transferMode == 2 && info->blockNum == 0) {
                info->blockNum = 1;
                info->sectorNum = -1;
                info->block[1].dramAddr = (void *)((u32)info->block[1].dramAddr - info->block[1].sectorSize);
            } else {
                IO_WRITE(0xA4600010, 2);
                gDdStatusFlags |= 0x00100401;
            }
            func_80248C50(gDdStatePtr, 0, 0x05000000, blockInfo->C2Addr, blockInfo->sectorSize * 4);
            blockInfo->errStatus = 0;
            return 1;
        }
        if (info->sectorNum == -1 && info->transferMode == 2 && info->blockNum == 1) {
            __OSBlockInfo *bptr = &info->block[0];
            if (bptr->C1ErrNum == 0) {
                if (((u32 *)bptr->C2Addr)[0] | ((u32 *)bptr->C2Addr)[1] | ((u32 *)bptr->C2Addr)[2] | ((u32 *)bptr->C2Addr)[3]) {
                    blockInfo->errStatus = 6;
                    ddResumeCmd();
                    return 1;
                }
            }
            blockInfo->errStatus = 0;
            __osLeoResume();
        }
        info->sectorNum++;
        if (stat & 0x40000000) {
            if (info->sectorNum > 0x54) {
                blockInfo->errStatus = 6;
                ddResumeCmd();
                return 1;
            }
            func_80248C50(gDdStatePtr, 0, 0x05000400, blockInfo->dramAddr, blockInfo->sectorSize);
            blockInfo->errStatus = 0;
            return 1;
        } else if (info->sectorNum < 0x55) {
            blockInfo->errStatus = 6;
            ddResumeCmd();
            return 1;
        }
        return 1;
    } else {
        blockInfo->errStatus = 75;
        ddResumeCmd();
        return 1;
    }
}
