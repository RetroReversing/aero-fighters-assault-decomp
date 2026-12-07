#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802000DC(s32);
int func_802000A0(void)
{
  s32 temp_t6;
  s32 var_s0;
  var_s0 = 0;
  do
  {
    func_802000DC(var_s0 & 0xFFFF);
    var_s0 = var_s0 + 1;
    temp_t6 = var_s0 & 0xFFFF;
    var_s0 = temp_t6;
    temp_t6 = var_s0;
  }
  while (temp_t6 <= 0);
}

