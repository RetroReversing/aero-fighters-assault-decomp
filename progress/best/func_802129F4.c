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

s32 uvSurfGetNorm(s32, u16, u16, u16, void *);      /* extern */
s32 terraLocateCell(void *, f32, f32, f32, f32 *, f32 *, f32 *, s32 *, s32 *, s32); /* extern */
s32 rotateVec2ByQuarterTurns(f32, f32, s32, void *, void *); /* extern */
s32 debugPrintf(); /* extern */
extern void *chanState;
extern s32 sUvTerraGetPlaneNullSurfaceMsg;
extern s32 sUvTerraGetPlaneNotInDatasetMsg;
extern s32 sUvTerraGetPlaneBadSidMsg;

void func_802129F4(s32 arg0, u32 arg1, f32 arg2, f32 arg3, f32 *arg4, u8 *arg5) {
  f32 temp_fa0;
  void *temp_t0;
  f32 temp_fa1;
  f32 temp_fv0;
  u8 temp_v0_2;
  s32 sp68;
  f32 sp64;
  f32 sp60;
  f32 sp5C;
  s32 sp58 ; s32 sp5A ;
  void *temp_a0;
  void *temp_s1;
  void *temp_s3;
  s32 temp;
  if (arg1 == -1U)
  {
    debugPrintf(&sUvTerraGetPlaneNullSurfaceMsg);
    return;
  }
  temp_a0 = *(s32 *)((*(s32 *)((s8 *)chanState + 4)) + (arg0 * 4));
  if (temp_a0 == NULL)
  {
    debugPrintf(&sUvTerraGetPlaneNotInDatasetMsg, arg0);
    return;
  }
  temp_t0 = (*(s32 *)((s8 *)temp_a0 + 0x28)) + (((arg1 >> 0x16) & 0x3FF) * 0x4C);
  temp_s1 = (*(s32 **)((s8 *)temp_t0 + 0x40));
  temp = *(s32 *)((s8 *)temp_s1 + 8);
  temp_s3 = (*(s32 *)((s8 *)(temp + (((arg1 >> 0xC) & 0x3FF) * 0x2C)) + 0x10)) + ((arg1 & 0xFFF) * 8);
  sp68 = (*(s32 *)((s8 *)temp_s1 + 0));
  terraLocateCell(temp_a0, arg2, arg3, 0.0f, &sp64, &sp60, &sp5C, &sp5A, &sp58, 0);
  sp64 *= (*(f32 *)((s8 *)temp_s1 + 0x2C));
  sp60 *= (*(f32 *)((s8 *)temp_s1 + 0x2C));
  sp5C = sp5C * ((*(f32 *)((s8 *)temp_s1 + 0x2C)));
  if (uvSurfGetNorm(sp68, (*(u16 *)((s8 *)temp_s3 + 0)), (*(u16 *)((s8 *)temp_s3 + 2)), (*(u16 *)((s8 *)temp_s3 + 4)), arg5) == 0)
  {
    debugPrintf(&sUvTerraGetPlaneBadSidMsg, arg0, arg1, (f64) arg2, (f64) arg3);
    (*(f32 *)((s8 *)arg5 + 0)) = 0.0f;
    (*(f32 *)((s8 *)arg5 + 4)) = 0.0f;
    (*(f32 *)((s8 *)arg5 + 8)) = 1.0f;
  }
  temp_fv0 = (*(f32 *)((s8 *)arg5 + 8));
  temp_fa0 = (f32) (*(s16 *)((s8 *)(sp68 + ((*(u16 *)((s8 *)temp_s3 + 0)) * 0x10)) + 2));
  temp_fa1 = (f32) (*(s16 *)((s8 *)(sp68 + ((*(u16 *)((s8 *)temp_s3 + 0)) * 0x10)) + 4));
  if (temp_fv0 != 0.0f)
  {
    *arg4 = ((((*(f32 *)((s8 *)arg5 + 0)) * ((f32) (*(s16 *)((s8 *)(sp68 + ((*(u16 *)((s8 *)temp_s3 + 0)) * 0x10)) + 0)) - sp64)) + ((*(f32 *)((s8 *)arg5 + 4)) * (temp_fa0 - sp60))) / temp_fv0) + temp_fa1;
    *arg4 /= (*(f32 *)((s8 *)temp_s1 + 0x2C));
    *arg4 += (*(f32 *)((s8 *)temp_t0 + 0x38));
  }
  temp_v0_2 = (*(u8 *)((s8 *)temp_t0 + 0x48));
  if (temp_v0_2 != 0)
  {
    rotateVec2ByQuarterTurns(temp_fa0, temp_fa1, ((s32) temp_v0_2 * -1), arg5, arg5 + 4);
  }
}

