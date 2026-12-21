s32 alClose();
s32 audioBuildFrameTask();
s32 reportAiOutOfSamples();
s32 pushMsgQueueNode();
s32 rspLogEvent();
s32 osRecvMesg();
extern char gAudioPoolBufs[];
extern char gAudioCmdMesgQueue[];
extern char gAudioMesgQueue[];
extern char gAudioALGlobals[];
extern s32 gAudioFrameCounter;
extern char gAudioSyncMesgQueue[];
extern char gSysCtx[];

typedef struct { short field_0; unsigned char pad_2[2]; int field_4; } __repair_record_sp54;
/* Audio thread main loop: waits for the sync message, then handles command messages (type 1 processes a queued update, type 10 ends the loop) until done, then closes the audio library with alClose. */ void audioThreadLoop(void *arg0) {
    s32 lastValue;
    s32 pad_x;
    void *msg;
    s32 sp48[3];
    register s32 done;

    done = 0;
    msg = NULL;
    lastValue = 0;
    osRecvMesg(gAudioSyncMesgQueue, &msg, 1);
    do { pushMsgQueueNode(gSysCtx, &sp48, gAudioCmdMesgQueue); } while (0);
    do {
        osRecvMesg(gAudioCmdMesgQueue, &msg, 1);
        do { rspLogEvent(0, 0x29); } while (0);
        switch ((((__repair_record_sp54*)msg)->field_0)) {
        case 4:
            break;
        case 1:
            if (audioBuildFrameTask((*(s32 *)((char *)((gAudioPoolBufs + (((u32) gAudioFrameCounter % 3U) * 4))) + 8)), lastValue) != 0) {
                osRecvMesg(gAudioMesgQueue, &msg, 1);
                reportAiOutOfSamples((((__repair_record_sp54*)msg)->field_4));
                lastValue = (((__repair_record_sp54*)msg)->field_4);
            }
            break;
        case 10:
            done = 1;
            break;
        }
    } while ((u32)done == 0);
    alClose(gAudioALGlobals);
}
