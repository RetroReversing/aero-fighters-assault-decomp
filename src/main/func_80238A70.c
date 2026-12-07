#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in alSeqpStop in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);
void func_80238A70(s32 arg0)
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
  alEvtqPostEvent(arg0 + 0x48, &__repair_frame, 0);
}


