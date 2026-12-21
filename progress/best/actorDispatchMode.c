typedef struct { unsigned char pad_0[4]; unsigned int field_4; unsigned char pad_8[220]; int field_E4; int field_E8; int field_EC; unsigned char pad_F0[4]; float field_F4; int field_F8; unsigned char pad_FC[84]; float field_150; unsigned char pad_154[56]; int field_18C; } __repair_record_arg0;
s32 func_802C1660(void *, f32, f32);
s32 spawnTwinEffectPair(void *, f32, f32);
s32 spawnActorImpactEffects(void *, f32, f32);
s32 spawnActorBurstEffects(void *, f32, f32);
s32 fireSabre(void *, f32, f32);
s32 updateActorEmitter(void *, f32, f32);
s32 func_802C2410(void *, f32, f32);
s32 func_802C26D0(void *, f32, f32);
s32 func_802C2AE8(void *, f32, f32);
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
s32 func_802C47AC(void *, f32);

u8 actorDispatchMode(void *arg0, f32 arg1, f32 arg2)
{
  u8 sp1F;
  if ((((((__repair_record_arg0*)arg0)->field_18C) > 0) && (((((__repair_record_arg0*)arg0)->field_F4) + (((__repair_record_arg0*)arg0)->field_150)) < arg1)) != 0)
  {
    switch (((__repair_record_arg0*)arg0)->field_4)
    {
      case 0x0:
        spawnTwinEffectPair(arg0, arg1, arg2);
        break;
      case 0x1:
        spawnActorImpactEffects(arg0, arg1, arg2);
        break;
      case 0x2:
        spawnTwinEffectPair(arg0, arg1, arg2);
        ((__repair_record_arg0*)arg0)->field_18C = (s32) ((((__repair_record_arg0*)arg0)->field_18C) + 1);
        func_802C1660(arg0, arg1, arg2);
        break;
      case 0x3:
        spawnTwinEffectPair(arg0, arg1, arg2);
        ((__repair_record_arg0*)arg0)->field_18C = (s32) ((((__repair_record_arg0*)arg0)->field_18C) + 1);
        spawnActorBurstEffects(arg0, arg1, arg2);
        break;
      case 0xA:
        ((__repair_record_arg0*)arg0)->field_E4 = 1;
        break;
      case 0xB:
        ((__repair_record_arg0*)arg0)->field_E4 = 8;
        break;
      case 0xC:
        ((__repair_record_arg0*)arg0)->field_E4 = 6;
        ((__repair_record_arg0*)arg0)->field_F8 = 0;
        break;
      case 0xD:
        updateActorEmitter(arg0, arg1, arg2);
        break;
      case 0xE:
        fireSabre(arg0, arg1, arg2);
        break;
      case 0x14:
        sp1F = fireActorProjectile(arg0, arg1, arg2);
        break;
      case 0x15:
        ((__repair_record_arg0*)arg0)->field_EC = 5;
        sp1F = 1;
        break;
      case 0x16:
        sp1F = spawnTriColorEffect(arg0, arg1, arg2);
        break;
      case 0x17:
        sp1F = dropOverheadBomb(arg0, arg1, arg2);
        break;
      case 0x1E:
        ((__repair_record_arg0*)arg0)->field_E8 = 4;
        break;
      case 0x1F:
        func_802C26D0(arg0, arg1, arg2);
        break;
      case 0x20:
        func_802C2AE8(arg0, arg1, arg2);
        break;
      case 0x21:
        func_802C2410(arg0, arg1, arg2);
        break;
      case 0x28:
        fireBeamShot(arg0, arg1);
        break;
      case 0x29:
        spawnMuzzleFlash(arg0, arg1);
        break;
      case 0x2A:
        updateTwinMuzzleFlash(arg0, arg1);
        break;
      case 0x2B:
        spawnDamageSmoke(arg0, arg1);
        break;
      case 0x33:
        spawnTargetEffect(arg0, arg1);
        break;
      case 0x2C:
        updateTargetingEffect(arg0, arg1);
        break;
      case 0x2D:
        fireMissileAtTarget(arg0, arg1);
        break;
      case 0x2E:
        fireMountedWeapon(arg0, arg1);
        break;
      case 0x2F:
        fireTargetedShots(arg0, arg1);
        break;
      case 0x30:
        updateTargetingBeam(arg0, arg1);
        break;
      case 0x31:
        spawnYellowMuzzleFlash(arg0, arg1);
        break;
      case 0x32:
        func_802C47AC(arg0, arg1);
        break;
    }
  }
  else
  {
    sp1F = 0;
  }
  return sp1F;
}
