extern s32 D_A4500004;
s32 aiReadStatus(void)
{
  return D_A4500004 & 0xFFFFFFFFFFFFFFFF;
}

