typedef void *OSMesg;
typedef struct OSThread_s {
    struct OSThread_s *next;
} OSThread;
typedef struct {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;
typedef struct {
    OSMesgQueue *messageQueue;
    OSMesg msg;
} __OSEventState;
extern __OSEventState gOsEventStateTab[];
extern OSThread *__osRunQueue;
OSThread *__osPopThread(OSThread **queue);
void func_80241EFC(OSThread **queue, OSThread *t);

/* Delivers the LEO event message (event slot 8) into its message queue if there is room, and wakes the first thread waiting to send to that queue. */ void __osLeoResume(void)
{
    __OSEventState *eventState;
    OSMesgQueue *msgQueue;
    s32 slot;

    eventState = &gOsEventStateTab[8];
    msgQueue = eventState->messageQueue;
    if (msgQueue == NULL || msgQueue->validCount >= msgQueue->msgCount)
        return;
    slot = (msgQueue->first + msgQueue->validCount) % msgQueue->msgCount;
    msgQueue->msg[slot] = eventState->msg;
    msgQueue->validCount++;
    if (msgQueue->mtqueue->next != NULL) {
        func_80241EFC(&__osRunQueue, __osPopThread(&msgQueue->mtqueue));
    }
}
