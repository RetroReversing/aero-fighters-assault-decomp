s32 func_80220534(f32);
s32 osVirtualToPhysical(s32 *);
extern s32 gStaticRdpStateDl;
extern s32 gRenderStateForceOn;
extern u32 gRenderStateAllow;
extern f32 gFadeBlendAmount;
extern s8 gLastChanAuxByte;
extern s32 *gDisplayListPtr;
extern s32 gDisplayStateFlags;
extern s32 gDisplayStateFlagsShadow;
extern s32 gMaterialStateCache;
extern s32 *gAuxFrameBufferAddr;
void func_802206A0(void)
{
  s32 *temp_v0;
  register s32 *temp_v0_2;
  register s32 *temp_v0_3;
  s32 *sp1C;
  s32 *temp_v0_5;
  s32 *temp_v0_4;
 { if (gFadeBlendAmount > 0.0f) { temp_v0 = gDisplayListPtr; gDisplayListPtr = ((s8 *) temp_v0) + 8; *((s32 *) (((char *) temp_v0) + 4)) = 0x12205; *((s32 *) (((char *) temp_v0) + 0)) = 0xB7000000; } else { temp_v0_2 = gDisplayListPtr; gDisplayListPtr = ((s8 *) temp_v0_2) + 8; *((s32 *) (((char *) temp_v0_2) + 0)) = 0xB7000000; *((s32 *) (((char *) temp_v0_2) + 4)) = 0x2205; } gDisplayListPtr = ((s8 *) temp_v0_3) + 8; *((s32 *) (((char *) (temp_v0_3 = gDisplayListPtr)) + 0)) = 0x06000000; }
  *((s32 **) (((char *) temp_v0_3) + 4)) = &gStaticRdpStateDl;
  temp_v0_4 = gDisplayListPtr;
  gDisplayListPtr = ((s8 *) temp_v0_4) + 8;
  *((s32 *) (((char *) temp_v0_4) + 0)) = 0xFE000000;
  *((s32 **) (((char *) temp_v0_4) + 4)) = (s32 *) gAuxFrameBufferAddr;
  temp_v0_5 = gDisplayListPtr;
  gDisplayListPtr = ((s8 *) temp_v0_5) + 8;
  sp1C = temp_v0_5;
  *((s32 *) (((char *) temp_v0_5) + 0)) = 0xFE000000;
  *((s32 *) (((char *) sp1C) + 4)) = osVirtualToPhysical(gAuxFrameBufferAddr);
  gDisplayStateFlags = 0x520FFF;
  *((s32 *) (((char *) (&gMaterialStateCache)) + 0x24)) = -1;
  *((s32 *) (((char *) (&gMaterialStateCache)) + 0x28)) = -1;
  *((s32 *) (((char *) (&gMaterialStateCache)) + 0x2C)) = -1;
  gDisplayStateFlagsShadow = 0xFF0FFF;
  gRenderStateForceOn = 0;
  gRenderStateAllow = -1;
  *((u8 *) (&gLastChanAuxByte)) = 0xFF;
  func_80220534(gFadeBlendAmount);
}
