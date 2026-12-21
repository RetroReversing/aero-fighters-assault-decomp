#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s8 gDisplayModeToggle;
extern void *gDisplayListPtr;
extern s32 gDisplayStateFlags;
/* Turns the display mode on or off: appends the RDP commands to the display list, sets or clears gDisplayModeToggle, and sets or clears bit 0x200000 of gDisplayStateFlags. */ void func_80222818(s32 enable)
{
  void *dlPrev;
  s32 enableCopy;
  void *dl;
  void *dl2;
  s8 *toggle;
  enableCopy = enable;
  enable = 0;
  toggle = &gDisplayModeToggle;
  if (enableCopy != 0)
  {
    dlPrev = gDisplayListPtr;
    dl = dlPrev;
    gDisplayListPtr = ((unsigned char *) dl) + 8;
    do
    {
 do { *((s32 *) (((char *) dl) + 0)) = 0xB900031D; *((s32 *) (((char *) dl) + 4)) = 0x0C182078; } while (0);
    }
    while (0);
    if (1)
    {
      dlPrev = gDisplayListPtr;
      dl = dlPrev;
      gDisplayListPtr = ((unsigned char *) dl) + 8;
      *((s32 *) (((char *) dl) + 4)) = 1;
      *((s32 *) (((char *) dl) + 0)) = 0xB7000000;
      *(&gDisplayModeToggle) = (float) 1;
      gDisplayStateFlags |= 0x200000;
    }
    return;
  }
  dlPrev = gDisplayListPtr;
  dl = dlPrev;
  gDisplayListPtr = ((unsigned char *) dl) + 8;
  goto dummy_label_133526;
  dummy_label_133526:
  *((s32 *) (((char *) dl) + 0)) = 0xB900031D; *((s32 *) (((char *) dl) + 4)) = 0x0C182048;
  dlPrev = gDisplayListPtr;
  dl2 = dlPrev;
  gDisplayListPtr = ((unsigned char *) dl2) + 8;
  *((s32 *) (((char *) dl2) + 4)) = 1;
  *((s32 *) (((char *) dl2) + (((enableCopy & 0xFFFF) != 0) * 0))) = 0xB6000000;
  *toggle = 0;
  gDisplayStateFlags &= 0xFFDFFFFF;
}

