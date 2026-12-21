#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 rspLogEvent(s32, s32);
s32 debugPrintf(s32 *);
s32 startRspTask(s32);
s32 osSpTaskStartGo(s32);
s32 osWritebackDCacheAll();
extern s32 sDbgMsgRunNoAudioTask;
extern s32 gPendingAudioTask;
extern s8 gRspTaskStateChar;
extern s32 gRspTaskBusy;

/* Starts the pending audio task on the RSP if the RSP is idle; the task data starts 0x10 bytes into the pending block. */
void func_8022C620(void) {
    if (gRspTaskBusy == 0) {
        if (gPendingAudioTask == 0) {
            debugPrintf(&sDbgMsgRunNoAudioTask);
            return;
        }
        gRspTaskStateChar = 0x61;
        rspLogEvent(1, 0x29);
        osWritebackDCacheAll();
        startRspTask(gPendingAudioTask + 0x10);
        osSpTaskStartGo(gPendingAudioTask + 0x10);
    }
}

