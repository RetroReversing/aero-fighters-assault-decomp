#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 getVehicleState(s32);
/* Sets the lock flag for a mount slot: 1 when the target's type matches the slot's kind and the target is valid, otherwise 0. */ s32 func_802C5B84(u8 *mount, s32 slot, u8 *target)
{
  s32 mountKind;
  mountKind = getVehicleState(slot);
  switch (mountKind)
  {
    case 4:
      if (*(s32 *)(target + 4) == 0xA)
      {
        if (*(s32 *)(target + 0x18C) + 1)
        {
          mount[0x17F] = 1;
          return 1;
        }
        mount[0x17F] = 0;
        return 0;
      }
      mount[0x17F] = 0;
      return 0;
    case 2:
      if (*(s32 *)(target + 4) == 0xD)
      {
        if (*(s32 *)(target + 0x18C) + 1)
        {
          mount[0x182] = 1;
          return 1;
        }
        mount[0x182] = 0;
        return 0;
      }
      mount[0x182] = 0;
      return 0;
    case 3:
    case 10:
      if (*(s32 *)(target + 4) == 0xB)
      {
        if (*(s32 *)(target + 0x18C) + 1)
        {
          mount[0x180] = 1;
          return 1;
        }
        mount[0x180] = 0;
        return 0;
      }
      mount[0x180] = 0;
      return 0;
    case 1:
      if (*(s32 *)(target + 4) == 0xC)
      {
        if (*(s32 *)(target + 0xEC) == 0xA)
        {
          if (*(s32 *)(target + 0x18C) + 1)
          {
            mount[0x181] = 1;
            return 1;
          }
          mount[0x181] = 0;
          return 0;
        }
        mount[0x181] = 0;
        return 0;
      }
      mount[0x181] = 0;
      return 0;
    case 11:
      if (*(s32 *)(target + 4) == 0xE)
      {
        if (*(s32 *)(target + 0x18C) + 1)
        {
          mount[0x183] = 1;
          return 1;
        }
        mount[0x183] = 0;
        return 0;
      }
      mount[0x183] = 0;
      return 0;
    default:
      mount[0x17E] = 0;
      return 0;
  }
}
