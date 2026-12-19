#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 sBlendEpsilon;
void func_802096F4(f32 arg0, f32 arg1_in_in, f32 arg2, f32 *arg3, f32 *arg4, f32 *arg5)
{
  f32 arg1_in;
  f32 arg1;
  f32 var_fa0;
  f32 var_ft0;
  s32 temp_ft3;
  arg1_in = arg1_in_in;
  arg1 = arg1_in;
  arg1_in = 0;
  do
  {
    
    if (arg1 <= 0.0001f)
    {
      *arg3 = arg2;
      *arg4 = arg2;
      *arg5 = arg2;
      return;
    }
    if (arg0 < 0.0f)
    {
      temp_ft3 = 1.0f * 1.0f; arg0 += temp_ft3;
    }
    if (arg0 == 1.0f)
    {
      arg0 = 0;
    }
    arg0 = arg0 * 6.0f;
  }
  while (0);
  temp_ft3 = (s32) arg0;
  switch (temp_ft3)
  {
      f32 temp;
    case 0:
      *arg3 = arg2;
      *arg4 = (1.0f - ((1.0f - (arg0 - ((f32) temp_ft3))) * arg1)) * arg2;
      var_ft0 = (1.0f - arg1) * arg2; 
    *arg5 = var_ft0;


    default:
      return;

    case 1:
      temp = arg0 - ((f32) temp_ft3);
      *arg3 = (1.0f - (arg1 * temp)) * arg2;
      *arg4 = arg2;
      *arg5 = (1.0f - arg1) * arg2;
      return;

    case 2:
      *arg3 = (1.0f - arg1) * arg2;
      *arg4 = arg2;
      *arg5 = (1.0f - ((1.0f - (arg0 - ((f32) temp_ft3))) * arg1)) * arg2;
      return;

    case 3:
      *arg3 = (1.0f - arg1) * arg2;
      *arg4 = (1.0f - ((arg1 * 1.0f) * (arg0 - ((f32) temp_ft3)))) * arg2;
      *arg5 = arg2;
      return;

    case 4:
      *arg3 = (1.0f - ((1.0f - (arg0 - ((f32) temp_ft3))) * arg1)) * arg2;
      *arg4 = (1.0f - arg1) * arg2;
      *arg5 = arg2;
      return;

    case 5:
      *arg3 = arg2;
      *arg4 = (1.0f - arg1) * arg2;
      var_ft0 = (1.0f - (((0, arg1)) * (arg0 - ((f32) temp_ft3)))) * arg2;
      *arg5 = var_ft0; return;

  }

}

