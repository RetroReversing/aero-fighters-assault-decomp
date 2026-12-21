#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_80223F70(s32, s32);
s32 isButtonJustPressed(s32, s32);
s32 func_802AECE0(s32, void *);
s32 actorDispatchMode(void *, s32, s32);
s32 func_802C5974(void *, void *, void *);
s32 updateMountLockFlag(void *, void *, void *);
s32 updateHvrMountFlag(void *, void *, void *);
s32 actorPartAActive(void *);
extern s32 D_8032AAA4;
extern s32 D_8032AAA8;
extern s32 D_8032AAAC;
extern s32 D_8032AAB0;
extern s32 D_8032AAD8;
extern s32 D_8032AADC;
extern s32 D_8032AAE0;
extern s32 D_8032AAE4;
extern s32 gVehicleManager;
/* Per-frame update of the hover tank's four weapon mounts: for each mount it picks the input mask for the current mode, then dispatches the mount's actor update and sets its ready flag. */ void func_802DD944(u8 *tank, s32 arg1, s32 arg2)
{
  u8 modeIdx;
  s32 inputMask;
  if (func_802AECE0(gVehicleManager, tank) != 0)
  {
    modeIdx = (*((s32 *) (tank + 0x20))) & 0xFF;
    if (modeIdx == 0)
    {
      inputMask = D_8032AAA8;
    }
    else
      if (modeIdx == 1)
    {
      inputMask = D_8032AADC;
    }
    else
    {
      inputMask = D_8032AAA8;
    }
    if (isButtonJustPressed(*((s32 *) (tank + 0x20)), inputMask) != 0) { if ((*((f32 *) (tank + 0x50))) == 0.0f) { actorDispatchMode(tank + 0x1204, arg1, arg2); if (func_802C5974(tank + 0x1204, tank, tank + 0x1204) != 0) { *((s8 *) (tank + 0x792)) = 1; } else { *((s8 *) (tank + 0x792)) = 0; } } } modeIdx = (*((s32 *) (tank + 0x20))) & 0xFF; if (modeIdx == 0) { inputMask = D_8032AAB0; } else if (modeIdx == 1) { inputMask = D_8032AAE4; } else { inputMask = D_8032AAB0; } if (isButtonJustPressed(*((s32 *) (tank + 0x20)), inputMask) != 0) { if (actorDispatchMode(tank + 0x1398, arg1, arg2) != 0) { actorPartAActive(tank); *((s32 *) (tank + 0x664)) = (*((s32 *) (tank + 0x664))) - 1; } } modeIdx = (*((s32 *) (tank + 0x20))) & 0xFF; if (modeIdx == 0) { inputMask = D_8032AAAC; } else if (modeIdx == 1) { inputMask = D_8032AAE0; } else { inputMask = D_8032AAAC; } if (isButtonJustPressed(*((s32 *) (tank + 0x20)), inputMask) != 0) { actorDispatchMode(tank + 0xEDC, arg1, arg2); if (updateHvrMountFlag(tank + 0xEDC, tank, tank + 0xEDC) != 0) { *((s8 *) (tank + 0x794)) = 1; } else { *((s8 *) (tank + 0x794)) = 0; } } modeIdx = (*((s32 *) (tank + 0x20))) & 0xFF; if (modeIdx == 0) { inputMask = D_8032AAA4; } else if (modeIdx == 1) { inputMask = D_8032AAD8; } else { inputMask = D_8032AAA4; } if (func_80223F70(*((s32 *) (tank + 0x20)), inputMask) != 0) { actorDispatchMode(tank + 0x1070, arg1, arg2); if (updateMountLockFlag(tank + 0x1070, tank, tank + 0x1070) != 0) { *((s8 *) (tank + 0x793)) = 1; return; } *((s8 *) (tank + 0x793)) = 0; }
  }
}

