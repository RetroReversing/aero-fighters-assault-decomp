s32 func_80231A24();
extern char sMemOverAllocMsg[];
extern char sMemOverAllocNoImageLeftMsg[];
extern volatile s32 gImgMemBlockTotal;
extern s32 gHeapCurPtr;
extern char data_80275ED0[];
extern char gImgMemBlockTable[];
extern u32 gImgMemBlockIdx;
extern s32 gHeapOverflowBytes;
s32 func_8022B80C(s32 arg0, s32 arg1)
{
  s32 temp_s0;
  s32 temp_t4;
  s32 temp_v1;
  u32 *var_v0;
  u32 temp_a0;
  temp_s0 = 0x80275f7c;
  do
  {
    var_v0 = (temp_s0 * 8) + data_80275ED0;
  }
  while (0);
  for (;;)
  {
    temp_v1 = (((*(s32 *)&gImgMemBlockIdx) + arg1) - 1) & (~(arg1 - 1));
    temp_a0 = temp_v1 + arg0;
    if (((u32) (*((u32 *) (((char *) var_v0) + 4)))) >= (temp_a0 ^ 0))
    {
      (*(s32 *)&gImgMemBlockIdx) = temp_v1 + arg0;
      gHeapOverflowBytes += arg0;
      return temp_v1;
    }
    temp_s0 = temp_s0 + 1;
 if (0) { }
    gHeapCurPtr = temp_s0;
    func_80231A24(sMemOverAllocMsg, temp_s0 + 1, gImgMemBlockTotal);
    if (gHeapCurPtr >= (gImgMemBlockTotal))
    {
      func_80231A24(sMemOverAllocNoImageLeftMsg);
      return 0;
    }
    var_v0 = gImgMemBlockTable + (gHeapCurPtr * 8);
    (*(s32 *)&gImgMemBlockIdx) = *var_v0;
    continue;
    break;
  }

}
