#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

/* Posts a MIDI set-tempo meta event (FF 51 03 tt tt tt) to the sequence player's event queue. tempo is microseconds per quarter note. */
void func_80238AA0(s32 seqp, s32 tempo) {
    ALEvent event;

    event.type = 7;
    event.status = 0xFF;
    event.type2 = 0x51;
    event.byte1 = (tempo & 0xFF0000) >> 16;
    event.byte2 = (tempo & 0xFF00) >> 8;
    event.byte3 = tempo & 0xFF;
    alEvtqPostEvent(seqp + 0x48, &event, 0);
}
