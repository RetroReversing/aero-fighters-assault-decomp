f32 func_80234AF0();
f32 func_802CF450(f32, f32);
f32 func_80317E40();
f32 func_803185F8();
extern f32 D_8032AA78;
extern f32 D_8032AA7C;
extern f32 D_80343DC4;
extern f32 D_80343DC8;
extern f32 D_80343DCC;
extern f32 D_80343DD0;
extern f32 D_80343DD4;
extern f32 D_80343DD8;
extern f32 D_80343DDC;
typedef struct 
{
  unsigned char pad[44];
  int value;
} __repair_field_2C;
typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x20];
    f32 m38;
    f32 m3C;
    s32 m40;
    char pad44[0x48];
    f32 m8C;
    char pad90[0x8];
    f32 m98;
    f32 m9C;
    char padA0[0xC];
    f32 mAC;
    f32 mB0;
    char padB4[0x30];
    s32 mE4;
    char padE8[0x12];
    u8 mFA;
    char padFB[0x1];
    f32 mFC;
    f32 m100;
    char pad104[0x8];
    f32 m10C;
    char pad110[0x4B8];
    f32 m5C8;
    f32 m5CC;
    f32 m5D0;
} Rec_func_802E2F58_arg0;

void func_802E2F58(void *arg0, s32 arg1, s32 arg2)
{
  f32 sp24;
  f32 temp_fa0;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  s32 temp_v0;
  f32 var_fv1;
  f32 var_fv1_2;
  f32 temp_fv1;
  temp_v0 = ((Rec_func_802E2F58_arg0 *) arg0)->m14;
  if (0)
  {
  }
  if (temp_v0 == 2)
  {
    ((Rec_func_802E2F58_arg0 *) arg0)->m38 = (f32) ((D_8032AA78 * 0.5f) + (((f32) ((__repair_field_2C *) arg0)->value) * 0.25f));
  }
  else
    if (temp_v0 == 1)
  {
    ((Rec_func_802E2F58_arg0 *) arg0)->m38 = (f32) ((D_8032AA7C * 0.5f) + (((f32) ((__repair_field_2C *) arg0)->value) * 0.25f));
  }
  ((Rec_func_802E2F58_arg0 *) arg0)->m3C = (f32) (((((Rec_func_802E2F58_arg0 *) arg0)->m38) * D_80343DC4) + D_80343DC8);
  ((Rec_func_802E2F58_arg0 *) arg0)->m40 = 0;
  sp24 = func_803185F8(arg0, ((Rec_func_802E2F58_arg0 *) arg0)->mE4);
  ((Rec_func_802E2F58_arg0 *) arg0)->m10C = func_802CF450(((Rec_func_802E2F58_arg0 *) arg0)->mB0, func_80317E40(arg0, ((Rec_func_802E2F58_arg0 *) arg0)->mE4));
  if ((((Rec_func_802E2F58_arg0 *) arg0)->mFA) != 0)
  {
    temp_fv0 = (*((f32 *) (((char *) arg0) + (0x10C & 0xFFFFFFFF)))) - (((Rec_func_802E2F58_arg0 *) arg0)->mFC);
    if ((((Rec_func_802E2F58_arg0 *) arg0)->m9C) > 0.0f)
    {
      ((Rec_func_802E2F58_arg0 *) arg0)->m9C = 1.0f;
    }
    else
    {
      ((Rec_func_802E2F58_arg0 *) arg0)->m9C = -1.0f;
    }
    if (!(sp24 < (((Rec_func_802E2F58_arg0 *) arg0)->m100)))
    {
      if (temp_fv0 > 0.0f)
      {
        var_fv1 = temp_fv0;
      }
      else
      {
        var_fv1 = -temp_fv0;
      }
      if (1)
      {
      }
      if (1)
      {
      }
      if (D_80343DCC > var_fv1)
      {
        goto block_13;
      }
    }
    else
    {
      block_13:
      ((Rec_func_802E2F58_arg0 *) arg0)->m9C = 0.0f;

      ((Rec_func_802E2F58_arg0 *) arg0)->mFA = 0U;
    }
  }
  else
    if ((((func_80234AF0() - 0.5f) * 500.0f) + D_80343DD0) < sp24)
  {
    temp_fv0_2 = ((Rec_func_802E2F58_arg0 *) arg0)->m10C;
    {
      if (temp_fv0_2 > 0.0f)
      {
        var_fv1_2 = temp_fv0_2;
      }
      else
      {
        var_fv1_2 = -temp_fv0_2;
      }
    }
    if (var_fv1_2 > D_80343DD4)
    {
      ((Rec_func_802E2F58_arg0 *) arg0)->mFC = (f32) (func_80234AF0() - 0.5f);
      temp_fv1 = ((func_80234AF0() - 0.5f) * 1000.0f) + (((Rec_func_802E2F58_arg0 *) arg0)->mAC);
      ((Rec_func_802E2F58_arg0 *) arg0)->m5CC = temp_fv1;
      temp_fa0 = ((Rec_func_802E2F58_arg0 *) arg0)->m5C8;
      if (temp_fa0 > temp_fv1)
      {
        ((Rec_func_802E2F58_arg0 *) arg0)->m5CC = temp_fa0;
      }
      temp_fv0_3 = ((Rec_func_802E2F58_arg0 *) arg0)->m5D0;
      if (temp_fv0_3 < (((Rec_func_802E2F58_arg0 *) arg0)->m5CC))
      {
        ((Rec_func_802E2F58_arg0 *) arg0)->m5CC = temp_fv0_3;
      }
      ((Rec_func_802E2F58_arg0 *) arg0)->m9C = 1.0f;
      
      ((Rec_func_802E2F58_arg0 *) arg0)->m98 = (f32) (((func_80234AF0() - 0.5f) * D_80343DD8 + D_80343DDC) * (((Rec_func_802E2F58_arg0 *) arg0)->m8C));
      if (func_80234AF0() > 0.5f)
      {
        ((Rec_func_802E2F58_arg0 *) arg0)->m9C = (f32) ((((Rec_func_802E2F58_arg0 *) arg0)->m9C) * (-1.0f));
      }
      ((Rec_func_802E2F58_arg0 *) arg0)->mFA = 1U;
    }
  }
}

