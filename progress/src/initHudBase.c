void *systemHeapMalloc(s32);
s32 initSubObjectBase(void *);
s32 setHudEntryTable(void *, s32 *, s32);
extern s32 D_8033D980;
extern s32 gSubObjectBaseVtable;
/* Initialises a HUD element to its default state, allocating the HUD block and its bar sub-block from the system heap when not supplied. */ void *initHudBase(void *hud)
{
  void *allocHud;
  void *allocBar;
  void *bar;
  
  if ((hud != NULL) || ((allocHud = systemHeapMalloc(0xEC), hud = allocHud, allocHud != NULL)))
  {
    initSubObjectBase(hud);
    *((s32 **) (((char *) hud) + 0xB0)) = &gSubObjectBaseVtable; *((u16 *) (((char *) hud) + 0xC0)) = 1;
    *((s16 *) (((char *) hud) - (-0xB4))) = 0;
    *((s16 *) (((char *) hud) + 0xBE)) = 0;
    *((s16 *) (((char *) hud) + 0xC4)) = 0;
    bar = ((unsigned char *) hud) + 0xC8;
    if ((hud != ((void *) (-0xC8))) || ((allocBar = systemHeapMalloc(0xC), bar = allocBar, allocBar != NULL)))
    {
      *((f32 *) (((char *) bar) + 0)) = 0.0f;
      *((f32 *) (((char *) bar) + 4)) = 0.0f;
      *((f32 *) (((char *) bar) + 8)) = 0.0f;
    }
    *((s16 *) (((char *) hud) + 0xD8)) = 0xC8;
    *((s16 *) (((char *) hud) + 0xC6)) = (s16) ((s32) (1.0f * ((0, 100.0f))));
    *((s16 *) (((char *) hud) + 0xD4)) = 0;
    *((s16 *) (((char *) hud) + 0xD6)) = 0;
    *((s16 *) (((char *) hud) + 0xE8)) = 0;
    *((u8 *) (((char *) hud) + 0x74)) = 1;
    { *((s16 *) (((char *) hud) + 0x9C)) = 0xFFF; *((s16 *) (((char *) hud) + 0xA6)) = 1; }
    *((s16 *) (((char *) hud) + 0x98)) = 0;
    *((s16 *) (((char *) hud) + 0x9A)) = 0;
    *((s16 *) (((char *) hud) + 0xA4)) = 0;
    *((f32 *) (((char *) hud) + 0xA0)) = 0.0f;
    *((f32 *) (((char *) hud) + 0x64)) = 10.0f;
    setHudEntryTable(hud, &D_8033D980, 4);
  }
  return hud;
}
