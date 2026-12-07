#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct
{
  unsigned char pad_0[20];
  s32 count;
  unsigned char pad_18[4];
  s32 *list;
} Obj14;

s32 func_80244770(Obj14 *arg0, s32 arg1, s32 arg2)
{
  s32 *list = arg0->list;
  if (arg1 == 2)
  {
    list[arg0->count] = arg2;
    arg0->count += 1;
  }
  return 0;
}

