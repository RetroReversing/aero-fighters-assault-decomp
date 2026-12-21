#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gTurretPartVtable;
extern f32 D_80343360;
extern f32 D_80343364;
extern f32 D_80343368;
extern u8 gCoinPresetIndex;
/* Allocates an 0xE8-byte actor if none is given, initialises its base and vtable, and sets the 0xE0 parameter from the mode byte gCoinPresetIndex (1-3). */ void *func_802D65A0(void *actor)
{
  void *newActor;
 goto dummy_label_782702; dummy_label_782702: ;
  
  if ((actor != NULL) || ((newActor = SystemHeap_Malloc(0xE8), actor = newActor, newActor != NULL)))
  {
    
    
    initActorBase(actor);
    *((s32 **) (((char *) actor) + 0xD8)) = &gTurretPartVtable;
    *((s32 *) (((char *) actor) + 0xDC)) = 0;
    *((u8 *) (((char *) actor) + 0xE4)) = 1;
    *((u8 *) (((char *) actor) + 0xE5)) = 0;
    if (gCoinPresetIndex == 1)
    {
      *((f32 *) (((char *) actor) + 0xE0)) = (f32) D_80343360;
    }
    else
      if (gCoinPresetIndex == 2)
    {
      *((f32 *) (((char *) actor) + 0xE0)) = (f32) D_80343364;
    }
    else
      if (gCoinPresetIndex == 3)
    {
      *((f32 *) (((char *) actor) + 0xE0)) = (f32) D_80343368;
    }
  }
  return actor;
}

