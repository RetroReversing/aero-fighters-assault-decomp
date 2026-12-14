#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s8 gDisplayModeToggle;
extern void *gDisplayListPtr;
extern s32 gDisplayStateFlags;
void func_80222818(s32 arg0_in)
{
  void *p80273B90;
  s32 arg0;
  void *temp_v1;
  void *temp_v1_4;
  s8 *__base_D_8024E85C;
  arg0 = arg0_in;
  arg0_in = 0;
  __base_D_8024E85C = &gDisplayModeToggle;
  if (arg0 != 0)
  {
    p80273B90 = gDisplayListPtr;
    temp_v1 = p80273B90;
    gDisplayListPtr = ((unsigned char *) temp_v1) + 8;
    do
    {
 do { *((s32 *) (((char *) temp_v1) + 0)) = 0xB900031D; *((s32 *) (((char *) temp_v1) + 4)) = 0x0C182078; } while (0);
    }
    while (0);
    if (1)
    {
      p80273B90 = gDisplayListPtr;
      temp_v1 = p80273B90;
      gDisplayListPtr = ((unsigned char *) temp_v1) + 8;
      *((s32 *) (((char *) temp_v1) + 4)) = 1;
      *((s32 *) (((char *) temp_v1) + 0)) = 0xB7000000;
      *(&gDisplayModeToggle) = (float) 1;
      gDisplayStateFlags |= 0x200000;
    }
    return;
  }
  p80273B90 = gDisplayListPtr;
  temp_v1 = p80273B90;
  gDisplayListPtr = ((unsigned char *) temp_v1) + 8;
  goto dummy_label_133526;
  dummy_label_133526:
  *((s32 *) (((char *) temp_v1) + 0)) = 0xB900031D; *((s32 *) (((char *) temp_v1) + 4)) = 0x0C182048;
  p80273B90 = gDisplayListPtr;
  temp_v1_4 = p80273B90;
  gDisplayListPtr = ((unsigned char *) temp_v1_4) + 8;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 1;
  *((s32 *) (((char *) temp_v1_4) + (((arg0 & 0xFFFF) != 0) * 0))) = 0xB6000000;
  *__base_D_8024E85C = 0;
  gDisplayStateFlags &= 0xFFDFFFFF;
}

