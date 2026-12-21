typedef void (*AudioEventFn)(s32, s32, s32);
typedef struct { AudioEventFn fn; s32 val; } AudioEventCallback;
typedef struct { AudioEventCallback ent[10]; s32 count; } AudioEventCallbackList;

extern void faultAssert(const char *, const char *, s32);
extern AudioEventCallbackList gAudioEventCallbackLists[];

/* Fires every callback registered for an audio event below EVENT_ANIM (0 or 1).
 * The callback list is copied first, so callbacks may change the list without affecting this loop. */
void fireAudioAnimEventCallbacks(s32 event, s32 data, s32 eventData)
{
    AudioEventCallbackList *list;
    s32 count;
    s32 i;
    AudioEventCallback snapshot[10];

    if (event >= 2) {
        faultAssert("event < EVENT_ANIM", "_audevent.c", 0x13C);
    }
    if (data != 0) {
        faultAssert("data == 0", "_audevent.c", 0x13D);
    }
    if (eventData != 0) {
        faultAssert("eventData == 0", "_audevent.c", 0x13E);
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
