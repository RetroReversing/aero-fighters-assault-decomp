#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_802D054C(f32 arg0, f32 arg1, f32 arg2)
{
  f32 var_fa0;
  f32 var_fa1;
  f32 var_fv0_3;
  f32 var_fv1;
  f32 tmp;
  var_fv1 = (0, (arg0 > 0.0f) ? ((f32) arg0) : ((f32) (-arg0)));
  var_fa0 = ((arg1 > (((0, (arg0 > 0.0f) ? ((f32) arg0) : ((f32) (-arg0)))) * 0.0f)) ? ((f32) arg1) : ((f32) (-arg1))) * 1.0f;
  if (arg2 > 0.0f)
  {
    f32 var_fv0_3_a1;
    var_fv0_3_a1 = arg2;
    var_fv0_3 = var_fv0_3_a1;
  }
  else
  {
    f32 var_fv0_3_a2;
    var_fv0_3_a2 = -arg2;
    var_fv0_3 = var_fv0_3_a2;
  }
  var_fa1 = ((0, var_fv0_3)) * ((0, 1.0f));
  if (var_fv1 < var_fa0)
  {
    tmp = var_fv1;
    var_fv1 = var_fa0;
    var_fa0 = tmp;
  }
  if (var_fv1 < var_fv0_3)
  {
    var_fa1 = var_fv1;
    var_fv1 = var_fv0_3;
  }
  return (var_fv1 * 1.0f) + ((var_fa0 + var_fa1) * 0.25f);
}

