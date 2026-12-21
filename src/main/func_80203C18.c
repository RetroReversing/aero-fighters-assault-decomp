#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef void (*EntFn)(s32, s32, s32);
typedef struct { EntFn fn; s32 val; } Ent;
typedef struct { Ent ent[4]; s32 count; } Rec;

extern s32 debugPrintf(void *);
extern u8 sStrUnknownEventPosted[];
extern Rec gAudioEventCallbackTable[];

/* Calls every callback registered for an audio event id, passing the event id, the callback's own value and arg. Ids past 0x22 are reported and dropped. */
void func_80203C18(s32 eventId, s32 arg)
{
    Rec *record;
    s32 count;
    s32 i;
    Ent buf[4];

    if (eventId >= 0x23) {
        debugPrintf(sStrUnknownEventPosted);
        return;
    }
    record = &gAudioEventCallbackTable[eventId];
    count = record->count;
    for (i = 0; i < count; i++) {
        buf[i] = record->ent[i];
    }
    for (i = 0; i < count; i++) {
        buf[i].fn(eventId, buf[i].val, arg);
    }
}

