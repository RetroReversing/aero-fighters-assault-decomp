/* Partial candidate from function #970662609648 in project #226; rechecked locally. */
/* Draft from identical target func_80091B80, retargeted and judged independently. */
typedef struct 
{
  u8 b[8];
} Entry8;
extern u8 D_80285E70[];
extern u8 D_80285EB1;
int func_8023EBF8(u8 *arg0, u8 *arg1)
{
  Entry8 *p;
  volatile char flags;
  s32 i;
  Entry8 tmp;
  flags = 0; p = (Entry8 *) D_80285E70;
  i = (!arg1[3]) * 0;
  for (i = 0; i < ((s32) D_80285EB1); i++)
  {
    int temp;
    {
      Entry8 *__fence_p;
      do
      {
        __fence_p = p;
      }
      while (0);
      if (1)
      {
      }
      if (1)
      {
      }
      if (1)
      {
      }
      tmp = *__fence_p;
    }
    temp = (tmp.b[2] & 0xC0) >> 4;
    arg1[3] = temp;
    if (!arg1[3])
    {
      *((u16 *) arg1) = (tmp.b[5] << 8) | ((0, tmp.b[4]));
      flags |= 1 << i;
      arg1[2] = tmp.b[6];
    }
    p++;
    arg1 += 4;
  }

  *arg0 = flags & 0xFFFFu;
}

