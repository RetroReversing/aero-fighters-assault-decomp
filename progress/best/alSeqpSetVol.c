/* Same-name source lead: alSeqpSetVol in PENNY RACERS; verified ROM source. Destination verification required. */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

/* Posts a volume-change event (type 0xA) to the sequence player's event queue. */ void alSeqpSetVol(s32 seqp_in, s32 vol) {
  
  
  s32 seqp;
    s32 pad[1];
    SeqpVolEvt volEvt;
  do { seqp = seqp_in; } while (0);

    volEvt.type = 0xA;
    volEvt.arg = vol;
    seqp = seqp + 0x48;
    alEvtqPostEvent(seqp, &volEvt, 0);
}
