#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

extern f32 kRampUpMode1;
extern f32 kRampDownMode1;
extern f32 kRampUpMode2;
extern f32 kRampDownMode2;
extern f32 kRampUpMode0;
extern f32 kRampDownMode0;
extern f32 kAlphaPerValue;

/* Steps an effect's ramp value toward a per-mode target, then sets its alpha and scale from that value. */ void func_802DE408(void *effect) {
  f32 rampValue;
  s32 alphaByte;
  f32 alphaScaled;
  switch (((*(u16 *)((s8 *)effect + 0x60))))
  {
    case 1:
    if (((*(f32 *)((s8 *)effect + 0x2B4))) < 3.0f)
    {
      (*(f32 *)((s8 *)effect + 0x2B4)) = (f32) (((*(f32 *)((s8 *)effect + 0x2B4))) + kRampUpMode1);
    }
    if ((*(f32 *)((s8 *)effect + 0x2B4)) > 3.0f)
    {
      (*(f32 *)((s8 *)effect + 0x2B4)) = (f32) ((*(f32 *)((s8 *)effect + 0x2B4)) - kRampDownMode1);
    }
    break;
    case 2:
    if (((*(f32 *)((s8 *)effect + 0x2B4))) < 2.5f)
    {
      (*(f32 *)((s8 *)effect + 0x2B4)) = (f32) (((*(f32 *)((s8 *)effect + 0x2B4))) + kRampUpMode2);
    }
    if ((*(f32 *)((s8 *)effect + 0x2B4)) > 2.5f)
    {
      (*(f32 *)((s8 *)effect + 0x2B4)) = (f32) ((*(f32 *)((s8 *)effect + 0x2B4)) - kRampDownMode2);
    }
    break;
    case 3:
    case 4:
    (*(f32 *)((s8 *)effect + 0x2B4)) = 0.0f;
    break;
    case 0:
    if (((*(f32 *)((s8 *)effect + 0x2B4))) < 1.5f)
    {
      (*(f32 *)((s8 *)effect + 0x2B4)) = (f32) (((*(f32 *)((s8 *)effect + 0x2B4))) + kRampUpMode0);
    }
    if ((*(f32 *)((s8 *)effect + 0x2B4)) > 1.5f)
    {
      (*(f32 *)((s8 *)effect + 0x2B4)) = (f32) ((*(f32 *)((s8 *)effect + 0x2B4)) - kRampDownMode0);
    }
    break;
  }
  alphaScaled = (rampValue = (*(f32 *)((s8 *)effect + 0x2B4))) * kAlphaPerValue;
  (*(f32 *)((s8 *)effect + 0x304)) = 1.5f;
  (*(f32 *)((s8 *)effect + 0x2FC)) = 1.5f;
  (*(f32 *)((s8 *)effect + 0x3F4)) = 1.5f;
  (*(f32 *)((s8 *)effect + 0x3EC)) = 1.5f;
  (*(f32 *)((s8 *)effect + 0x300)) = rampValue;
  (*(f32 *)((s8 *)effect + 0x3F0)) = rampValue;
  alphaByte = (s32) (alphaScaled * 255.0f);
  (*(s16 *)((s8 *)effect + 0x334)) = (s16) alphaByte;
  (*(s16 *)((s8 *)effect + 0x424)) = (s16) alphaByte;
}


