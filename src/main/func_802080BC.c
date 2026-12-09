#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_802080BC;

s32 func_802080BC(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
  f32 d2;
  f32 d3;
  f32 d4;
  f32 t;
  d2 = arg2 - ((Rec_func_802080BC *) arg0)->m30;
  d3 = arg3 - ((Rec_func_802080BC *) arg0)->m34;
  d4 = arg4 - ((Rec_func_802080BC *) arg0)->m38;
  t = ((Rec_func_802080BC *) arg1)->m30 * d2 + ((Rec_func_802080BC *) arg1)->m34 * d3 + ((Rec_func_802080BC *) arg1)->m38 * d4;
  if (arg5 < t)
  {
    return 0;
  }
  return 1;
}

