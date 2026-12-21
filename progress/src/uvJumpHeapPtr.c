s32 debugPrintf();
extern char sJumpHeapTxtImgMsg[];
extern s32 gMemBlockCount;
extern char gMemBlockRanges[];
extern s32 gHeapOverflowBytes;
s32 uvJumpHeapPtr(u32 *arg0)
{
  s32 var_s0;
  s32 var_s6;
  u32 temp_t0;
  u32 temp_v1;
  void *temp_v0;
  var_s6 = 1;
  var_s0 = 0;
  if (gMemBlockCount > 0)
  {
    do
    {
      temp_v0 = gMemBlockRanges + (var_s0 * 8);
      if (((temp_v1 = *arg0) >= ((u32) (*((u32 *) (((char *) temp_v0) + 0))))) && (temp_v1 < ((u32) (*((u32 *) (((char *) temp_v0) + 4))))))
      {
        var_s0 = 0;
        var_s6 = 0;
        *arg0 = (*((u32 *) (((char *) temp_v0) + 4)));
        if (gHeapOverflowBytes != 0)
        {
          debugPrintf(sJumpHeapTxtImgMsg, *arg0);
        }
      }
      var_s0 += 1;
    }
    while (var_s0 < gMemBlockCount);
  }
  return var_s6;
}


