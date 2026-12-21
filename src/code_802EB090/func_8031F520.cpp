#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_8031A4DC(void *);
s32 func_8031F684(void *, s32 *, s32);
extern s32 D_8033D980;
extern s32 gSubObjectBaseVtable;
/* Initialises a HUD element to its default state, allocating the HUD block and its bar sub-block from the system heap when not supplied. */ void *func_8031F520(void *hud)
{
  void *allocHud;
  void *allocBar;
  void *bar;
  
  if ((hud != NULL) || ((allocHud = SystemHeap_Malloc(0xEC), hud = allocHud, allocHud != NULL)))
  {
    func_8031A4DC(hud);
    *((s32 **) (((char *) hud) + 0xB0)) = &gSubObjectBaseVtable; *((u16 *) (((char *) hud) + 0xC0)) = 1;
    *((s16 *) (((char *) hud) - (-0xB4))) = 0;
    *((s16 *) (((char *) hud) + 0xBE)) = 0;
    *((s16 *) (((char *) hud) + 0xC4)) = 0;
    bar = ((unsigned char *) hud) + 0xC8;
    if ((hud != ((void *) (-0xC8))) || ((allocBar = SystemHeap_Malloc(0xC), bar = allocBar, allocBar != NULL)))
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
    func_8031F684(hud, &D_8033D980, 4);
  }
  return hud;
}

