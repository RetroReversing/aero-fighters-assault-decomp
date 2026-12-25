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
s32 testStateFlags(s32, s32);
void debugPrintf(s32 *);
s32 getObjActiveFlag(s32);
s32 getObjStateS16(s32);
void updatePulseObj(s32, f32, f32);
s32 getObjFlagByte2(s32);
void advanceSpathFollower(s32);
s32 getObjFlagByteC(s32);
void *getActiveVehicle(s32);
void checkScriptTimeout(void *);
void buildTimelineMtx(void *, s32);
s32 runScriptCommand(void *, void *);
/* Advances a script timeline by the current time: runs the pending actions for each passed entry and stops the track when its entries run out or the game leaves play mode. */ void updateScriptTimeline(void *track, s32 flags)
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
  if ((getObjFlagByte2(sub) != 0) || (getObjFlagByteC(sub) != 0))
  {
    advanceSpathFollower(sub);
  }
  if (getActiveVehicle(base) != NULL)
  {
    sub = base + 0x78;
    if (getObjStateS16(sub) == 1)
    {
      updatePulseObj(sub, now, elapsed);
    }
    else
    {
      actor = getActiveVehicle(base);
      (*((void (**)(void *, f32, f32)) (((s8 *) (*((s32 **) (actor + 0x6C)))) + 0x94)))(((s8 *) actor) + (*((s16 *) (((s8 *) (*((s32 **) (actor + 0x6C)))) + 0x90))), now, elapsed);
    }
  }
  if (rec->field_2D != 0)
  {
    checkScriptTimeout(track);
  }
  while (rec->field_54[rec->field_8].f0 <= elapsed)
  {
    if (runScriptCommand(track, rec->field_54[rec->field_8].pad) == 0)
    {
      rec->field_A = 0;
      return;
    }
    elapsed -= rec->field_54[rec->field_8].f0;
    rec->field_8 += 1;
    rec->field_0 = now;
  }
  if ((rec->field_34 != 0) && (getObjActiveFlag(base + 0x78) != 0))
  {
    buildTimelineMtx(track, flags);
  }
  if (((testStateFlags(0, 0xD000) != 0) && (sGameMode == 0x10)) && (sGameMode != 0xF))
  {
    rec->field_A = 0;
  }
}

