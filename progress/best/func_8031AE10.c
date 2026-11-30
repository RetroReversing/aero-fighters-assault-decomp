typedef struct Rec_func_8031AE10_arg0 {
  u8 pad0[92];
  f32 m5C;
  u8 pad60[4];
  f32 m64;
  s16 m68;
  u8 pad6A[74];
  s32 mB4;
  u8 padB8[8];
  f32 mC0;
  f32 mC4;
  f32 mC8;
  f32 mCC;
  f32 mD0;
  f32 mD4;
  u8 padD8[12];
  s16 mE4;
  s16 mE6;
  s16 mE8;
  u8 mEA;
  u8 mEB;
} Rec_func_8031AE10_arg0;

void func_8031AE10(Rec_func_8031AE10_arg0 *arg0)
{
  s32 __repair_operand;
  f32 temp_fv1_3;
  s16 temp_v0;
  s16 var_v0_2;
  s32 temp_lo;
  s32 var_v0;
  void *temp_v1;
  temp_v0 = arg0->mE4;
  switch (temp_v0)
  {
    case 0:
      if ((arg0->m64) < (2 * (arg0->mD4)))
    {
      arg0->m64 = (2 * (arg0->mD4));
    }
      break;

    case 1:
      if ((arg0->m64) < (arg0->mD4))
    {
      arg0->m64 = (arg0->mD4);
    }
      break;

  }

  var_v0 = (s32) ((arg0->m64) / (arg0->mD4));
  if ((var_v0 <= 0) != 0U)
  {
    var_v0 = 1;
  }
  arg0->m64 = (f32) (((f32) var_v0) * (arg0->mD4));
  if ((arg0->m68) > 0)
  {
    if ((arg0->mE8) >= (var_v0 - 1))
    {
      arg0->mEB = 1;
    }
    else
    {
      arg0->mEB = 0;
    }
    arg0->mC0 = (f32) ((arg0->mC0) + (arg0->mC8));
    if ((arg0->mCC) <= (arg0->m5C))
    {
      arg0->mC8 = (f32) ((arg0->m5C) - (arg0->mCC));
    }
    else
    {
      arg0->mEA = 1U;
    }
    temp_fv1_3 = arg0->mD4;
    arg0->mCC = arg0->m5C;
    arg0->mC4 = (f32) (temp_fv1_3 / ((f32) (arg0->mE6)));
    if (temp_fv1_3 < (arg0->mC0))
    {
      arg0->mE8 = (s16) ((arg0->mE8) + 1);
      arg0->mC0 = 0.0f;
    }
    if ((arg0->mEA) != 0)
    {
      arg0->mE8 = 1;
      arg0->mEA = 0U;
      if ((arg0->mB4) != 0)
      {
        var_v0_2 = 0;
        if ((arg0->mE6) > 0)
        {
          do
          {
            temp_lo = var_v0_2 * 0xC;
            var_v0_2 += 1;
            __repair_operand = arg0->mB4;
            temp_v1 = __repair_operand + temp_lo;
            *((f32 *) (((char *) temp_v1) + 0)) = 0.0f;
            *((f32 *) (((char *) temp_v1) + 4)) = 0.0f;
            *((f32 *) (((char *) temp_v1) + 8)) = 0.0f;
          }
          while (var_v0_2 < (arg0->mE6));
        }
      }
      if ((arg0->mE4) == 0)
      {
        arg0->mC0 = (f32) ((arg0->mD0) - (arg0->mD4));
      }
      else
      {
        arg0->mC0 = (f32) (arg0->mD0);
      }
      arg0->mCC = arg0->mD0;
      arg0->mC8 = 0.0f;
    }
    return;
  }
  arg0->mEA = 1U;
}

