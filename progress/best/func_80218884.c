void func_80218884(f32 *arg0_in, f32 *arg1_in_in, f32 *arg2_in, f32 *arg3_in, f32 * arg4_in, f32 * arg5_in, f32 arg6, f32 arg7_in, f32 arg8, f32 arg9)
{
  f32 * arg3;
  
  f32 * arg1_in;
  f32 * arg1;
  f32 * arg0;
  f32 __repair_temp_fv0_2_arg6;
  f32 __repair_temp_fv0_2_arg7;
  f32 temp_fv0;
  f32 sp2C;
  f32 sp30;
  f32 temp_fa0;
  f32 sp34;
  f32 sp38;
  f32 sp3C;
  f32 sp40;
  f32 sp44;
  f32 temp_ft4;
  f32 temp_fv1;
  f32 sp48;
  f32 sp4C;
  f32 var_fs0;
  f32 temp_fv0_2;
  f32 temp_fa1;
  f32 __repair_var_fs0_2;
  f32 __repair_var_fs0_1;
  f32 var_fs1;
  f32 __repair_var_fs1_2;
  f32 var_fs2;
f32 __repair_var_fs2_1;
    
    
    f32 arg7;
  arg3 = arg3_in;
  arg3_in = 0;
    arg7 = arg7_in;
  arg1_in = arg1_in_in;
  arg1 = arg1_in;
  arg1_in = 0;
  arg0 = arg0_in;
  var_fs0 = *arg0;
  sp30 = *arg3;
  arg7 = *arg3;
  var_fs1 = *arg4_in;
  sp2C = var_fs1;
  sp48 = *arg5_in;
  temp_fv0 = *arg2_in;
  sp4C = *arg2_in;
  var_fs2 = *arg1;
  temp_fa1 = var_fs1 - var_fs2;
  sp34 = var_fs2;
  temp_fa0 = arg7 - var_fs0;
  sp40 = temp_fa1;
  sp38 = var_fs0;
  sp44 = temp_fa0;
  sp3C = sp48 - (*arg2_in);
  if (arg7 == var_fs0)
  {
    if (var_fs0 < arg6)
    {
do {
      arg7 = arg6;
      __repair_var_fs0_1 = arg6;
} while (0);
}
    else
      if (arg7 < __repair_var_fs0_1)
    {
      
      var_fs0 = arg7;
    }
    if (var_fs2 < arg8)
    {
      __repair_var_fs2_1 = arg8;
    }
    else
      if (arg9 < __repair_var_fs2_1)
    {
      var_fs2 = arg9;
    }
    if (var_fs1 < arg8)
    {
      var_fs1 = arg8;
        do { *arg0 = var_fs0; } while (0);
    }
    else
      if (arg9 < var_fs1)
    {
      __repair_var_fs1_2 = arg9;
        do { *arg0 = var_fs0; } while (0);
    }
    *arg1 = var_fs2;
    *arg3 = arg7;
    *arg4_in = __repair_var_fs1_2;
    return;
  }
  temp_fv0_2 = temp_fa1 / temp_fa0;
  temp_fa0 = __repair_var_fs1_2 - (temp_fv0_2 * arg7);
  if (var_fs0 < arg6)
  {
    __repair_var_fs0_2 = arg6;
    __repair_temp_fv0_2_arg6 = temp_fv0_2 * arg6;
    var_fs2 = __repair_temp_fv0_2_arg6 + temp_fa0;
    __repair_temp_fv0_2_arg7 = temp_fv0_2 * arg7;
  }
  else
    if (arg7 < __repair_var_fs0_2)
  {
    var_fs0 = arg7;
    var_fs2 = (__repair_temp_fv0_2_arg7) + (temp_fa0);
  }
  if (var_fs2 < arg8)
  {
    var_fs2 = arg8;
    if (temp_fv0_2 != 0.0f)
    {
      var_fs0 = (arg8 - temp_fa0) / temp_fv0_2;
    }
  }
  else
    if (arg9 < var_fs2)
  {
    var_fs2 = arg9;
    if (temp_fv0_2 != 0.0f)
    {
      var_fs0 = (arg9 - temp_fa0) / temp_fv0_2;
    }
  }
  if (arg7 < arg6)
  {
    arg7 = arg6;
    var_fs1 = __repair_temp_fv0_2_arg6 + temp_fa0;
  }
  else
    if (arg7 < arg7)
  {
    
    var_fs1 = __repair_temp_fv0_2_arg7 + temp_fa0;
  }
  if (var_fs1 < arg8)
  {
    var_fs1 = arg8;
    if (temp_fv0_2 != 0.0f)
    {
      arg7 = (arg8 - temp_fa0) / temp_fv0_2;
    }
  }
  else
    if (arg9 < var_fs1)
  {
    var_fs1 = arg9;
    if (temp_fv0_2 != 0.0f)
    {
      arg7 = (arg9 - temp_fa0) / temp_fv0_2;
    }
  }
  if ((var_fs0 != sp38) && (sp44 != 0.0f))
  {
    sp4C = sp4C + (sp3C * ((var_fs0 - sp38) / sp44));
  }
  else
    if ((var_fs2 != sp34) && (temp_fa1 != 0.0f))
  {
    sp4C = sp4C + ((sp48 - (*arg2_in)) * ((var_fs2 - sp34) / temp_fa1));
  }
  if ((arg7 != (*arg3)) && (sp44 != 0.0f))
  {
    sp48 += sp3C * ((arg7 - (*arg3)) / sp44);
  }
  else
    if ((var_fs1 != sp2C) && (temp_fa1 != 0.0f))
  {
    sp48 = sp48 + (sp3C * ((var_fs1 - sp2C) / temp_fa1));
  }
  do
  {
    *arg1 = var_fs2;
    *arg0 = var_fs0;
    *arg2_in = sp4C;
    *arg3 = arg7;
    *arg4_in = var_fs1;
    *arg5_in = sp48;
  }
  while (0);
}

