s32 alEvtqPostEvent(s32, s16 *, s32);
/* Posts a set-sequence event (type 13) carrying the sequence pointer to the sequence player's event queue at +0x48. */
void alSeqpSetSeq(s32 seqp, s32 seq)
{
  unsigned long long pad;
  struct 
  {
    s16 f18;
    s32 f1C;
  } __repair_frame;
  __repair_frame.f18 = 13;
  __repair_frame.f1C = seq;
  do
  {
    alEvtqPostEvent(seqp + 0x48, &__repair_frame, 0);
  }
  while (0);
}
