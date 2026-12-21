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

s32 startSoundEmitter();
s32 func_80302394();
s32 setMixerChannelGain();
s32 func_80305E10();
extern s32 gVehicleManager;

/* Starts (active != 0) or stops the sound emitter for a vehicle's event slot (0x28 or 0x29), using the slot's sound id and position. */ void func_8029BE5C(u8 *obj, u8 active) {
  s32 falloff;
  falloff = func_80305E10(0x1F4, 0xFA, 0);
  switch ((M2C_FIELD(obj, s32 *, 0x18)))
  {
    case 0x28:
    if ((M2C_FIELD(obj, u8 *, 0x14E9)) != 0xFF)
    {
      if (active != 0)
      {
        if (startSoundEmitter(gVehicleManager + 0x8F4, (obj + 0x14F4), (M2C_FIELD(obj, u8 *, 0x14E9)), falloff, 8) != 0)
        {
          setMixerChannelGain(gVehicleManager + 0x8F4, (obj + 0x14F4), 0x3F63D70A);
        }
      }
      else
      {
        func_80302394(gVehicleManager + 0x8F4, obj + 0x14F4, (M2C_FIELD(obj, u8 *, 0x14E9)), falloff);
      }
    }
    break;
    case 0x29:
    if ((M2C_FIELD(obj, u8 *, 0x14FD)) != 0xFF)
    {
      if (active != 0)
      {
        if (startSoundEmitter(gVehicleManager + 0x8F4, (obj + 0x1508), (M2C_FIELD(obj, u8 *, 0x14FD)), falloff, 8) != 0)
        {
          setMixerChannelGain(gVehicleManager + 0x8F4, (obj + 0x1508), 0x3F63D70A);
        }
      }
      else
      {
        func_80302394(gVehicleManager + 0x8F4, obj + 0x1508, (M2C_FIELD(obj, u8 *, 0x14FD)), falloff);
      }
    }
    break;
  }
  return;
}


