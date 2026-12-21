#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
u8 func_8028E184(void *arg0);
s32 drawCoordPanel();
s32 anyHudSlotActive();
void updateHudAlarm(void *arg0, f32 arg1);
s32 func_802F8470();
void func_802F87E8(s32 arg0);
s32 drawTimedScreenFlash();
s32 updateTimedTextRows();
extern void *gSlotBase;

/* Draws the HUD layers for one HUD object: timed flash, side panels, and the alarm and coordinate panel, each only when its flag is set. */
void func_802F9470(void *hud)
{
  char *slot;
  f32 alarmTime;
  slot = gSlotBase;
  if (*((u8 *) hud + 0x1C) != 0) drawTimedScreenFlash();
  if (*((u8 *) hud + 0xB) != 0) func_802F87E8(hud);
  if (*((u8 *) hud + 0x14) != 0) func_802F8470(hud);
  if (anyHudSlotActive(slot + 0x78) != 0) updateTimedTextRows(hud);
  if (*((u8 *) hud + 0x34) != 0) {
    alarmTime = *(f32 *)(slot + 0x32A8);
    updateHudAlarm(slot + 0x78, alarmTime);
    if (func_8028E184(slot + 0x78) != 0) drawCoordPanel(slot + 0x78);
  }
}
