s32 func_80234C78();
s32 func_80234D30(f32 *, f32 *);
void func_802CF948(void *arg0)
{
  s32 __repair_unused_frame_0;
  f32 sp3C[3];
  f32 sp30[3];
  s32 __repair_unused_frame_1;
  f32 sp24[2];
  f32 sp18;
  sp30[0] = *((f32 *) (((char *) arg0) + 0x10));
  sp30[1] = *((f32 *) (((char *) arg0) + 0x14));
  sp18 = 0.0f;
  sp30[2] = *((f32 *) (((char *) arg0) + 0x18));
  func_80234C78(sp3C, sp30, &sp18, arg0);
  func_80234D30(sp3C, sp3C);
  func_80234C78(sp24, sp3C, sp30);
  *((f32 *) (((char *) arg0) + 4)) = sp3C[1];
  *((f32 *) (((char *) arg0) + 0)) = sp3C[0];
  *((f32 *) (((char *) arg0) + 8)) = sp3C[2];
  *((f32 *) (((char *) arg0) + 0x20)) = sp24[0];
  *((f32 *) (((char *) arg0) + 0x24)) = sp24[1];
  *((f32 *) (((char *) arg0) + 0x28)) = sp24[1];
}

