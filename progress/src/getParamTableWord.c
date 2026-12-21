extern s32 sParamTableWords;
/* Returns the 32-bit word at slot index of sParamTableWords (4-byte stride). */ s32 getParamTableWord(s32 unused, s32 index)
{
  return *((0, (&sParamTableWords) + (index * 0x4)));
}

