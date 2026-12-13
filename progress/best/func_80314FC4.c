s32 func_8021ACB0();
s32 func_8021B4B0();
s32 func_8021B6D4();
s32 func_8021B838();
s32 func_8022A0D0();
s32 func_802AA424();
s32 func_802C572C();
s32 func_802D6DC4();
s32 func_802D6EA0();
s32 math_mtx4Identity();
extern char D_8032B594[];
extern char D_8032B5B4[];
extern char D_8032B5D4[];
extern char D_8032B5E0[];
extern s32 D_8032B734;
extern f32 D_80347304;
extern f32 D_80347308;
void func_80314FC4(u8 *arg0)
{
  f32 var_ft0;
  s32 temp_v0;
  s32 var_s0;
  s32 temp_v0_2;
  s32 sp34;
  s32 var_v1;
  if ((*((f32 *) (((s8 *) arg0) + 0xDC0))) < (*((f32 *) (((s8 *) arg0) + 0xDBC))))
  {
    u8 var_v0;
    u8 temp_t1;
    var_v0 = ((*((u8 *) (((s8 *) arg0) + 0xDBA))) + 1) & 0xFF;
    *((u8 *) (((s8 *) arg0) + 0xDBA)) = (*((u8 *) (((s8 *) arg0) + 0xDBA))) + 1;
    if (var_v0 == 0x1D)
    {
      temp_v0 = 0 & 0xFF;
      *((s8 *) (((s8 *) arg0) + 0xDB8)) = 3;
      *((u8 *) (((s8 *) arg0) + 0xDBA)) = 0U;
      *((u8 *) (((s8 *) arg0) + 0xDB9)) = (u8) (*(D_8032B5D4 + temp_v0));
      *((f32 *) (((s8 *) arg0) + 0xDBC)) = 0.0f;
      *((f32 *) (((s8 *) arg0) + 0xDC0)) = *((u8 *) (D_8032B5E0 + temp_v0));
      func_8021B6D4(*((s32 *) (((s8 *) arg0) + 4)), 0, &sp34);
      func_8021ACB0(*((s32 *) (((s8 *) arg0) + 4)), 0x130);
      func_8021B838(*((s32 *) (((s8 *) arg0) + 4)), 3);
      func_8021B4B0(*((s32 *) (((s8 *) arg0) + 4)), 0, &sp34);
      for (var_s0 = 4; var_s0 != 9; var_s0++)
      {
        func_802AA424(D_8032B734, *((s32 *) (((s8 *) arg0) + 4)), var_s0 + 2, *((s32 *) (((s8 *) arg0) + 0x14)));
      }
      math_mtx4Identity(&sp34);
      func_8022A0D0(&sp34, 0, 0x41200000, 0xC0A00000);
      func_802C572C(arg0 + 0x2AC, &sp34);
      func_802C572C(arg0 + 0x768, &sp34);
      func_802C572C(arg0 + 0xC24, &sp34);
      var_v0 = *((u8 *) (((s8 *) arg0) + 0xDBA));
    }
    temp_t1 = *(D_8032B594 + var_v0);
    *((u8 *) (((s8 *) arg0) + 0xDB9)) = temp_t1;
    if ((temp_t1 & 0xFF) == 7)
    {
      func_802D6DC4(arg0 + 0x1A4, 3, 0, 0);
    }
    else
    {
      func_802D6EA0(arg0 + 0x1A4);
    }
    temp_v0_2 = *((u8 *) (((s8 *) arg0) + 0xDB9));
    var_v1 = temp_v0_2;
    if (temp_v0_2 == 3)
    {
      var_v1 = *((u8 *) (((s8 *) arg0) + 0xDB9));
      *((f32 *) (((s8 *) arg0) + 0xDC4)) = (f32) D_80347304;
    }
    else
      if (var_v1 == 5)
    {
      *((f32 *) (((s8 *) arg0) + 0xDC4)) = 0.0f * 1.0f;
      do { do { temp_v0_2 = *((u8 *) (((s8 *) arg0) + 0xDB9)); } while (0); } while (0);
    }
    else
      if (var_v1 == 6)
    {
      *((f32 *) (((s8 *) arg0) + 0xDC4)) = (f32) D_80347308;
      do
      {
        temp_v0_2 = *((u8 *) (((s8 *) arg0) + 0xDB9));
      }
      while (0);
    }
    if (temp_v0_2 == 8)
    {
      *((f32 *) (((s8 *) arg0) + 0xDD0)) = 0.0f;
    }
    *((f32 *) (((s8 *) arg0) + 0xDBC)) = 0.0f;
    var_ft0 = (f32) (*(s16 *)(D_8032B5B4 + (*((u8 *) (((s8 *) arg0) + 0xDB9)))));
    if (((s32) (*(s16 *)(D_8032B5B4 + (*((u8 *) (((s8 *) arg0) + 0xDB9)))))) < 0)
    {
      var_ft0 += 4294967296.0f;
    }
    *((f32 *) (((s8 *) arg0) + 0xDC0)) = var_ft0;
    *((f32 *) (((s8 *) arg0) + 0xDD0)) = 0.0f;
  }
}

