/* adapted from similar verified C in alSeqpStop in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);
/* Queues a play event (type 15) on a sequence player's event queue, which lives at seqp + 0x48. */ void alSeqpPlay(s32 seqp)
{
  volatile long long pad;
  volatile s32 scratch;
  struct 
  {
    s16 f18;
  } __repair_frame;
  do
  {
    __repair_frame.f18 = 15;
  }
  while (0);
  alEvtqPostEvent(seqp + 0x48, &__repair_frame, 0);
}

