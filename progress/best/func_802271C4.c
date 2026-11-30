s32 func_80225424(u16 *, s32 *, s32);
void *func_8022B948(s32, s32);
void *func_802271C4(s32 arg0)
{
  u16 sp30;
  s32 temp_s1;
  s32 temp_t1;
  s32 var_s0;
  void *temp_s2;
  func_80225424(&sp30, &arg0, 2);
  temp_s2 = func_8022B948(0xC, 4);
  *((s32 **) (((char *) temp_s2) + 4)) = func_8022B948(sp30 * 2, 4);
  *((s32 **) (((char *) temp_s2) + 8)) = func_8022B948(sp30 * 2, 4);
  var_s0 = 0;
  if (((s32) sp30) > 0)
  {
    do
    {
 ; func_80225424((*((s32 **) (((char *) temp_s2) + 4))) + (var_s0 * 2), &arg0, 2);
      func_80225424((*((s32 **) (((char *) temp_s2) + 8))) + (var_s0 * 2), &arg0, 2);
      temp_t1 = (var_s0 + 1) & 0xFFFF;
      var_s0 = temp_t1;
      temp_t1 = var_s0;
    }
    while (temp_t1 < ((s32) sp30));
  }
  *((u16 *) (((char *) temp_s2) + 0)) = sp30;
  return temp_s2;
}
