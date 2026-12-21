s32 startSoundEmitter();
s32 updateEmitterMtx();
s32 setEmitterVolumeIfValid(s32, void *, f32);
s32 sumVarArgs();
u8 getObjSoundTableEntry();
f32 getObjSoundParam();
s32 getSoundRange();
s32 getSoundEmitterValue();
s32 getSemitoneRatio();
extern u8 sGameMode;
extern s32 sGameState;
extern f32 D_8034796C;
extern f32 D_80347970;
extern f32 D_80347974;
extern f32 D_80347978;
/* Picks the shadow alpha and scale for an actor's body part (from the game mode or the actor's type), then places and sizes its shadow sprite on the ground; alpha 0xFF means no shadow. */ void updateActorShadow(u8 *actor, s32 bodyPart, s32 arg2)
{
  u8 shadowAlpha;
  f32 shadowScale;
  void *shadowPos;
  s32 shadowId;
  switch (bodyPart)
  {
    case 5:
      if (((sGameMode == 1) || (sGameMode == 2)) || (sGameMode == 6))
    {
      shadowAlpha = 0x20;
      shadowScale = D_8034796C;
    }
    else
    {
      shadowAlpha = getObjSoundTableEntry(actor, 3);
      shadowScale = getObjSoundParam(actor, 3);
      getSemitoneRatio(actor, getSoundEmitterValue(actor, 3));
    }
      getSoundRange(actor, 3);
      break;

    case 1:

    case 3:
      shadowAlpha = getObjSoundTableEntry(actor, 4);
      shadowScale = getObjSoundParam(actor, 4);
      getSoundRange(actor, 4);
      getSemitoneRatio(actor, getSoundEmitterValue(actor, 4));
      break;

    case 4:
      shadowAlpha = getObjSoundTableEntry(actor, 5);
      shadowScale = getObjSoundParam(actor, 5);
      getSoundRange(actor, 5);
      getSemitoneRatio(actor, getSoundEmitterValue(actor, 5));
      break;

    case 2:
      shadowAlpha = getObjSoundTableEntry(actor, 6);
      shadowScale = getObjSoundParam(actor, 6);
      getSoundRange(actor, 6);
      getSemitoneRatio(actor, getSoundEmitterValue(actor, 6));
      break;

    default:
      if ((*((s32 *) (((s8 *) actor) + 0x60))) == 8)
    {
      shadowAlpha = 0x12;
      shadowScale = D_80347970;
    }
    else
      if ((*((s32 *) (((s8 *) actor) + 0x60))) == 0xC)
    {
      shadowAlpha = 0x18;
      shadowScale = D_80347974;
    }
    else
      if ((*((s32 *) (((s8 *) actor) + 0x60))) == 0xE)
    {
      shadowAlpha = 0x12;
      shadowScale = D_80347978;
    }
    else
    {
      shadowAlpha = getObjSoundTableEntry(actor, 2);
      shadowScale = getObjSoundParam(actor, 2);
    }
      getSoundRange(actor, 2);
      getSemitoneRatio(actor, getSoundEmitterValue(actor, 2));
      break;

 } if (shadowAlpha != 0xFF) { shadowId = sumVarArgs(0x3E8, 0, shadowAlpha); shadowPos = actor + 0x74; if (startSoundEmitter(sGameState + 0x8F4, actor + 0x74, shadowAlpha, shadowId, 0x38) != 0) {
      updateEmitterMtx(sGameState + 0x8F4, shadowPos, actor + 0xC);
      setEmitterVolumeIfValid(sGameState + 0x8F4, shadowPos, shadowScale);
    }
  }
}
