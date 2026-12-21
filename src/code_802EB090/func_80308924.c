#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 drawPlayfieldOverlay(u8, u8, u8, s16);
/* Steps a screen fade: its level at +0x8 moves by the step at +0xC until it reaches the target at +0x6, then draws the overlay in its color (+0x2..+0x4) at that level; clears the fade when it is done and not looping. */ void func_80308924(u8 *fade)
{
  s32 advance;
  advance = 1;
  if (fade[0] == 0) {
    return;
  }
  if (*(f32 *)(fade + 0x10) > 0.0f) {
    if (((f32)fade[6]) <= (*(f32 *)(fade + 8))) {
      if (fade[1] == 0) {
        fade[0] = 0;
        return;
      }
      advance = 0;
    }
  } else {
    if ((*(f32 *)(fade + 8)) <= ((f32)fade[6])) {
      advance = 0;
      if (fade[1] == 0) {
        fade[0] = 0;
        return;
      }
    }
  }
  if (advance) {
    *(f32 *)(fade + 8) = *(f32 *)(fade + 0xC) + *(f32 *)(fade + 8);
  }
  if (*(f32 *)(fade + 8) < 0.0f) {
    *(f32 *)(fade + 8) = 0.0f;
  } else if (*(f32 *)(fade + 8) > 255.0f) {
    *(f32 *)(fade + 8) = 255.0f;
  }
  drawPlayfieldOverlay(fade[2], fade[3], fade[4], (s16)(u32)*(f32 *)(fade + 8));
}

