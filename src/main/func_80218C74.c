#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80218C74(s16 arg0, f32 *arg1, f32 *arg2)
{
  f32 temp_fv0;
  f32 temp_fv1;
  s16 var_a0;
  temp_fv0 = *arg1; temp_fv1 = *arg2;
  
  if (arg0 < 0) {
    arg0 += 4;
  } else if (arg0 >= 4) {
    arg0 = arg0 % 4;
  }
  switch (arg0) {
    case 0:
      *arg1 = temp_fv0;
      *arg2 = temp_fv1;
      return;
    case 1:
      *arg1 = temp_fv1;
      *arg2 = -temp_fv0;
      return;
    case 2:
      *arg1 = -temp_fv0;
      *arg2 = -temp_fv1;
      return;
    case 3:
      *arg1 = -temp_fv1;
      *arg2 = temp_fv0;
      return;
  }
}

