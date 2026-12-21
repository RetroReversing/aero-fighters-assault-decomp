#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, void *, u8, s32, s32);
void updateEmitterMtx(s32, void *, f32 *);
void setVehicleSlotFlag(s32, void *, u8);
void animQueueBegin(s32);
void queueAnimClip(s32, s32, f32, f32);
void animQueueEnd(s32);
s32 sumVarArgs(s32, s32, s32);
void math_mtx4Identity(f32 *);
extern u8 gSpeedWarnLatch;
extern s32 gVehicleManager;
/**
 * Names and comment for updateVehicleSoundState.
 */
void func_80291BF0(void *vehicle, f32 speed, s32 unused)
{
  f32 mtx[16];
  if (((!((*((u8 *) (((char *) vehicle) + 0xAC8))) != 0)) != 0) && (894.0f < speed) && ((*((u8 *) (((char *) vehicle) + 0xAC9))) == 0) && (gSpeedWarnLatch == 0))
  {
    gSpeedWarnLatch = 1;
    animQueueBegin(gVehicleManager + 0x8F4);
    queueAnimClip(gVehicleManager + 0x8F4, 0x85, 0.05f, 1.0f);
    queueAnimClip(gVehicleManager + 0x8F4, 0x84, 0.05f, 1.0f);
    animQueueEnd(gVehicleManager + 0x8F4);
  }
  if (((!((*((u8 *) (((char *) vehicle) + 0xAC8))) != 0)) != 0) && (899.0f <= speed) && ((*((u8 *) (((char *) vehicle) + 0xAC9))) == 0))
  {
    *((u8 *) (((char *) vehicle) + 0xAC9)) = 1;
    *((f32 *) (((char *) vehicle) + 0xACC)) = 0.0f;
  }
  if ((*((u8 *) (((char *) vehicle) + 0xAD0))) != 0xFF)
  {
    math_mtx4Identity(mtx);
    if (startSoundEmitter(gVehicleManager + 0x8F4, ((u8 *) vehicle) + 0xAD4, *((u8 *) (((char *) vehicle) + 0xAD0)), sumVarArgs(0x1F4, 0x1388, 0), 8))
    {
      setVehicleSlotFlag(gVehicleManager + 0x8F4, ((u8 *) vehicle) + 0xAD4, 0);
    }
    updateEmitterMtx(gVehicleManager + 0x8F4, ((u8 *) vehicle) + 0xAD4, mtx);
  }
}

