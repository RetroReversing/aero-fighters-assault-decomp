#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvSprtDraw(s32);
s16 func_802344CC(s32);
void startFighterSelectSound(s32);
s32 applySpriteProps(s32, s32, s32, s32, s32, s32, s32);
extern u8 sGameMode;
/* Updates the fighter select rows for the current phase: pressed rows set their timers and draw their text, then the slot objects are drawn (slotCount of them, or the paired lists in the 0xC mode). */ void func_802F40CC(void *menu, u8 slotCount)
{
  s32 scratch;
  s32 highSlots[3];
  s32 lowSlots[3];
  s32 slotObjs[4];
  s32 *slotPtr;
  s32 *var_v0_2;
  short phase;
  lowSlots[0] = *((s32 *) (((s8 *) menu) + 0x20));
  lowSlots[1] = *((s32 *) (((s8 *) menu) + 0x1C));
  lowSlots[2] = *((s32 *) (((s8 *) menu) + 0x18));
  highSlots[0] = *((s32 *) (((s8 *) menu) + 0x14));
  highSlots[1] = *((s32 *) (((s8 *) menu) + 0x10));
  highSlots[2] = *((s32 *) (((s8 *) menu) + 0xC));
  slotObjs[0] = *((s32 *) (((s8 *) menu) + 0x18));
  slotObjs[1] = *((s32 *) (((s8 *) menu) + 0x14));
  slotObjs[2] = *((s32 *) (((s8 *) menu) + 0x10));
  slotObjs[3] = *((s32 *) (((s8 *) menu) + 0xC));
  phase = *((u8 *) (((s8 *) menu) + 0x1CA));
  if (((s32) phase) >= 6)
  {
    *((u8 *) (((s8 *) menu) + 0x1CA)) = 5U;
    phase = *((u8 *) (((s8 *) menu) + 0x1CA));
  }
  switch (phase)
  {
    case 4:

    case 5:
      if ((sGameMode != 0xC) && ((*((s32 *) (((s8 *) menu) + 0x60))) & 8))
    {
      *((s32 *) (((s8 *) menu) + 0x10C)) = 0x493E0;
      applySpriteProps(*((s32 *) (((s8 *) menu) + 0xC)), 9, 0, 2, 0x112, 0x73, 0);
      if ((*((u8 *) (((s8 *) menu) + 0x174))) != 0)
      {
        startFighterSelectSound((s32) menu);
        *((u8 *) (((s8 *) menu) + 0x174)) = 0U;
      }
    }

    case 3:
      if (sGameMode != 0xC)
    {
      if ((*((s32 *) (((s8 *) menu) + 0x60))) & 4)
      {
        scratch = 0x9C40;
        *((s32 *) (((s8 *) menu) + 0x108)) = scratch;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x10)), 9, 0, 2, 0x112, 0x8B, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x175))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x175)) = 0U;
        }
      }
    }
    else
    {
      if ((*((s32 *) (((s8 *) menu) + 0x6C))) == 0x4E20)
      {
        scratch = 0x9C40;
        *((s32 *) (((s8 *) menu) + 0x108)) = scratch;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x10)), 9, 0, 2, 0x10F, func_802344CC(*((s32 *) (((s8 *) menu) + 0x14))) + 0xA0, 0);
      }
      if ((*((s32 *) (((s8 *) menu) + 0x90))) == 0x4E20)
      {
        scratch = 0x9C40;
        *((s32 *) (((s8 *) menu) + 0x108)) = scratch;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x20)), 9, 0, 2, 0x10F, func_802344CC(*((s32 *) (((s8 *) menu) + 0x20))) + 0x38, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x176))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x176)) = 0U;
        }
      }
    }

    case 2:
      if (sGameMode != 0xC)
    {
      if ((*((s32 *) (((s8 *) menu) + 0x60))) & 2)
      {
        *((s32 *) (((s8 *) menu) + 0x104)) = 0x4E20;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x14)), 9, 0, 2, 0x112, 0xA3, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x177))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x177)) = 0U;
        }
      }
    }
    else
    {
      if ((*((s32 *) (((s8 *) menu) + 0x68))) == 0x2710)
      {
        *((s32 *) (((s8 *) menu) + 0x104)) = 0x4E20;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x14)), 9, 0, 2, 0x10F, func_802344CC(*((s32 *) (((s8 *) menu) + 0x10))) + 0xB4, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x178))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x178)) = 0U;
        }
      }
      if ((*((s32 *) (((s8 *) menu) + 0x8C))) == 0x2710)
      {
        *((s32 *) (((s8 *) menu) + 0x104)) = 0x4E20;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x1C)), 9, 0, 2, 0x10F, func_802344CC(*((s32 *) (((s8 *) menu) + 0x10))) + 0x4C, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x179))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x179)) = 0U;
        }
      }
    }

    case 1:
      if (sGameMode != 0xC)
    {
      if ((*((s32 *) (((s8 *) menu) + 0x60))) & 1)
      {
        *((s32 *) (((s8 *) menu) + 0x100)) = 0x186A0;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x18)), 9, 0, 2, 0x112, 0xBB, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x17A))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x17A)) = 0U;
        }
      }
    }
    else
    {
      if ((*((s32 *) (((s8 *) menu) + 0x60))) & 1)
      {
        *((s32 *) (((s8 *) menu) + 0x100)) = 0x186A0;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0xC)), 9, 0, 2, 0x10F, func_802344CC(*((s32 *) (((s8 *) menu) + 0xC))) + 0xC8, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x17B))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x17B)) = 0U;
        }
      }
      if ((*((s32 *) (((s8 *) menu) + 0x84))) & 1)
      {
        *((s32 *) (((s8 *) menu) + 0x100)) = 0x186A0;
        applySpriteProps(*((s32 *) (((s8 *) menu) + 0x18)), 9, 0, 2, 0x10F, func_802344CC(*((s32 *) (((s8 *) menu) + 0xC))) + 0x60, 0);
        if ((*((u8 *) (((s8 *) menu) + 0x17C))) != 0)
        {
          startFighterSelectSound((s32) menu);
          *((u8 *) (((s8 *) menu) + 0x17C)) = 0U;
        }
      }
    }
      break;

  }

  if (sGameMode == 0xC)
  {
    for (slotPtr = lowSlots; slotPtr != highSlots; slotPtr++)
    {
      uvSprtDraw(slotPtr[0]);
      uvSprtDraw(slotPtr[3]);
    }
    return;
  }
  for (scratch = 0; scratch < slotCount; scratch++)
  {
    uvSprtDraw(slotObjs[scratch]);
  }
}


