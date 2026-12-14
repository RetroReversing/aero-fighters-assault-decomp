s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 vol;
    s16 pad2;
    s32 pad3;
    s32 pad4;
} ALEvent;

void alSeqpSetVol(s32 seqp, s16 vol) {
    ALEvent evt;

    evt.type = 0xA;
    evt.vol = vol;
    alEvtqPostEvent(seqp + 0x48, &evt, 0);
}
