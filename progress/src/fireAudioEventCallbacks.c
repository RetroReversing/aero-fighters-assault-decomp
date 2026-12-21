typedef void (*AudioEventFn)(s32, s32, s32);
typedef struct { AudioEventFn fn; s32 val; } AudioEventCallback;
typedef struct { AudioEventCallback ent[10]; s32 count; } AudioEventCallbackList;

extern void faultAssert(const char *, const char *, s32);
extern AudioEventCallbackList gAudioEventCallbackLists[];

/* Fires every callback registered for an audio event. Only the frame-end event (1) is valid here.
 * The callback list is copied first, so callbacks may change the list without affecting this loop. */
void fireAudioEventCallbacks(s32 event, s32 data, s32 eventData)
{
    AudioEventCallbackList *list;
    s32 count;
    s32 i;
    AudioEventCallback snapshot[10];

    if (event != 1) {
        faultAssert("event == EVENT_FRM_END", "_audevent.c", 0x11E);
    }
    if (data != 0) {
        faultAssert("data == 0", "_audevent.c", 0x11F);
    }
    if (eventData != 0) {
        faultAssert("eventData == 0", "_audevent.c", 0x120);
    }
    list = &gAudioEventCallbackLists[event];
    count = list->count;
    for (i = 0; i < count; i++) {
        snapshot[i] = list->ent[i];
    }
    for (i = 0; i < count; i++) {
        snapshot[i].fn(event, snapshot[i].val, eventData);
    }
}
