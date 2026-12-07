#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022FF90(u8 *arg0)
{
  s32 var_v1;
  u8 temp_v0;
  temp_v0 = *arg0;
  var_v1 = 0;
  arg0 += 1;
  if ((temp_v0 != 0) != (temp_v0 * 0))
  {
    do
    {
      temp_v0 = *arg0;
      var_v1 += 1;
      arg0 += 1;
    }
    while ((temp_v0 != 0) != 0);
  }
  return var_v1;
}

