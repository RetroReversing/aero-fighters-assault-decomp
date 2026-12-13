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

extern f32 D_80343BF0;
extern f32 D_80343BF4;
extern f32 D_80343BF8;
extern f32 D_80343BFC;
extern f32 D_80343C00;
extern f32 D_80343C04;
extern f32 D_80343C08;

void func_802DE408(void *arg0) {
  f32 temp_fv0_4;
  s32 temp_ft4;
  f32 temp;
  switch (((*(u16 *)((s8 *)arg0 + 0x60))))
  {
    case 1:
    if (((*(f32 *)((s8 *)arg0 + 0x2B4))) < 3.0f)
    {
      (*(f32 *)((s8 *)arg0 + 0x2B4)) = (f32) (((*(f32 *)((s8 *)arg0 + 0x2B4))) + D_80343BF0);
    }
    if ((*(f32 *)((s8 *)arg0 + 0x2B4)) > 3.0f)
    {
      (*(f32 *)((s8 *)arg0 + 0x2B4)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x2B4)) - D_80343BF4);
    }
    break;
    case 2:
    if (((*(f32 *)((s8 *)arg0 + 0x2B4))) < 2.5f)
    {
      (*(f32 *)((s8 *)arg0 + 0x2B4)) = (f32) (((*(f32 *)((s8 *)arg0 + 0x2B4))) + D_80343BF8);
    }
    if ((*(f32 *)((s8 *)arg0 + 0x2B4)) > 2.5f)
    {
      (*(f32 *)((s8 *)arg0 + 0x2B4)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x2B4)) - D_80343BFC);
    }
    break;
    case 3:
    case 4:
    (*(f32 *)((s8 *)arg0 + 0x2B4)) = 0.0f;
    break;
    case 0:
    if (((*(f32 *)((s8 *)arg0 + 0x2B4))) < 1.5f)
    {
      (*(f32 *)((s8 *)arg0 + 0x2B4)) = (f32) (((*(f32 *)((s8 *)arg0 + 0x2B4))) + D_80343C00);
    }
    if ((*(f32 *)((s8 *)arg0 + 0x2B4)) > 1.5f)
    {
      (*(f32 *)((s8 *)arg0 + 0x2B4)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x2B4)) - D_80343C04);
    }
    break;
  }
  temp = (temp_fv0_4 = (*(f32 *)((s8 *)arg0 + 0x2B4))) * D_80343C08;
  (*(f32 *)((s8 *)arg0 + 0x304)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x2FC)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x3F4)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x3EC)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x300)) = temp_fv0_4;
  (*(f32 *)((s8 *)arg0 + 0x3F0)) = temp_fv0_4;
  temp_ft4 = (s32) (temp * 255.0f);
  (*(s16 *)((s8 *)arg0 + 0x334)) = (s16) temp_ft4;
  (*(s16 *)((s8 *)arg0 + 0x424)) = (s16) temp_ft4;
}


