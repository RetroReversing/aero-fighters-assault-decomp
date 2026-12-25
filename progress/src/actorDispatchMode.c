typedef struct { unsigned char pad_0[4]; unsigned int field_4; unsigned char pad_8[220]; int field_E4; int field_E8; int field_EC; unsigned char pad_F0[4]; float field_F4; int field_F8; unsigned char pad_FC[84]; float field_150; unsigned char pad_154[56]; int field_18C; } __repair_record_arg0;
s32 actorSpawnHitEffects(void *, f32, f32);
s32 spawnTwinEffectPair(void *, f32, f32);
s32 spawnActorImpactEffects(void *, f32, f32);
s32 spawnActorBurstEffects(void *, f32, f32);
s32 fireSabre(void *, f32, f32);
s32 updateActorEmitter(void *, f32, f32);
s32 fireHomingMissiles(void *, f32, f32);
s32 fireMissileVolley(void *, f32, f32);
s32 fireLockedMissiles(void *, f32, f32);
u8 fireActorProjectile(void *, f32, f32);
u8 dropOverheadBomb(void *, f32, f32);
u8 spawnTriColorEffect(void *, f32, f32);
s32 fireBeamShot(void *, f32);
s32 spawnMuzzleFlash(void *, f32);
s32 updateTwinMuzzleFlash(void *, f32);
s32 spawnDamageSmoke(void *, f32);
s32 spawnTargetEffect(void *, f32);
s32 updateTargetingEffect(void *, f32);
s32 fireMissileAtTarget(void *, f32);
s32 fireMountedWeapon(void *, f32);
s32 fireTargetedShots(void *, f32);
s32 updateTargetingBeam(void *, f32);
s32 spawnYellowMuzzleFlash(void *, f32);
s32 setObjFloatF4(void *, f32);

/* Runs the actor's pending dispatch-mode effect once its timer (field_F4 + field_150) has passed; the mode number in field_4 picks the effect. Returns 1 when the effect asks the caller to stop. */ u8 actorDispatchMode(void *actor, f32 time, f32 dt)
{
  u8 handled = 0;
  if ((((__repair_record_arg0*)actor)->field_18C > 0) && (((((__repair_record_arg0*)actor)->field_F4) + (((__repair_record_arg0*)actor)->field_150)) < time))
  {
    switch (((__repair_record_arg0*)actor)->field_4)
    {
      case 0x0:
        spawnTwinEffectPair(actor, time, dt);
        break;
      case 0x1:
        spawnActorImpactEffects(actor, time, dt);
        break;
      case 0x2:
        spawnTwinEffectPair(actor, time, dt);
        ((__repair_record_arg0*)actor)->field_18C = (s32) ((((__repair_record_arg0*)actor)->field_18C) + 1);
        actorSpawnHitEffects(actor, time, dt);
        break;
      case 0x3:
        spawnTwinEffectPair(actor, time, dt);
        ((__repair_record_arg0*)actor)->field_18C = (s32) ((((__repair_record_arg0*)actor)->field_18C) + 1);
        spawnActorBurstEffects(actor, time, dt);
        break;
      case 0xA:
        ((__repair_record_arg0*)actor)->field_E4 = 1;
        break;
      case 0xB:
        ((__repair_record_arg0*)actor)->field_E4 = 8;
        break;
      case 0xC:
        ((__repair_record_arg0*)actor)->field_E4 = 6;
        ((__repair_record_arg0*)actor)->field_F8 = 0;
        break;
      case 0xD:
        updateActorEmitter(actor, time, dt);
        break;
      case 0xE:
        fireSabre(actor, time, dt);
        break;
      case 0x14:
        handled = fireActorProjectile(actor, time, dt);
        break;
      case 0x15:
        ((__repair_record_arg0*)actor)->field_EC = 5;
        handled = 1;
        break;
      case 0x16:
        handled = spawnTriColorEffect(actor, time, dt);
        break;
      case 0x17:
        handled = dropOverheadBomb(actor, time, dt);
        break;
      case 0x1E:
        ((__repair_record_arg0*)actor)->field_E8 = 4;
        break;
      case 0x1F:
        fireMissileVolley(actor, time, dt);
        break;
      case 0x20:
        fireLockedMissiles(actor, time, dt);
        break;
      case 0x21:
        fireHomingMissiles(actor, time, dt);
        break;
      case 0x28:
        fireBeamShot(actor, time);
        break;
      case 0x29:
        spawnMuzzleFlash(actor, time);
        break;
      case 0x2A:
        updateTwinMuzzleFlash(actor, time);
        break;
      case 0x2B:
        spawnDamageSmoke(actor, time);
        break;
      case 0x33:
        spawnTargetEffect(actor, time);
        break;
      case 0x2C:
        updateTargetingEffect(actor, time);
        break;
      case 0x2D:
        fireMissileAtTarget(actor, time);
        break;
      case 0x2E:
        fireMountedWeapon(actor, time);
        break;
      case 0x2F:
        fireTargetedShots(actor, time);
        break;
      case 0x30:
        updateTargetingBeam(actor, time);
        break;
      case 0x31:
        spawnYellowMuzzleFlash(actor, time);
        break;
      case 0x32:
        setObjFloatF4(actor, time);
        break;
    }
    return handled;
  }
  return 0;
}
