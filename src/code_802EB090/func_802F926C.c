#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct 
{
  f32 field_0;
  u8 pad_4[4];
  u16 field_8;
  u8 field_A;
  u8 pad_B[34];
  u8 field_2D;
  u8 pad_2E[6];
  u8 field_34;
  u8 pad_35[31];
  struct { f32 f0; u8 pad[0x20]; } *field_54;
  s16 field_58;
} Rec;
extern s32 gSlotBase;
extern u8 sGameMode;
extern s32 D_80328C5C;
f64 getTimerSeconds(s32);
s32 func_80223F70(s32, s32);
void debugPrintf(s32 *);
s32 func_8028E184(s32);
s32 func_8028FAFC(s32);
void func_8028FC18(s32, f32, f32);
s32 func_80291664(s32);
void func_80291744(s32);
s32 func_80291818(s32);
void *func_802AED18(s32);
void func_802F8B60(void *);
void func_802F8C3C(void *, s32);
s32 func_802F8CD0(void *, void *);
/* Advances a script timeline by the current time: runs the pending actions for each passed entry and stops the track when its entries run out or the game leaves play mode. */ void func_802F926C(void *track, s32 flags)
{
  Rec *rec = (Rec *) track;
  s32 sub;
  f32 now;
  s32 base;
  f32 elapsed;
  s8 *actor;
  base = gSlotBase;
  if (rec->field_58 == 0)
  {
    debugPrintf(&D_80328C5C);
    return;
  }
  now = (f32) getTimerSeconds(0);
  sub = base + 0x20;
  elapsed = now - rec->field_0;
  if ((func_80291664(sub) != 0) || (func_80291818(sub) != 0))
  {
    func_80291744(sub);
  }
  if (func_802AED18(base) != NULL)
  {
    sub = base + 0x78;
    if (func_8028FAFC(sub) == 1)
    {
      func_8028FC18(sub, now, elapsed);
    }
    else
    {
      actor = func_802AED18(base);
      (*((void (**)(void *, f32, f32)) (((s8 *) (*((s32 **) (actor + 0x6C)))) + 0x94)))(((s8 *) actor) + (*((s16 *) (((s8 *) (*((s32 **) (actor + 0x6C)))) + 0x90))), now, elapsed);
    }
  }
  if (rec->field_2D != 0)
  {
    func_802F8B60(track);
  }
  while (rec->field_54[rec->field_8].f0 <= elapsed)
  {
    if (func_802F8CD0(track, rec->field_54[rec->field_8].pad) == 0)
    {
      rec->field_A = 0;
      return;
    }
    elapsed -= rec->field_54[rec->field_8].f0;
    rec->field_8 += 1;
    rec->field_0 = now;
  }
  if ((rec->field_34 != 0) && (func_8028E184(base + 0x78) != 0))
  {
    func_802F8C3C(track, flags);
  }
  if (((func_80223F70(0, 0xD000) != 0) && (sGameMode == 0x10)) && (sGameMode != 0xF))
  {
    rec->field_A = 0;
  }
}


