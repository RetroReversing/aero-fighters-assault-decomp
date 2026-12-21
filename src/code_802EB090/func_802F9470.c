#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u8 func_8028E184(void *arg0);
s32 drawCoordPanel();
s32 func_8028FA98();
void updateHudAlarm(void *arg0, f32 arg1);
s32 func_802F8470();
void func_802F87E8(s32 arg0);
s32 drawTimedScreenFlash();
s32 func_802F8BB8();
extern void *gSlotBase;
void func_802F9470(void *arg0)
{
  char *p;
  f32 f0;
  p = gSlotBase;
  if (*((u8 *) arg0 + 0x1C) != 0) drawTimedScreenFlash();
  if (*((u8 *) arg0 + 0xB) != 0) func_802F87E8(arg0);
  if (*((u8 *) arg0 + 0x14) != 0) func_802F8470(arg0);
  if (func_8028FA98(p + 0x78) != 0) func_802F8BB8(arg0);
  if (*((u8 *) arg0 + 0x34) != 0) {
    f0 = *(f32 *)(p + 0x32A8);
    updateHudAlarm(p + 0x78, f0);
    if (func_8028E184(p + 0x78) != 0) drawCoordPanel(p + 0x78);
  }
}

