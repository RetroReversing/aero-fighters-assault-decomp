/* Partial candidate from function #141733920894 in project #33; rechecked locally. */
s32 func_80246C00();
s32 func_80246C44();
s32 osPiRawReadIo(s32, s32);
s32 func_8023D380(s32 arg0, unsigned long long arg1)
{
  volatile u64 scratch;
  unsigned short pad;
  s32 temp_s0;
  func_80246C00();
  temp_s0 = osPiRawReadIo(arg0, arg1);
  func_80246C44();
  return temp_s0;
}

