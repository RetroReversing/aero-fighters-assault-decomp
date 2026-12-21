s32 func_80220C44(s32 *);
extern s32 gDisplayStateFlags;
void gfxSetRenderMode(s32 arg0)
{
  s32 sp18[4];
  sp18[3] = 0;
  sp18[0] = (gDisplayStateFlags & (~0xFFF)) | arg0;
  func_80220C44(sp18);
}

