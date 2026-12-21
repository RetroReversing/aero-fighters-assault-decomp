#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setTextFontIndex();
s32 setTextRgba();
s32 drawTextAt();
s32 flushSpriteDrawRequests();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
extern char sStaffRollLineText[];
extern s32 sStaffRollLineX;
extern char sStaffRollGlowCurve[];
extern char sStaffRollTagLowerR[];
extern char sStaffRollTagRA[];
extern char sStaffRollTagStaff[];
extern char sStaffRollTagZ[];
extern char sStaffRollTagRD[];
/* Draws the staff-roll rows: scrolls the scroll offset in state+4 up each frame, fades each row by its distance from the top, and draws its label (role or name) at the row's x and y. */ void func_80293978(void *state)
{
  f32 rowOffset;
  f32 dist;
  f32 alphaF;
  char *xPtr;
  s32 alpha;
  s32 rowIdx;
  s32 rowY;
  s32 labelIdx;
  uvGfxStatePush();
  *((f32 *) (((char *) state) + 4)) = (f32) (((f64) (*((f32 *) (((char *) state) + 4)))) + 0.5);
 do { setTextFontIndex(3); rowIdx = 0; rowY = 0; labelIdx = 0; if ((*((s32 *) (((char *) state) + 0xC))) > 0) { xPtr = &sStaffRollLineX; do { rowOffset = (f32) rowY; dist = (*((f32 *) (((char *) state) + 4))) - rowOffset; alpha = (s32) (2 * dist); if (dist > 100.0f) {
  float temp; temp = 230.0f - dist; alpha = (s32) (((unsigned short) 2.0f) * temp); } alphaF = (f32) alpha; if (alphaF < 0.0f) { alpha = 0; } else if (alphaF > 255.0f) { alpha = 0xFF; } if ((*((s32 *) xPtr)) == 0x88) { setTextRgba(0xFF, 0xFF, 0, *(sStaffRollGlowCurve + ((s32) dist))); } else { setTextRgba(0xFF, 0xFF, 0xFF, *(sStaffRollGlowCurve + ((s32) dist))); } if (alpha >= 0x28) { drawTextAt((*((s32 *) xPtr)) - 0x37, (s32) ((*((f32 *) (((char *) state) + 4))) - rowOffset), *(s32 *)(sStaffRollLineText + labelIdx)); if (rowIdx == 0x1E) { drawTextAt((*((s32 *) xPtr)) + 0x5F, (s32) ((*((f32 *) (((char *) state) + 4))) - rowOffset), sStaffRollTagLowerR); } if (rowIdx == 0x2E) { drawTextAt((*((s32 *) xPtr)) + 0x62, (s32) ((*((f32 *) (((char *) state) + 4))) - rowOffset), sStaffRollTagRA); } if (rowIdx == 0x36) { drawTextAt((*((s32 *) xPtr)) + 0x53, (s32) ((*((f32 *) (((char *) state) + 4))) - rowOffset), sStaffRollTagStaff); } if (rowIdx == 0x62) { drawTextAt((*((s32 *) xPtr)) + 0x71, (s32) ((*((f32 *) (((char *) state) + 4))) - rowOffset), sStaffRollTagZ); } if (rowIdx == 0x64) { drawTextAt((*((s32 *) xPtr)) + 0x71, (s32) ((*((f32 *) (((char *) state) + 4))) - rowOffset), sStaffRollTagRD); } } flushSpriteDrawRequests(); rowIdx += 1; rowY += 0x20; labelIdx += 4; xPtr += 4; } while (rowIdx < (*((s32 *) (((char *) state) + 0xC)))); } uvGfxStatePop(); } while (0);
}

