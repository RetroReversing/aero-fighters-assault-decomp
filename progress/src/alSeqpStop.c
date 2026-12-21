s32 alEvtqPostEvent(s32, s16 *, s32);
/* Queues a stop event (type 0x11) on a sequence player's event queue, which lives at seqp + 0x48. */ void alSeqpStop(s32 seqp)
{
  volatile long long pad;
  volatile s32 scratch;
  struct 
  {
    s16 f18;
  } __repair_frame;
  do
  {
    __repair_frame.f18 = 0x11;
  }
  while (0);
  alEvtqPostEvent(seqp + 0x48, &__repair_frame, 0);
}

