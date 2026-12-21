#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

void setDobjHandleActiveFlag(void *, unsigned short); /* matched callee */
M2C_UNK uvDobjFreeId(s32);                         /* extern */

/* Resets the object's dobj state for the given mode; when mode is 0, also frees its two dobj ids. */
void func_8028BC44(void *obj, u8 mode) {
  setDobjHandleActiveFlag(obj, (u16) mode);
  if (mode == 0)
  {
    if ((M2C_FIELD(obj, s32 *, 4)) != 0xFFFF)
    {
      uvDobjFreeId((M2C_FIELD(obj, s32 *, 4)));
      M2C_FIELD(obj, s32 *, 4) = 0xFFFF;
    }
    if ((M2C_FIELD(obj, s32 *, 0x2D4)) != 0xFFFF)
    {
      uvDobjFreeId((M2C_FIELD(obj, s32 *, 0x2D4)));
      M2C_FIELD(obj, s32 *, 0x2D4) = 0xFFFF;
    }
  }
}
