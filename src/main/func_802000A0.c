#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 resetObjXform(s32);
int func_802000A0(void)
{
  s32 temp_t6;
  s32 var_s0;
  var_s0 = 0;
  do
  {
    resetObjXform(var_s0 & 0xFFFF);
    var_s0 = var_s0 + 1;
    temp_t6 = var_s0 & 0xFFFF;
    var_s0 = temp_t6;
    temp_t6 = var_s0;
  }
  while (temp_t6 <= 0);
}

