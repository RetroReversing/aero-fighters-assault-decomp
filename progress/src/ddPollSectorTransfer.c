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
s32 piRawStartDma(OSPiHandle *h, s32 dir, u32 devAddr, void *dramAddr, u32 size);
#define IO_READ(a) (*(volatile u32 *)(a))
#define IO_WRITE(a, d) (*(volatile u32 *)(a) = (d))
#define WAIT_ON_IOBUSY(s) s = IO_READ(0xA4600010); while (s & 2) s = IO_READ(0xA4600010)

/* Called from the DD interrupt path: checks the drive's status registers for the
   current sector transfer and either restarts the next sector DMA, finishes the
   block, or flags an error (errStatus) and resumes the drive command. */
s32 ddPollSectorTransfer(void) {
    u32 ddStatus;
    volatile u32 piStatus;
    u32 bmStatus;
    __OSTranxInfo *xfer;
    __OSBlockInfo *blk;

    if (gDdDetected == 0) {
        return 0;
    }
    xfer = &gDdStatePtr->transferInfo;
    blk = &xfer->block[xfer->blockNum];
    piStatus = IO_READ(0xA4600010);
    if (piStatus & 1) {
        IO_WRITE(0xA4600010, 3);
        WAIT_ON_IOBUSY(piStatus);
        ddStatus = IO_READ(0xA5000508);
        if (ddStatus & 0x02000000) {
            WAIT_ON_IOBUSY(piStatus);
            IO_WRITE(0xA5000510, xfer->bmCtlShadow | 0x01000000);
        }
        blk->errStatus = 75;
        ddResumeCmd();
        return 1;
    }
    WAIT_ON_IOBUSY(piStatus);
    ddStatus = IO_READ(0xA5000508);
    if (ddStatus & 0x02000000) {
        WAIT_ON_IOBUSY(piStatus);
        IO_WRITE(0xA5000510, xfer->bmCtlShadow | 0x01000000);
        blk->errStatus = 0;
        return 0;
    }
    if (ddStatus & 0x08000000) {
        blk->errStatus = 3;
        __osLeoResume();
        IO_WRITE(0xA4600010, 2);
        gDdStatusFlags |= 0x00100401;
        return 1;
    }
    if (xfer->cmdType == 1) {
        if ((ddStatus & 0x40000000) == 0) {
            if (xfer->sectorNum + 1 != xfer->transferMode * 85) {
                blk->errStatus = 6;
                ddResumeCmd();
                return 1;
            }
            IO_WRITE(0xA4600010, 2);
            gDdStatusFlags |= 0x00100401;
            blk->errStatus = 0;
            __osLeoResume();
            return 1;
        } else {
            blk->dramAddr = (void *)((u32)blk->dramAddr + blk->sectorSize);
            xfer->sectorNum++;
            piRawStartDma(gDdStatePtr, 1, 0x05000400, blk->dramAddr, blk->sectorSize);
            return 1;
        }
    } else if (xfer->cmdType == 0) {
        if (xfer->transferMode == 3) {
            if (xfer->sectorNum > (s32)blk->C1ErrNum + 17) {
                blk->errStatus = 0;
                ddResumeCmd();
                return 1;
            }
            if ((ddStatus & 0x40000000) == 0) {
                blk->errStatus = 17;
                ddResumeCmd();
                return 1;
            }
        } else {
            blk->dramAddr = (void *)((u32)blk->dramAddr + blk->sectorSize);
        }
        bmStatus = IO_READ(0xA5000510);
        if ((bmStatus & 0x00200000 && bmStatus & 0x00400000) || bmStatus & 0x02000000) {
            if (blk->C1ErrNum > 3) {
                if (xfer->transferMode != 3 || xfer->sectorNum > 0x52) {
                    blk->errStatus = 17;
                    ddResumeCmd();
                    return 1;
                }
            } else {
                int errNum = blk->C1ErrNum;
                blk->C1ErrSector[errNum] = xfer->sectorNum + 1;
            }
            blk->C1ErrNum++;
        }
        if (ddStatus & 0x10000000) {
            if (xfer->sectorNum != 87) {
                blk->errStatus = 6;
                ddResumeCmd();
            }
            if (xfer->transferMode == 2 && xfer->blockNum == 0) {
                xfer->blockNum = 1;
                xfer->sectorNum = -1;
                xfer->block[1].dramAddr = (void *)((u32)xfer->block[1].dramAddr - xfer->block[1].sectorSize);
            } else {
                IO_WRITE(0xA4600010, 2);
                gDdStatusFlags |= 0x00100401;
            }
            piRawStartDma(gDdStatePtr, 0, 0x05000000, blk->C2Addr, blk->sectorSize * 4);
            blk->errStatus = 0;
            return 1;
        }
        if (xfer->sectorNum == -1 && xfer->transferMode == 2 && xfer->blockNum == 1) {
            __OSBlockInfo *prevBlk = &xfer->block[0];
            if (prevBlk->C1ErrNum == 0) {
                if (((u32 *)prevBlk->C2Addr)[0] | ((u32 *)prevBlk->C2Addr)[1] | ((u32 *)prevBlk->C2Addr)[2] | ((u32 *)prevBlk->C2Addr)[3]) {
                    blk->errStatus = 6;
                    ddResumeCmd();
                    return 1;
                }
            }
            blk->errStatus = 0;
            __osLeoResume();
        }
        xfer->sectorNum++;
        if (ddStatus & 0x40000000) {
            if (xfer->sectorNum > 0x54) {
                blk->errStatus = 6;
                ddResumeCmd();
                return 1;
            }
            piRawStartDma(gDdStatePtr, 0, 0x05000400, blk->dramAddr, blk->sectorSize);
            blk->errStatus = 0;
            return 1;
        } else if (xfer->sectorNum < 0x55) {
            blk->errStatus = 6;
            ddResumeCmd();
            return 1;
        }
        return 1;
    } else {
        blk->errStatus = 75;
        ddResumeCmd();
        return 1;
    }
}
