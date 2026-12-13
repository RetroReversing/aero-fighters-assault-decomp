s32 func_80231A24();
s32 func_8023E0B0();
extern char sUvFileWriteNoEepromMsg[];
extern char sUvFileWriteOffsNotMultipleOf8Msg[];
extern char sUvFileWriteNbytesNotMultipleOf8Msg[];
extern char sUvFileWriteOffsPlusNbytesOverflowFmt[];
extern char sUvFileWriteErrorMsg[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;
s32 func_80230B80(s32 arg0, s32 arg1, s32 arg2)
{
  if (gEepromPresent == 0)
  {
    func_80231A24(sUvFileWriteNoEepromMsg);
    return 0;
  }
  if (arg1 & 7)
  {
    func_80231A24(sUvFileWriteOffsNotMultipleOf8Msg);
    return 0;
  }
  if (arg2 & 7)
  {
    func_80231A24(sUvFileWriteNbytesNotMultipleOf8Msg);
    return 0;
  }
  if ((arg1 + arg2) >= 0x209)
  {
    func_80231A24(sUvFileWriteOffsPlusNbytesOverflowFmt, arg1, arg2, 0x208);
    return 0;
  }
  if (func_8023E0B0(gSiMesgQueue, (arg1 / 8) & 0xFF, arg0, arg2) != (arg1 * 0))
  {
    func_80231A24(sUvFileWriteErrorMsg);
    return 0;
  }
  return arg2;
}

