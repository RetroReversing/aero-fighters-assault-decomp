s32 func_8022FF40();
s32 func_8022FF90();
s32 func_80231A24();
extern void *D_8024E710;
extern u8 D_8024E764;
extern u8 D_8024E768;
extern u8 D_8024E76C;
extern u8 D_8024E770;
extern f32 D_8024E77C;
extern f32 D_8024E780;
extern s32 D_8024E784[];
extern s32 D_8024E78C;
extern char D_802536D4[];
extern char D_802710E0[];
void func_8021E87C(s32 arg0, s32 arg1, u8 *arg2)
{
  u8 *__base_D_802710E0;
  s32 __index_D_802710E0;
  s32 temp_a1;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 var_s0;
  s32 var_s1;
  s32 var_s7;
  char *var_s2;
  void *temp_s3;
  void *temp_v0;
  u8 *temp_v0_4;
  temp_v0 = D_802710E0 + (D_8024E78C * 0x4C);
  __base_D_802710E0 = 0;
  temp_s3 = *((s32 *) ((*((s32 *) (((char *) D_8024E710) + 0x44))) + (D_8024E784[0] * 4)));
  *((s32 *) (((char *) temp_v0) + 0)) = arg0;
  do
  {
    temp_a1 = 0xF0;
    temp_a1 -= (arg1 + ((s32) (((f32) (*((s16 *) (((char *) (*((s32 **) (((char *) temp_s3) + 0xC)))) + 0x1C)))) * D_8024E780)));
  }
  while (0);
  *((s32 *) (((char *) temp_v0) + 4)) = temp_a1;
  *((u8 *) (((char *) temp_v0) + 0x10)) = (u8) D_8024E764;
  *((u8 *) (((char *) temp_v0) + 0x11)) = (u8) D_8024E768;
  *((u8 *) (((char *) temp_v0) + 0x12)) = (u8) D_8024E76C;
  *((u8 *) (((char *) temp_v0) + 0x13)) = (u8) D_8024E770;
  *((f32 *) (((char *) temp_v0) + 0xC)) = (f32) D_8024E780;
  *((f32 *) (((char *) temp_v0) + 8)) = (f32) D_8024E77C;
  temp_v0_2 = func_8022FF90(arg2);
  do
  {
    var_s7 = temp_v0_2;
  }
  while (0);
  if (temp_v0_2 >= 0x1A)
  {
    *((s8 *) (((char *) arg2) + 0x18)) = 0;
    var_s7 = 0x19;
  }
  var_s1 = 0;
  if (var_s7 > 0)
  {
    var_s2 = arg2;
    var_s0 = 0;
    do
    {
      temp_v0_3 = func_8022FF40(*((s32 *) (((char *) temp_s3) + 0)), *((u8 *) var_s2));
      var_s1 += 1;
      if (temp_v0_3 != 0)
      {
        __index_D_802710E0 = D_8024E78C * 0x4C;
        __base_D_802710E0 = D_802710E0;
        {
          u8 *__fence___base_D_802710E0;
          do
          {
            __fence___base_D_802710E0 = __base_D_802710E0;
          }
          while (0);
          *((s16 *) (((char *) ((__fence___base_D_802710E0 + __index_D_802710E0) + var_s0)) + 0x14)) = (s16) (temp_v0_3 - (*((s32 *) (((char *) temp_s3) + 0))));
        }
      }
      else
      {
        *((s16 *) (((char *) ((D_802710E0 + (D_8024E78C * (0x4C & 0xFFFFFFFF))) + (var_s0 & 0xFF))) + 0x14)) = -2;
      }
      var_s2 += 1;
      var_s0 += 2;
    }
    while (var_s1 != var_s7);
  }
  temp_v0_3 = (D_8024E78C * 0x4C); temp_v0_4 = D_802710E0 + temp_v0_3;
  *((s16 *) (((char *) (temp_v0_4 + (var_s7 * 2))) + 0x14)) = -1;
  *((s32 *) (((char *) temp_v0_4) + 0x48)) = (s32) (*((s32 *) ((*((s32 *) (((char *) D_8024E710) + 0x44))) + (D_8024E784[0] * 4))));
  if (D_8024E78C >= 0x22)
  {
    func_80231A24(D_802536D4);
    return;
  }
  D_8024E78C += 1;
}

