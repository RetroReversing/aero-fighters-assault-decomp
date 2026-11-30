/* Partial candidate from function #425201766009 in project #99; rechecked locally. */
s32 alLink();
s32 alUnlink();
s32 func_8023FC40();
void func_80235240(void)
{
  unsigned short saved_reg_s2;
  volatile char saved_reg_s3;
  s32 temp_s4;
  void *temp_s1;
  void *var_s0;
  temp_s4 = func_8023FC40(1 & 0xFFFF);
  var_s0 = *((s32 **) (((char *) saved_reg_s2) + 8));
  if (var_s0 != NULL)
  {
    do
    {
      saved_reg_s2 = saved_reg_s3;
      temp_s1 = *((s32 **) (((char *) var_s0) + 0));
      if (saved_reg_s2 == (*((s32 *) (((char *) var_s0) + 0x10))))
      {
        if (temp_s1 != NULL)
        {
          do
          {
            do
            {
              *((s32 *) (((char *) temp_s1) + 8)) += (*((s32 *) (((char *) var_s0) + 8)));
            }
            while (0);
          }
          while (0);
        }
        alUnlink(var_s0);
        alLink(var_s0);
      }
      var_s0 = temp_s1;
    }
    while (temp_s1 != NULL);
  }
  func_8023FC40((unsigned short) temp_s4);
}


