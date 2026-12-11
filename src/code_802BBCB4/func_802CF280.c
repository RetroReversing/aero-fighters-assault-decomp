#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_803003A4(f32);
extern f32 D_80342A18;
extern f32 D_80342A1C;
extern f32 D_80342A20;
void func_802CF280(f32 arg0, f32 arg1, f32 arg2, void *arg3)
{
  f32 var_fs1;
  f32 var_fa0;
  f32 var_fa1;
  f32 var_fs3;
  f32 var_fs2;
  f32 var_fv1;
  if (arg0 == 0.0f) {
    var_fs2 = 1.0f;
    var_fs3 = 0.0f;
  } else {
    var_fs3 = func_803003A4(arg0);
    var_fs2 = func_803003A4(arg0 + D_80342A18);
  }
  if (arg1 == 0.0f) {
    var_fs1 = 0.0f;
    var_fa1 = 1.0f;
  } else {
    var_fs1 = func_803003A4(arg1);
    do { var_fa1 = arg1; var_fa1 += D_80342A1C; var_fa1 = func_803003A4(var_fa1); } while (0);
  }
  {
    f32 var_ft4;
    f32 var_ft5;
    if (arg2 == 0.0f) {
      var_fv1 = 0.0f;
      var_fa0 = 1.0f;
      var_ft4 = 0.0f;
      var_ft5 = var_fs1;
    } else {
      var_fv1 = func_803003A4(arg2);
      var_fa0 = func_803003A4(arg2 + D_80342A20);
      var_ft4 = var_fv1 * var_fs1;
      var_ft5 = var_fa0 * var_fs1;
    }
    *((f32 *) (((char *) arg3) + 0x30)) = 0.0f;
    *((f32 *) (((char *) arg3) + 0x34)) = 0.0f;
    *((f32 *) (((char *) arg3) + 0x18)) = var_fs1;
    *((f32 *) (((char *) arg3) + 0x38)) = 0.0f;
    *((f32 *) (((char *) arg3) + 0xC)) = 0.0f;
    *((f32 *) (((char *) arg3) + 0x1C)) = 0.0f;
    *((f32 *) (((char *) arg3) + 0x2C)) = 0.0f;
    *((f32 *) (((char *) arg3) + 0)) = (var_fa0 * var_fs2) - (var_ft4 * var_fs3);
    *((f32 *) (((char *) arg3) + 0x10)) = (-var_fa1) * var_fs3;
    *((f32 *) (((char *) arg3) + 0x20)) = (var_fv1 * var_fs2) + (var_ft5 * var_fs3);
    *((f32 *) (((char *) arg3) + 4)) = (var_fa0 * var_fs3) + (var_ft4 * var_fs2);
    *((f32 *) (((char *) arg3) + 0x14)) = var_fa1 * var_fs2;
    *((f32 *) (((char *) arg3) + 0x24)) = (var_fv1 * var_fs3) - (var_ft5 * var_fs2);
    *((f32 *) (((char *) arg3) + 8)) = (-var_fv1) * var_fa1;
    *((f32 *) (((char *) arg3) + 0x28)) = var_fa0 * var_fa1;
    *((f32 *) (((char *) arg3) + 0x3C)) = 1.0f;
  }
}

