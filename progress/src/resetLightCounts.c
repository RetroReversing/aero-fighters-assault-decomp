extern volatile int gLightGfxCount;
extern s32 gSceneLightCount;
/* Clears the per-frame light counters (gLightGfxCount and gSceneLightCount) at the start of a frame. */ void resetLightCounts(void)
{
 do { gLightGfxCount = 0; } while (0 & 0xFFFFFFFFFFFFFFFF);
  gSceneLightCount = 0;
}
