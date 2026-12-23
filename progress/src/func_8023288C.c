extern f32 sVerticalEdgeSentinelBlock;
#define RND(x) ((s32)(((x) >= 0.0f) ? ((x) + 0.5f) : ((x) - 0.5f)))
#define A ((arg8 * arg3) + arg7)
#define B ((arg8 * arg4) + arg7)
void func_8023288C(s16 *arg0, s16 *arg1, s16 *arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, u8 arg10, f32 arg11, f32 arg12)
{
  f32 u;
  f32 w;

  if (arg8 == sVerticalEdgeSentinelBlock)
  {
    if (arg7 <= arg3)
    {
      if (arg10 != 0) { *arg2 = 0; }
      *arg0 = -1;
      return;
    }
    if (arg4 <= arg7)
    {
      if (arg10 == 0) { *arg2 = 0; }
      *arg0 = -1;
      return;
    }
    *arg0 = RND((arg7 - arg3) * arg11);
    *arg1 = 0x2F - *arg0;
    return;
  }
  if (arg8 == 0.0f)
  {
    if (A <= arg6)
    { if (arg10 == 0) { *arg2 = 0; } *arg0 = -1; return; }
    if (arg5 <= A)
    { if (arg10 != 0) { *arg2 = 0; } *arg0 = -1; return; }
    *arg0 = RND(63.0f - ((A - arg6) * arg12));
    *arg1 = RND(((A - arg6) * arg12) + 16.0f);
    return;
  }
  if (A < arg6)
  {
    if (B <= arg6)
    {
      if (arg10 == 0) { *arg2 = 0; }
      *arg0 = -1;
      return;
    }
    *arg0 = RND(((arg6 - A) * arg9) * arg11);
    if (B <= arg5)
    {
      *arg1 = RND((B - arg6) * arg12) + 0x10;
      return;
    }
  if (arg5) {}
    if (arg5 < B)
    {
      *arg1 = 0x2F - RND(((arg5 - A) * arg9) * arg11);
    }
  }
  else if ((arg6 <= A) && (A <= arg5))
  {
    *arg0 = 0x3F - RND((A - arg6) * arg12);
    if (B < arg6)
    {
      *arg1 = RND(((arg6 - A) * arg9) * arg11);
      return;
    }
    if (B <= arg5)
    {
      *arg1 = RND((B - arg6) * arg12) + 0x10;
      return;
    }
    if (arg5 < B)
    {
      *arg1 = 0x2F - RND(((arg5 - A) * arg9) * arg11);
    }
  }
  else if (arg5 <= A)
  {
    if (arg5 <= B)
    {
      if (arg10 != 0) { *arg2 = 0; }
      *arg0 = -1;
      return;
    }
      *arg0 = 0x2F - RND(((arg5 - A) * arg9) * arg11);
    if (arg6 <= B)
    {
      *arg1 = RND((B - arg6) * arg12) + 0x10;
      return;
    }
    if (B < arg6)
    {
      *arg1 = RND(((arg6 - A) * arg9) * arg11);
    }
  }
}
