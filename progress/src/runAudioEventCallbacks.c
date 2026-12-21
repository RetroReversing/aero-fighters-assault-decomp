typedef void (*EntFn)(s32, s32, s32);
typedef struct { EntFn fn; s32 val; } Ent;
typedef struct { Ent ent[10]; s32 count; } Rec;

extern void faultAssert(const char *, const char *, s32);
extern Rec gAudioEventCallbackLists[];

/* Runs every callback registered for an audio event: copies the list first so callbacks can safely change it, then calls each one. */ void runAudioEventCallbacks(s32 eventId, s32 data, s32 eventData)
{
    Rec *list;
    s32 count;
    s32 i;
    Ent copy[10];

    if (eventId != 0) {
        faultAssert("event == EVENT_FRM_BGN", "_audevent.c", 0xFF);
    }
    if (data != 0) {
        faultAssert("data == 0", "_audevent.c", 0x100);
    }
    if (eventData != 0) {
        faultAssert("eventData == 0", "_audevent.c", 0x101);
    }
    list = &gAudioEventCallbackLists[eventId];
    count = list->count;
    for (i = 0; i < count; i++) {
        copy[i] = list->ent[i];
    }
    for (i = 0; i < count; i++) {
        copy[i].fn(eventId, copy[i].val, eventData);
    }
}
