s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 vol;
    s16 pad2;
    s32 pad3;
    s32 pad4;
} ALEvent;

/* Posts a volume-change event (type 0xA) to the sequence player's event queue. */
void alSeqpSetVol(s32 seqPlayer, s16 volume) {
    ALEvent volEvent;

    volEvent.type = 0xA;
    volEvent.vol = volume;
    alEvtqPostEvent(seqPlayer + 0x48, &volEvent, 0);
}
