typedef struct Rec_func_80304D80_arg4 {
  f32 m0;
  f32 m4;
  f32 m8;
  f32 mC;
  f32 m10;
  f32 m14;
} Rec_func_80304D80_arg4;

typedef struct { f32 v; } Field_f32;
void func_80304D80(f32 arg0_in, void *arg1, void *arg2, void *arg3, Rec_func_80304D80_arg4 *arg4, void *arg5)
{
  f32 arg0;
  f32 sp48;
  f32 sp4C;
  f32 sp54;
  f64 temp_fv1;
  f64 temp_fs0;
  f32 temp_fa1;
  f64 temp_fv0;
  f64 temp_ft4;
  f64 temp_ft5;
  f32 temp_fs4;
  f32 temp_fs5;
  register f32 temp_ft3;
  f32 temp_fs3;
  f32 temp_fs2;
  f32 sp40;
  f32 temp;
  arg0 = arg0_in;
  temp = arg0 * arg0;
  sp40 = temp;
  arg0_in = 0;
  temp_ft3 = sp40 * arg0;
  temp_fa1 = (f32) ((((0, 1.0)) - ((f64) 0.0f)) / ((long) 2.0f));
  temp_fv0 = (f64) temp_fa1;
  temp_ft4 = 2.0f * temp_fv0;
  temp_ft5 = (f64) (temp_fa1 * arg0);
  temp_fv1 = (f64) sp40;
  temp_fs2 = (f32) ((((f64) ((-temp_fa1) * temp_ft3)) + (temp_ft4 * temp_fv1)) - temp_ft5);
  sp54 = temp_fs2;
  temp_fs0 = (f64) temp_ft3;
  temp_fs3 = (f32) ((((2.0f - temp_fv0) * temp_fs0) + ((temp_fv0 - 3.0) * temp_fv1)) + 1.0);
  ;
  sp4C = (f32) ((((temp_fv0 - 2.0f) * temp_fs0) + ((3.0 - temp_ft4) * ((f64) sp40))) + temp_ft5);
  temp_fs5 = (temp_fa1 * temp_ft3) - (temp_fa1 * sp40);
  sp48 = temp_fs5;
  (*((f32 *) (((char *) (((char *) arg5) + 0)) + 0x0))) = (f32) ((((((*((f32 *) (((char *) (((char *) arg1) + 0)) + 0x0)))) * temp_fs2) + (((*((f32 *) (((char *) (((char *) arg2) + 0)) + 0x0)))) * temp_fs3)) + (((*((f32 *) (((char *) (((char *) arg3) + 0)) + 0x0)))) * ((f32) ((((temp_fv0 - 2.0f) * temp_fs0) + ((3.0 - temp_ft4) * ((f64) sp40))) + temp_ft5)))) + ((arg4->m0) * temp_fs5));
  (*((f32 *) (((char *) (((char *) arg5) + 4)) + 0x0))) = (f32) ((((((*((f32 *) (((char *) (((char *) arg1) + 4)) + 0x0)))) * temp_fs2) + (((*((f32 *) (((char *) (((char *) arg2) + 4)) + 0x0)))) * temp_fs3)) + (((*((f32 *) (((char *) (((char *) arg3) + 4)) + 0x0)))) * ((f32) ((((temp_fv0 - 2.0f) * temp_fs0) + ((3.0 - temp_ft4) * ((f64) sp40))) + temp_ft5)))) + ((arg4->m4) * temp_fs5));
  (*((f32 *) (((char *) (((char *) arg5) + 8)) + 0x0))) = (f32) ((((((*((f32 *) (((char *) (((char *) arg1) + 8)) + 0x0)))) * temp_fs2) + (((*((f32 *) (((char *) (((char *) arg2) + 8)) + 0x0)))) * temp_fs3)) + (((*((f32 *) (((char *) (((char *) arg3) + 8)) + 0x0)))) * ((f32) ((((temp_fv0 - 2.0f) * temp_fs0) + ((3.0 - temp_ft4) * ((f64) sp40))) + temp_ft5)))) + ((arg4->m8) * temp_fs5));
  (*((f32 *) (((char *) (((char *) arg5) + 0xC)) + 0x0))) = (f32) ((((((*((f32 *) (((char *) (((char *) arg1) + 0xC)) + 0x0)))) * sp54) + (((*((f32 *) (((char *) (((char *) arg2) + 0xC)) + 0x0)))) * temp_fs3)) + (((*((f32 *) (((char *) (((char *) arg3) + 0xC)) + 0x0)))) * sp4C)) + ((arg4->mC) * sp48));
  (*((f32 *) (((char *) (((char *) arg5) + 0x10)) + 0x0))) = (f32) ((((((*((f32 *) (((char *) (((char *) arg1) + 0x10)) + 0x0)))) * sp54) + (((*((f32 *) (((char *) (((char *) arg2) + 0x10)) + 0x0)))) * temp_fs3)) + (((*((f32 *) (((char *) (((char *) arg3) + 0x10)) + 0x0)))) * sp4C)) + ((arg4->m10) * sp48));
  (*((f32 *) (((char *) (((char *) arg5) + 0x14)) + 0x0))) = (f32) ((((((*((f32 *) (((char *) (((char *) arg1) + 0x14)) + 0x0)))) * sp54) + (((*((f32 *) (((char *) (((char *) arg2) + 0x14)) + 0x0)))) * temp_fs3)) + (((*((f32 *) (((char *) (((char *) arg3) + 0x14)) + 0x0)))) * sp4C)) + ((arg4->m14) * sp48));
}

