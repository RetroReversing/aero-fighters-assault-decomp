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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 D_8033EF4C;
extern f32 D_8033EF50;
extern f32 D_8033EF54;
extern f32 D_8033EF58;
extern f32 D_8033EF5C;
extern f32 D_8033EF60;
extern f32 D_8033EF64;

void func_8028DF68(void *arg0, s16 arg1) {
  f32 temp_fv0_4;
  s32 temp_ft4;
  f32 temp;
  f32 scaled;
  switch (arg1)
  {
    case 1:
    if (((*(f32 *)((s8 *)arg0 + 4))) < 3.0f)
    {
      (*(f32 *)((s8 *)arg0 + 4)) = (f32) (((*(f32 *)((s8 *)arg0 + 4))) + D_8033EF4C);
    }
    if ((*(f32 *)((s8 *)arg0 + 4)) > 3.0f)
    {
      (*(f32 *)((s8 *)arg0 + 4)) = (f32) ((*(f32 *)((s8 *)arg0 + 4)) - D_8033EF50);
    }
    break;
    case 2:
    if (((*(f32 *)((s8 *)arg0 + 4))) < 2.5f)
    {
      (*(f32 *)((s8 *)arg0 + 4)) = (f32) (((*(f32 *)((s8 *)arg0 + 4))) + D_8033EF54);
    }
    if ((*(f32 *)((s8 *)arg0 + 4)) > 2.5f)
    {
      (*(f32 *)((s8 *)arg0 + 4)) = (f32) ((*(f32 *)((s8 *)arg0 + 4)) - D_8033EF58);
    }
    break;
    case 3:
    case 4:
    (*(f32 *)((s8 *)arg0 + 4)) = 0.0f;
    break;
    case 0:
    if (((*(f32 *)((s8 *)arg0 + 4))) < 1.5f)
    {
      (*(f32 *)((s8 *)arg0 + 4)) = (f32) (((*(f32 *)((s8 *)arg0 + 4))) + D_8033EF5C);
    }
    if ((*(f32 *)((s8 *)arg0 + 4)) > 1.5f)
    {
      (*(f32 *)((s8 *)arg0 + 4)) = (f32) ((*(f32 *)((s8 *)arg0 + 4)) - D_8033EF60);
    }
    break;
  }
  temp = (*(f32 *)((s8 *)arg0 + 4)) * D_8033EF64;
  temp_fv0_4 = (*(f32 *)((s8 *)arg0 + 4));
  (*(f32 *)((s8 *)arg0 + 0x4A4)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x49C)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x594)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x58C)) = 1.5f;
  (*(f32 *)((s8 *)arg0 + 0x4A0)) = temp_fv0_4;
  (*(f32 *)((s8 *)arg0 + 0x590)) = temp_fv0_4;
  scaled = temp * 255.0f;
  temp_ft4 = (s32) scaled;
  (*(s16 *)((s8 *)arg0 + 0x4D4)) = (s16) temp_ft4;
  (*(s16 *)((s8 *)arg0 + 0x5C4)) = (s16) temp_ft4;
}


