void func_80207B64(void *, f32, void *);
void func_802076D8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5)
{
  s32 var_v1;
  s32 var_v0;
  f32 sp1C;
  f32 var_fv1;
  f32 var_fv0;
  f32 sp24;
  f32 var_fa1;
  f32 temp_ft5;
  f32 temp_ft4;
  f32 temp_fa0;
  f32 sp20;
  var_fv0 = *((f32 *) (((char *) arg0) + 0x14));
  var_fv1 = *((f32 *) (((char *) arg0) + 8));
  sp1C = *((f32 *) (((char *) arg2) + 8));
  var_v0 = 0;
  var_v1 = 0;
  if (var_fv0 <= sp1C)
  {
    var_v1 = 1;
  }
  else
    if (sp1C <= var_fv1)
  {
    var_v0 = 1;
  }
  var_fa1 = *((f32 *) (((char *) arg3) + 8));
  if (var_fv0 <= var_fa1)
  {
    var_v1 += 1;
  }
  else
    if (var_fa1 <= var_fv1)
  {
    var_v0 += 1;
  }
  temp_ft4 = *((f32 *) (((char *) arg4) + 8));
  if (var_fv0 <= temp_ft4)
  {
    var_v1 += 1;
  }
  else
    if (temp_ft4 <= var_fv1)
  {
    var_v0 += 1;
  }
  temp_ft5 = *((f32 *) (((char *) arg5) + 8));
  if (var_fv0 <= temp_ft5)
  {
    var_v1 += 1;
  }
  else
    if (temp_ft5 <= var_fv1)
  {
    var_v0 += 1;
  }
  temp_fa0 = *((f32 *) (((char *) arg1) + 8));
  if (var_fv0 < temp_fa0)
  {
    if ((((unsigned short) (((!(var_fv0 <= sp1C)) || (!(var_fv0 <= var_fa1))) || (!(var_fv0 <= temp_ft4)))) || (!(var_fv0 <= temp_ft5))) && (var_v0 == 4))
    {
      if (sp1C <= var_fv1)
      {
        sp20 = var_fv1;
        func_80207B64(arg1, var_fv1, arg2);
        var_fa1 = *((f32 *) (((char *) arg3) + 8));
      }
      if (var_fa1 <= var_fv1)
      {
        sp20 = var_fv1;
        func_80207B64(arg1, var_fv1, arg3);
      }
      if ((*((f32 *) (((char *) arg4) + 8))) <= var_fv1)
      {
        sp20 = var_fv1;
        func_80207B64(arg1, var_fv1, arg4);
      }
      if ((*((f32 *) (((char *) arg5) + 8))) <= var_fv1)
      {
        func_80207B64(arg1, var_fv1, arg5);
      }
    }
  }
  else
    if (temp_fa0 < var_fv1)
  {
    if (((((!(sp1C <= var_fv1)) || (!(var_fa1 <= var_fv1))) || (!(temp_ft4 <= var_fv1))) || (!(temp_ft5 <= var_fv1))) && (var_v1 == 4))
    {
      if (var_fv0 <= sp1C)
      {
        sp24 = var_fv0;
        func_80207B64(arg1, var_fv0, arg2);
        var_fa1 = *((f32 *) (((char *) arg3) + 8));
      }
      if (var_fv0 <= var_fa1)
      {
        sp24 = var_fv0;
        func_80207B64(arg1, var_fv0, arg3);
      }
      if (var_fv0 <= (*((f32 *) (((char *) arg4) + 8))))
      {
        sp24 = var_fv0;
        func_80207B64(arg1, var_fv0, arg4);
      }
      if (var_fv0 <= (*((f32 *) (((char *) arg5) + 8))))
      {
        func_80207B64(arg1, var_fv0, arg5);
      }
    }
  }
  else
    if ((var_v1 == 0) || (var_v0 == 0))
  {
    if (var_v1 == 4)
    {
      if (var_fv0 <= sp1C)
      {
        sp24 = var_fv0;
        func_80207B64(arg1, var_fv0, arg2);
        var_fa1 = *((f32 *) (((char *) arg3) + 8));
      }
      if (var_fv0 <= var_fa1)
      {
        sp24 = var_fv0;
        func_80207B64(arg1, var_fv0, arg3);
      }
      if (var_fv0 <= (*((f32 *) (((char *) arg4) + 8))))
      {
        sp24 = var_fv0;
        func_80207B64(arg1, var_fv0, arg4);
      }
      if (var_fv0 <= (*((f32 *) (((char *) arg5) + 8))))
      {
        func_80207B64(arg1, var_fv0, arg5);
      }
    }
    else
      if (var_v0 == 4)
    {
      if (sp1C <= var_fv1)
      {
        sp20 = var_fv1;
        func_80207B64(arg1, var_fv1, arg2);
        var_fa1 = *((f32 *) (((char *) arg3) + 8));
      }
      if (var_fa1 <= var_fv1)
      {
        sp20 = var_fv1;
        func_80207B64(arg1, var_fv1, arg3);
      }
      if ((*((f32 *) (((char *) arg4) + 8))) <= var_fv1)
      {
        sp20 = var_fv1;
        func_80207B64(arg1, var_fv1, arg4);
      }
      if ((*((f32 *) (((char *) arg5) + 8))) <= var_fv1)
      {
        func_80207B64(arg1, var_fv1, arg5);
      }
    }
  }
}

