s32 sampleTimerCount();
s32 runPendingAudioTask();
s32 uvScRunGfx();
s32 recoverFromBadDisplayList();
s32 dumpRspLogRings();
s32 advanceRspLog();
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
extern void *gPendingAudioTask;
extern void *gRspTaskPtrs[2];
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
extern char gRspTaskMsgQueue[];

/* Retrace-time RSP task handler: checks for RSP and RDP timeouts, collects finished task messages, then runs or yields the pending gfx or audio task and forwards the message list. */
void handleRetraceRspTasks(void) {
    void *taskMsg;
    void *node;
    s32 taskType;

    taskMsg = NULL;
    sampleTimerCount();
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
            debugPrintf(sDbgMsgRspTimeoutWakeup, (gRspTaskStateChar | 0), gRspTaskStateChar, gRspTaskPendingFlag);
            recoverFromBadDisplayList();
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
            debugPrintf(sDbgMsgRetraceAudioBusy);
            return;
        }
        if (gRspTaskSentFlag != 0) {
            gRspTaskSentFlag = 0;
            advanceRspLog();
            gRspTaskSlotOffset ^= 1;
        }
        while (osRecvMesg(gRspTaskMsgQueue, &taskMsg, 0) != -1) {
            if (taskMsg == NULL) {
                debugPrintf(sUvScReceivedTaskZeroMsg);
                break;
            }
            taskType = *(s32 *)((char *)(taskMsg) + 0x10);
            if (taskType == 1) {
                gRspTaskPtrs[gRspTaskQueueWriteIdx] = taskMsg;
                gRspTaskQueueWriteIdx ^= 1;
            } else if (taskType == 2) {
                gPendingAudioTask = taskMsg;
            } else {
                debugPrintf(sUvScHandleRetraceUnknownTaskFmt, taskMsg);
            }
        }
        if (gPendingAudioTask != NULL) {
            if (gRspTaskStateChar == 0x67) {
                if (gRspTaskYieldFlag != 0) {
                    debugPrintf(sUvScHandleRetraceSecondYieldMsg);
                }
                if (gRspTaskStartedFlag != 0) {
                    debugPrintf(sUvScHandleRetraceGfxNoYieldMsg);
                    recoverFromBadDisplayList();
                    return;
                }
                gRspTaskStartedFlag = 1;
                rspLogEvent(1, 0x31);
                osSpTaskYield();
                goto block_35;
            }
            runPendingAudioTask();
            goto block_35;
        }
        if (gRspTaskPtrs[gRspTaskSlotOffset] != NULL) {
            uvScRunGfx();
        }
block_35:
        node = (*(void **)((char *)(gSysCtx) + 0x260));
        if (node != NULL) {
            do {
                osSendMesg((*(s32 **)((char *)(node) + 4)), gSysCtx, 0);
                node = (*(void **)((char *)(node) + 0));
            } while (node != NULL);
        }
    }
}
