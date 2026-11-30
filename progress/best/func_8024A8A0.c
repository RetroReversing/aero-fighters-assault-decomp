/* Partial candidate from function #150323856944 in project #35; rechecked locally. */
extern s32 D_A0000000;
extern s32 D_A4600010;
s32 func_8024A8A0(void *arg0, s32 arg1, s32 arg2)
{
  char *__repair_addr;
  s32 *__base_D_A4600010;
  __base_D_A4600010 = &D_A4600010;
  if ((*__base_D_A4600010) & 3)
  {
    loop_0:
    {
    }

    if ((*__base_D_A4600010) & 3)
    {
      goto loop_0;
    }
  }
  __repair_addr = (char *) ((0xA0000000 | arg1) | (*((s32 *) (((s8 *) arg0) + 0xC))));
  *((s32 *) __repair_addr) = arg2;
 if (0) { }
  return 0;
}
