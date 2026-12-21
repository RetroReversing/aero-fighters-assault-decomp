s32 func_802070D4();
s32 func_8022C620();
s32 uvScRunGfx();
s32 func_8022C7C8();
s32 dumpRspLogRings();
s32 func_8022D4EC();
s32 rspLogEvent();
s32 debugPrintf();
s32 osRecvMesg();
s32 osSendMesg();
s32 osSpTaskYield();
extern char sDbgMsgRspTimeoutWakeup[];
extern char sDbgMsgRdpTimeoutWakeup[];
extern char sDbgMsgRetraceAudioBusy[];
extern char sUvScReceivedTaskZeroMsg[];
extern char sUvScHandleRetraceUnknownTaskFmt[];
extern char sUvScHandleRetraceSecondYieldMsg[];
extern char sUvScHandleRetraceGfxNoYieldMsg[];
extern void *gRspTaskPending;
extern char gRspTaskPtrs[];
extern u8 gRspTaskSentFlag;
extern u8 gRspTaskStateChar;
extern u8 gRspTaskPendingFlag;
extern u8 gRspTaskStartedFlag;
extern u8 gRspTaskYieldFlag;
extern u8 gRspTaskQueueWriteIdx;
extern u8 gRspTaskSlotOffset;
extern u8 gRspTaskAckFlag;
extern u8 gRspTaskTimeoutFrames;
extern s32 gRspTaskBusy;
extern s32 gRspLogRingValid;
extern char gSysCtx[];
extern char sSchedIntrQueue[];
extern char D_80281290[];

void func_8022CB48(void) {
    void *var_s0;
    char *__base_D_80278720;
    void *sp34;
    s32 temp_v0;
    int temp;

    __base_D_80278720 = gRspTaskPtrs;

    sp34 = NULL;
    func_802070D4();
    if (gRspTaskBusy == 0) {
        gRspLogRingValid = 1;
        if (gRspTaskStateChar != 0) {
            gRspTaskTimeoutFrames += 1;
        } else {
            gRspTaskTimeoutFrames = 0;
        }
        if (gRspTaskPendingFlag != 0) {
            gRspTaskAckFlag += 1;
        } else {
            gRspTaskAckFlag = 0;
        }
        if ((s32) gRspTaskTimeoutFrames >= 0x33) {
            debugPrintf(sDbgMsgRspTimeoutWakeup, gRspTaskStateChar, gRspTaskStateChar);
            func_8022C7C8();
            return;
        }
        if ((gRspTaskTimeoutFrames + 0x32) < (s32) gRspTaskAckFlag) {
            gRspTaskAckFlag = 0;
            debugPrintf(sDbgMsgRdpTimeoutWakeup, gRspTaskPendingFlag, gRspTaskPendingFlag);
            dumpRspLogRings();
            osSendMesg(sSchedIntrQueue, (s32 *)0x29C, 0);
            return;
        }
        if (gRspTaskStateChar == 0x61) {
            debugPrintf(sDbgMsgRetraceAudioBusy, gRspTaskStateChar);
            return;
        }
        if (gRspTaskSentFlag != 0) {
            gRspTaskSentFlag = 0;
            func_8022D4EC();
            gRspTaskSlotOffset ^= 1;
        }
        if (osRecvMesg(D_80281290, &sp34, 0) != -1) {
loop_17:
            if (sp34 == NULL) {
                debugPrintf(sUvScReceivedTaskZeroMsg);
            } else {
                temp_v0 = (*(s32 *)((char *)(sp34) + 0x10));
                if (temp_v0 == 1) {
                    temp = gRspTaskQueueWriteIdx;
                    *(s32 *)(__base_D_80278720 + (temp * 4)) = sp34;
                    gRspTaskQueueWriteIdx ^= 1;
                } else if (temp_v0 == 2) {
                    gRspTaskPending = sp34;
                } else {
                    debugPrintf(sUvScHandleRetraceUnknownTaskFmt, (u8) sp34);
                }
                if (osRecvMesg(D_80281290, &sp34, 0) != -1) {
                    goto loop_17;
                }
            }
        }
        if (gRspTaskPending != NULL) {
            if (gRspTaskStateChar == 0x67) {
                if (gRspTaskYieldFlag != 0) {
                    debugPrintf(sUvScHandleRetraceSecondYieldMsg);
                }
                if (gRspTaskStartedFlag != 0) {
                    debugPrintf(sUvScHandleRetraceGfxNoYieldMsg);
                    func_8022C7C8();
                    return;
                }
                gRspTaskStartedFlag = 1;
                rspLogEvent(1, 0x31);
                osSpTaskYield();
                goto block_35;
            }
            func_8022C620();
            goto block_35;
        }
        temp = gRspTaskSlotOffset * 4;
        if (*(s32 *)(__base_D_80278720 + temp) != 0) {
            uvScRunGfx();
        }
block_35:
        var_s0 = (*(void **)((char *)(gSysCtx) + 0x260));
        if (var_s0 != NULL) {
            do {
                osSendMesg((*(s32 **)((char *)(var_s0) + 4)), gSysCtx, 0);
                var_s0 = (*(void **)((char *)(var_s0) + 0));
            } while (var_s0 != NULL);
        }
    }
}
