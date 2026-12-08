s32 func_80220C44(s32 *);
extern s32 D_80274348;
void func_80223468(s32 arg0)
{
  s32 sp18[4];
  sp18[3] = 0;
  sp18[0] = (D_80274348 & (~0xFFF)) | arg0;
  func_80220C44(sp18);
}

