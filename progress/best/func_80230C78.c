/* Draft from identical target func_80230B80, retargeted and judged independently. */
s32 func_80231A24();
s32 func_8023E1F0();
extern char sUvFileReadNoEepromMsg[];
extern char sUvFileReadOffsNotMultipleOf8Msg[];
extern char sUvFileReadNbytesNotMultipleOf8Msg[];
extern char sUvFileReadOffsPlusNbytesOverflowFmt[];
extern char sUvFileReadErrorMsg[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;
s32 func_80230C78(s32 arg0, s32 arg1, s32 arg2)
{
  if (gEepromPresent == 0)
  {
    func_80231A24(sUvFileReadNoEepromMsg);
    return 0;
  }
  if (arg1 & 7)
  {
    func_80231A24(sUvFileReadOffsNotMultipleOf8Msg);
    return 0;
  }
  if (arg2 & 7)
  {
    func_80231A24(sUvFileReadNbytesNotMultipleOf8Msg);
    return 0;
  }
  if ((arg1 + arg2) >= 0x209)
  {
    func_80231A24(sUvFileReadOffsPlusNbytesOverflowFmt, arg1, arg2, 0x208);
    return 0;
  }
  if (func_8023E1F0(gSiMesgQueue, (arg1 / 8) & 0xFF, arg0, arg2) != (arg1 * 0))
  {
    func_80231A24(sUvFileReadErrorMsg);
    return 0;
  }
  return arg2;
}

