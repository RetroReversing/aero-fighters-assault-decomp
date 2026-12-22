extern f32 sVerticalEdgeSentinelBlock;
void func_8023288C(s16 *arg0_in, s16 *arg1, s16 *arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, u8 arg10, f32 arg11, f32 arg12)
{
  s16 * arg0;
  f32 arg12_late;
  f32 sp0;
  f32 temp_fa0;
  f32 temp_fa0_2;
  f32 temp_fa0_3;
  f32 temp_ft2;
  f32 temp_ft4_3;
  f32 temp_fv1_2_1;
  f32 temp_fv1_2_2;
  f32 temp_fv1_3;
  f32 temp_fv1_5;
  f32 temp_fv1_6;
  f32 var_fv0;
  f32 var_fv0_13;
  arg0 = arg0_in;
  arg12_late = arg12;
  if (arg8 == sVerticalEdgeSentinelBlock)
  {
    f32 var_fv0_a1;
    if (arg7 <= arg3)
    {
      if (arg10 != 0)
      {
        *arg2 = 0;
      }
      *arg0 = -1;
      return;
    }
    if (arg4 <= arg7)
    {
      if (arg10 == 0)
      {
        *arg2 = 0;
      }
      *arg0 = -1;
      return;
    }
    if (((arg7 - arg3) * arg11) >= 0.0f)
    {
 var_fv0_a1 = ((arg7 - arg3) * arg11) + 0.5f; } else { var_fv0_a1 = ((arg7 - arg3) * arg11) - 0.5f; } *arg0 = (s16) ((s32) var_fv0_a1); *arg1 = 0x2F - (*arg0); return; } if (arg8 == 0.0f) { temp_fa0 = (arg8 * arg3) + arg7; if (temp_fa0 <= arg6) { if (!arg10) { *arg2 = 0; } *arg0 = -1; return; } if (arg5 <= temp_fa0) { if (arg10 != 0) { *arg2 = 0; } *arg0 = -1; return; } temp_fv1_2_1 = (temp_fa0 - arg6) * arg12; if (temp_fv1_2_1 <= 63.0f) { var_fv0 = (63.0f - temp_fv1_2_1) + 0.5f; } else { var_fv0 = (63.0f - temp_fv1_2_1) - 0.5f; } *arg0 = (s16) ((s32) var_fv0); temp_fv1_2_2 = temp_fv1_2_1 + 16.0f; if (temp_fv1_2_2 >= 0.0f) { var_fv0 = temp_fv1_2_2 + 0.5f; } else { var_fv0 = temp_fv1_2_2 - 0.5f; } *arg1 = (s16) ((s32) var_fv0); return;
  }
  temp_fa0_3 = (arg3 * arg8) + arg7;
  if (temp_fa0_3 < arg6)
  {
    temp_fv1_3 = (arg4 * arg8) + arg7;
    if (temp_fv1_3 <= arg6)
    {
      if (arg10 == 0)
      {
        *arg2 = 0;
      }
      *arg0 = -1;
      return;
    }
    if ((((arg6 - temp_fa0_3) * arg9) * arg11) >= 0.0f)
    {
      var_fv0 = (((arg6 - temp_fa0_3) * arg9) * arg11) + 0.5f;
    }
    else
    {
      var_fv0 = (((arg6 - temp_fa0_3) * arg9) * arg11) - 0.5f;
    }
    *arg0 = (s16) ((s32) var_fv0);
    if (temp_fv1_3 <= arg5)
    {
      if (((temp_fv1_3 - arg6) * arg12) >= 0.0f)
      {
        var_fv0 = ((temp_fv1_3 - arg6) * arg12) + 0.5f;
      }
      else
      {
        var_fv0 = ((temp_fv1_3 - arg6) * arg12) - 0.5f;
      }
      *arg1 = ((s32) var_fv0) + 0x10;
      return;
    }
    sp0 = temp_ft2; if (arg5 < temp_fv1_3)
    {
      f32 temp_ft2_a1;
      { temp_ft2_a1 = ((arg5 - temp_fa0_3) * arg9) * arg11; }
      if (temp_ft2_a1 >= 0.0f)
      {
        var_fv0 = temp_ft2_a1 + (0.5f * (0, 1.0f));
      }
      else
      {
        var_fv0 = sp0 - 0.5f;
      }
      *arg1 = 0x2F - ((s32) var_fv0);
    }
  }
  else
    if ((arg6 <= temp_fa0_3) && (temp_fa0_3 <= arg5))
  {
    if (((temp_fa0_3 - arg6) * arg12) >= 0.0f)
    {
      var_fv0 = ((temp_fa0_3 - arg6) * arg12) + 0.5f;
    }
    else
    {
      var_fv0 = ((temp_fa0_3 - arg6) * arg12) - 0.5f;
    }
    *arg0 = 0x3F - ((s32) var_fv0);
    { temp_fv1_5 = (arg8 * arg4) + arg7; if (temp_fv1_5 < arg6)
    {
      if ((((arg6 - temp_fa0_3) * arg9) * arg11) >= 0.0f)
      {
        var_fv0 = (((arg6 - temp_fa0_3) * arg9) * arg11) + 0.5f;
      }
      else
      {
        var_fv0 = (((arg6 - temp_fa0_3) * arg9) * arg11) - 0.5f;
      }
      *arg1 = (s16) ((s32) var_fv0);
      return;
    } }
    if (temp_fv1_5 <= arg5)
    {
      if (((temp_fv1_5 - arg6) * arg12) >= 0.0f)
      {
        var_fv0 = ((temp_fv1_5 - arg6) * arg12) + 0.5f;
      }
      else
      {
        var_fv0 = ((temp_fv1_5 - arg6) * arg12) - 0.5f;
      }
      *arg1 = ((s32) var_fv0) + 0x10;
      return;
    }
    if (arg5 < temp_fv1_5)
    {
      sp0 = (((arg5 - temp_fa0_3) * arg9) * arg11);
      if ((((arg5 - temp_fa0_3) * arg9) * arg11) >= 0.0f)
      {
        { { { var_fv0 = (((arg5 - temp_fa0_3) * arg9) * arg11) + 0.5f; } } }
      }
      else
      {
        var_fv0 = sp0 - 0.5f;
      }
      *arg1 = 0x2F - ((s32) var_fv0);
    }
  }
  else
    if (arg5 <= temp_fa0_3)
  {
    temp_fv1_6 = (arg8 * arg4) + arg7;
    if (arg5 <= temp_fv1_6)
    {
      if (arg10 != 0)
      {
        *arg2 = 0;
      }
      *arg0 = -1;
      return;
    }
    sp0 = (((arg5 - temp_fa0_3) * arg9) * arg11);
    if ((((arg5 - temp_fa0_3) * arg9) * arg11) >= 0.0f)
    {
      { { { var_fv0 = (((arg5 - temp_fa0_3) * arg9) * arg11) + 0.5f; } } }
    }
    else
    {
      var_fv0 = sp0 - 0.5f;
    }
    *arg0 = 0x2F - ((s32) var_fv0);
    if (arg6 <= temp_fv1_6)
    {
      if (((temp_fv1_6 - arg6) * arg12) >= 0.0f)
      {
        var_fv0 = ((temp_fv1_6 - arg6) * arg12) + 0.5f;
      }
      else
      {
        var_fv0 = ((temp_fv1_6 - arg6) * arg12_late) - 0.5f;
      }
      *arg1 = ((s32) var_fv0) + 0x10;
      return;
    }
    if (temp_fv1_6 < arg6)
    {
      do { { temp_fa0_3 = ((arg6 - temp_fa0_3) * arg9) * arg11; } } while (0);
      if (temp_fa0_3 >= 0)
      {
        temp_fa0_3 = temp_fa0_3 + 0.5f;
      }
      else
      {
        temp_fa0_3 = temp_fa0_3 - 0.5f;
      }
      *arg1 = (s16) ((s32) temp_fa0_3);
    }
  }
}
