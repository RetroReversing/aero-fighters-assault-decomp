/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_802D2554(void *); /* matched callee */
f32 randomFloat();                                /* extern */
s32 actorDispatchMode(void *, f32, s32);                /* extern */
f32 angleDelta(f32, f32);                        /* extern */
M2C_UNK tryQueueSpeakerSeventhSentence(void *);                      /* extern */
f32 getTargetBearing(void *, s32);                     /* extern */
f32 getApproxActorDistance(void *, s32);                     /* extern */
extern f32 gFireBaseChanceMode2;
extern f32 gFireBaseChanceMode1;
extern f32 D_80343D34;
extern f32 D_80343D38;

typedef struct {
    char pad0[0x8];
    u8 m8;
    char pad9[0x3];
    void *mC;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    char pad1C[0x18];
    s32 m34;
    f32 m38;
    f32 m3C;
    s32 m40;
    char pad44[0x24];
    f32 m68;
    char pad6C[0x1C];
    f32 m88;
    f32 m8C;
    char pad90[0x8];
    f32 m98;
    f32 m9C;
    char padA0[0x4];
    f32 mA4;
    char padA8[0x8];
    f32 mB0;
    char padB4[0x2C];
    s32 mE0;
    char padE4[0x10];
    s32 mF4;
    char padF8[0x1];
    s8 mF9;
    char padFA[0x12];
    f32 m10C;
    char pad110[0x8];
    f32 m118;
    char pad11C[0x84];
    void *m1A0;
    char pad1A4[0x428];
    f32 m5CC;
    char pad5D0[0x198];
    f32 m768;
} Rec_func_802E1D30_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E1D30_temp_v0_2;

/* Per-frame enemy targeting: picks fire chance by state, retargets turn direction and speed when due, and fires at the target when the fire roll succeeds. */ void updateEnemyTargeting(u8 *enemy, f32 now, s32 mode) {
  f32 targetDist;
  f32 targetBearing;
  f32 temp_fv0_2;
  s32 state;
s32 __repair_phase_temp_v0;
  void *vtbl;
  s32 callArgs[15];
  state = (((Rec_func_802E1D30_arg0 *) enemy)->m14);
  if (state == 2)
  {
    (((Rec_func_802E1D30_arg0 *) enemy)->m38) = (f32) ((gFireBaseChanceMode2 * 0.5f) + ((f32) (((Rec_func_802E1D30_arg0 *) enemy)->m34) * 0.25f));
  }
  else if (state == 1)
  {
    (((Rec_func_802E1D30_arg0 *) enemy)->m38) = (f32) ((gFireBaseChanceMode1 * 0.5f) + ((f32) (((Rec_func_802E1D30_arg0 *) enemy)->m34) * 0.25f));
  }
  (((Rec_func_802E1D30_arg0 *) enemy)->m3C) = (f32) (((((Rec_func_802E1D30_arg0 *) enemy)->m38) * D_80343D34) + D_80343D38);
  (((Rec_func_802E1D30_arg0 *) enemy)->m40) = 0;
  if (((((Rec_func_802E1D30_arg0 *) enemy)->mE0)) != 0)
  {
    targetDist = getApproxActorDistance(enemy, ((((Rec_func_802E1D30_arg0 *) enemy)->mE0)));
    targetBearing = getTargetBearing(enemy, (((Rec_func_802E1D30_arg0 *) enemy)->mE0));
    (((Rec_func_802E1D30_arg0 *) enemy)->m118) = targetDist;
    temp_fv0_2 = (0, 1.0f) + (2 * (1.0f - (((Rec_func_802E1D30_arg0 *) enemy)->m38)));
    if (((((Rec_func_802E1D30_arg0 *) enemy)->m68) + temp_fv0_2) < now)
    {
      (((Rec_func_802E1D30_arg0 *) enemy)->m5CC) = (f32) (((randomFloat() - 0.5f) * 800.0f) + 1200.0f);
      temp_fv0_2 = angleDelta((((Rec_func_802E1D30_arg0 *) enemy)->mB0), targetBearing);
      (((Rec_func_802E1D30_arg0 *) enemy)->m10C) = temp_fv0_2;
      if (temp_fv0_2 >= 0.0f)
      {
        (((Rec_func_802E1D30_arg0 *) enemy)->m9C) = -1.0f;
      }
      else
      {
        (((Rec_func_802E1D30_arg0 *) enemy)->m9C) = 1.0f;
      }
      if (((((Rec_func_802E1D30_arg0 *) enemy)->m38) < randomFloat()) && (randomFloat() > 0.5f))
      {
        (((Rec_func_802E1D30_arg0 *) enemy)->m9C) = (f32) ((((Rec_func_802E1D30_arg0 *) enemy)->m9C) * -1.0f);
      }
      (((Rec_func_802E1D30_arg0 *) enemy)->mA4) = (f32) (((Rec_func_802E1D30_arg0 *) enemy)->m9C);
      (((Rec_func_802E1D30_arg0 *) enemy)->m68) = (f32) (randomFloat() + now);
    }
    (((Rec_func_802E1D30_arg0 *) enemy)->m9C) = (f32) (((Rec_func_802E1D30_arg0 *) enemy)->mA4);
    if (targetDist < 200.0f)
    {
      (((Rec_func_802E1D30_arg0 *) enemy)->m98) = (f32) (((Rec_func_802E1D30_arg0 *) enemy)->m88);
    }
    else
    {
      (((Rec_func_802E1D30_arg0 *) enemy)->m98) = func_802D2554((((Rec_func_802E1D30_arg0 *) enemy)->mC));
    }
  }
  if (((((Rec_func_802E1D30_arg0 *) enemy)->m8C)) < (((Rec_func_802E1D30_arg0 *) enemy)->m98))
  {
    (((Rec_func_802E1D30_arg0 *) enemy)->m98) = ((((Rec_func_802E1D30_arg0 *) enemy)->m8C));
  }
  if (((((Rec_func_802E1D30_arg0 *) enemy)->mF4) != 0) && (((((Rec_func_802E1D30_arg0 *) enemy)->m768) + 1.0f) < now))
  {
    (((Rec_func_802E1D30_arg0 *) enemy)->m768) = now;
    if (randomFloat() < (((Rec_func_802E1D30_arg0 *) enemy)->m38))
    {
      vtbl = (((Rec_func_802E1D30_arg0 *) enemy)->m1A0);
      do
      {
        M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_802E1D30_temp_v0_2 *) vtbl)->m60) + enemy, callArgs);
      }
      while (0);
      __repair_phase_temp_v0 = (((Rec_func_802E1D30_arg0 *) enemy)->m18);
      if ((__repair_phase_temp_v0 != 0x11) && (__repair_phase_temp_v0 != 0xE) && (__repair_phase_temp_v0 != 0xF) && (__repair_phase_temp_v0 != 0x10) && (actorDispatchMode(enemy + 0xEDC, now, mode) != 0))
      {
        (((Rec_func_802E1D30_arg0 *) enemy)->mF9) = 1;
        if ((((Rec_func_802E1D30_arg0 *) enemy)->m8) != 0)
        {
          switch ((((Rec_func_802E1D30_arg0 *) enemy)->m18))
          {
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            tryQueueSpeakerSeventhSentence(enemy);
            break;
          }
        }
      }
    }
  }
}

