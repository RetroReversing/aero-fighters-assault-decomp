s32 alEvtqPostEvent(s32, s16 *, s32);
/* Posts a set-bank event (type 0xE) carrying the bank pointer to the sequence player's event queue at +0x48. */
void alSeqpSetBank(s32 seqp, s32 bank)
{
  unsigned long long pad;
  struct 
  {
    s16 f18;
    s32 f1C;
  } __repair_frame;
  __repair_frame.f18 = 0xE;
  __repair_frame.f1C = bank;
  do
  {
    alEvtqPostEvent(seqp + 0x48, &__repair_frame, 0);
  }
  while (0);
}
