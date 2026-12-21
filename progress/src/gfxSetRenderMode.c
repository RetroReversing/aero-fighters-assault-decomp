s32 emitGfxStateDl(s32 *);
extern s32 gGfxStateFlags;
/* Emits a display list state command whose first word is the saved display state flags with their low 12 bits replaced by renderMode. */ /* Sets the render mode bits (low 12 bits) in the saved display state flags, and emits a display list state command with the new flags. */ void gfxSetRenderMode(s32 renderMode)
{
  s32 gfxCmd[4];
  gfxCmd[3] = 0;
  gfxCmd[0] = (gGfxStateFlags & (~0xFFF)) | renderMode;
  emitGfxStateDl(gfxCmd);
}

