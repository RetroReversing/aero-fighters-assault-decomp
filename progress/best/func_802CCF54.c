s32 func_80223FC4();
s32 func_802B183C(s32);
extern s32 D_803270BC;
s32 func_802CCF54(u8 *arg0)
{
  u8 sp24;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_t0;
  s32 temp_t3;
  s32 temp_t7;
  s32 temp_t9;
  s32 var_v0;
  s32 var_v0_2;
  u8 temp_v0;
  u8 var_a3;
  void *temp_a2;
  void *temp_v1;
  u8 temp;
  temp = *((u8 *) (((char *) arg0) + 0x89));
  temp_v0 = temp;
  if (temp_v0 == 1)
  {
    var_a3 = *((u8 *) (((char *) arg0) + 0x1B));
  }
  else
  {
    var_a3 = *((u8 *) (((char *) arg0) + 0x1C));
  }
  sp24 = var_a3;
  if (func_80223FC4(temp_v0 - 1, 1, var_a3) != 0)
  {
    var_v0 = 0;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 2) != 0)
  {
    var_v0 = 1;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 4) != 0)
  {
    var_v0 = 2;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 8) != 0)
  {
    var_v0 = 3;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x10) != 0)
  {
    var_v0 = 4;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x20) != 0)
  {
    var_v0 = 5;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x100) != 0)
  {
    var_v0 = 6;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x200) != 0)
  {
    var_v0 = 7;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x400) != 0)
  {
    var_v0 = 8;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x800) != 0)
  {
    var_v0 = 9;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x2000) != 0)
  {
    var_v0 = 0xA;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x4000) != 0)
  {
    var_v0 = 0xB;
    goto block_30;
  }
  sp24 = var_a3;
  if (func_80223FC4((*((u8 *) (((char *) arg0) + 0x89))) - 1, 0x8000) != 0)
  {
    var_v0_2 = 0;
    var_v0 = 0xC;
    block_30:
    temp_a2 = arg0 + (var_a3 * 4);

 temp_a1 = *((&D_803270BC) + var_v0); temp_t0 = *((s32 *) (((char *) temp_a2) + 0x38));
    if (temp_a1 == temp_t0)
    {
      return 1;
    }
    loop_32:
    temp_v1 = arg0 + (var_v0_2 + (var_v0_2 * 3));

    temp_a0 = *((s32 *) (((char *) temp_v1) + 0x38));
    if ((temp_a1 == temp_a0) && ((temp_t9 = temp_a0 ^ (temp_t0 & 0xFF), var_v0_2 != var_a3)))
    {
      *((s32 *) (((char *) temp_v1) + 0x38)) = temp_t9;
      temp_t3 = (*((s32 *) (((char *) temp_a2) + 0x38))) ^ temp_t9;
      *((s32 *) (((char *) temp_a2) + 0x38)) = temp_t3;
      *((s32 *) (((char *) temp_v1) + 0x38)) = (s32) ((*((s32 *) (((char *) temp_v1) + 0x38))) ^ temp_t3);
    }
    else
    {
      temp_t7 = (var_v0_2 + 1) & 0xFF;
      var_v0_2 = temp_t7;
      if (temp_t7 < 0xD)
      {
        if (1)
        {
        }
        goto loop_32;
      }
    }
    func_802B183C(*((s32 *) (((char *) arg0) + 8)));
    return 0;
  }
  return 1;
}
