u8 getObjActiveFlag(void *arg0);
s32 drawCoordPanel();
s32 anyHudSlotActive();
void updateHudAlarm(void *arg0, f32 arg1);
s32 drawScreenFade();
void noopCallbackWithOneArgDup2(s32 arg0);
s32 drawTimedScreenFlash();
s32 updateTimedTextRows();
extern void *gSlotBase;

/* Draws the HUD layers for one HUD object: timed flash, side panels, and the alarm and coordinate panel, each only when its flag is set. */
void drawHudElements(void *hud)
{
  char *slot;
  f32 alarmTime;
  slot = gSlotBase;
  if (*((u8 *) hud + 0x1C) != 0) drawTimedScreenFlash();
  if (*((u8 *) hud + 0xB) != 0) noopCallbackWithOneArgDup2(hud);
  if (*((u8 *) hud + 0x14) != 0) drawScreenFade(hud);
  if (anyHudSlotActive(slot + 0x78) != 0) updateTimedTextRows(hud);
  if (*((u8 *) hud + 0x34) != 0) {
    alarmTime = *(f32 *)(slot + 0x32A8);
    updateHudAlarm(slot + 0x78, alarmTime);
    if (getObjActiveFlag(slot + 0x78) != 0) drawCoordPanel(slot + 0x78);
  }
}
