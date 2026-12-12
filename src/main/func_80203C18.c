#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef void (*EntFn)(s32, s32, s32);
typedef struct { EntFn fn; s32 val; } Ent;
typedef struct { Ent ent[4]; s32 count; } Rec;

extern s32 func_80231A24(void *);
extern u8 sStrUnknownEventPosted[];
extern Rec gAudioEventCallbackTable[];

void func_80203C18(s32 arg0, s32 arg1) {
    Rec *rec;
    s32 count;
    s32 i;
    Ent buf[4];

    if (arg0 >= 0x23) {
        func_80231A24(sStrUnknownEventPosted);
        return;
    }
    rec = &gAudioEventCallbackTable[arg0];
    count = rec->count;
    for (i = 0; i < count; i++) {
        buf[i] = rec->ent[i];
    }
    for (i = 0; i < count; i++) {
        buf[i].fn(arg0, buf[i].val, arg1);
    }
}
