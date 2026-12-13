s32 __osPfsRWInode();
s32 __osPfsGetNextPage(void *arg0, u8 *arg1, u16 *arg2, u8 *arg3)
{
  s32 v;
  s32 r;
  u8 t;
  u8 *t6;
  u8 idx;
  if (arg3[0] == arg1[0])
  {
  }
  else
  {
    t = arg3[0];
    t6 = arg1;
    *t6 = t;
    r = __osPfsRWInode(arg0, arg2, 0, t6[0]);
    if (r != 0)
    {
      return r;
    }
  }
  idx = arg3[1];
  *(u16 *)arg3 = arg2[idx];
  v = *(u16 *)arg3;
  if ((v >= *(s32 *)((s8 *)arg0 + 0x60)) && (arg3[0] < *(u8 *)((s8 *)arg0 + 0x64)))
  {
    if ((arg3[1] > 0) && (arg3[1] < 0x80))
    {
      return 0;
    }
  }
  if (v == 1)
  {
    return 5;
  }
  return 3;
}
