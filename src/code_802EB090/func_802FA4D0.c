#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 sRowScaleA;
extern f32 sRowScaleB;

/* Sets a menu row's on-screen position (row index at +0xC, 40 units apart, starting at y=106), its 35-unit size,
 * its scale for kind 1 or 2, and its offset from the reference point at +0x58/+0x5C/+0x60. */
void func_802FA4D0(void *row, u8 kind)
{
  s32 kindWord;
  kindWord = (long long) (kind & 0xFF);
  *((f32 *) (((char *) row) + 0x80)) = 35.0f;
  *((f32 *) (((char *) row) + 0x88)) = 35.0f;
  *((f32 *) (((char *) row) + 0x84)) = (f32) ((100.0f - (((f32) (*((s8 *) (((char *) row) + 0xC)))) * 40.0f)) + 6.0f);
  if (kindWord == 1)
  {
    *((f32 *) (((char *) row) + 0x98)) = (f32) sRowScaleA;
  }
  else
    if ((kindWord & 0xFFFFFFFFu) == 2)
  {
    *((f32 *) (((char *) row) + 0x98)) = (f32) sRowScaleB;
  }
  *((f32 *) (((char *) row) + 0x8C)) = (f32) ((*((f32 *) (((char *) row) + 0x80))) - (*((f32 *) (((char *) row) + 0x58))));
  *((f32 *) (((char *) row) + 0x90)) = (f32) ((*((f32 *) (((char *) row) + 0x84))) - (*((f32 *) (((char *) row) + 0x5C))));
  *((f32 *) (((char *) row) + 0x94)) = (f32) ((*((f32 *) (((char *) row) + 0x88))) - (*((f32 *) (((char *) row) + 0x60))));
}
