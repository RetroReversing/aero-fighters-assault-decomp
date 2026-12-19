#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    u8 pad[6];
    u8 status;
    u8 type2;
    u8 len;
    u8 byte1;
    u8 byte2;
    u8 byte3;
    u8 pad2[2];
} ALEvent;

void func_80238AA0(s32 seqp, s32 tempo) {
    ALEvent evt;

    evt.type = 7;
    evt.status = 0xFF;
    evt.type2 = 0x51;
    evt.byte1 = (tempo & 0xFF0000) >> 16;
    evt.byte2 = (tempo & 0xFF00) >> 8;
    evt.byte3 = tempo & 0xFF;
    alEvtqPostEvent(seqp + 0x48, &evt, 0);
}

