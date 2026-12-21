s32 getEntityPartMatrix(s32, s16, s32 *);
s32 uvDobjGetPosm(s32, s16, s32 *);
s32 math_mtx4Identity(s32 *, s32);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 getActorWorldMatrix(void *, s32 *);
s32 actorDispatchMode(f32, unsigned short, void *);
s32 mtxGetPosAndAngles(s32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
s32 mtxSetFromPosAngles(f32, f32, s32, f32, f32, f32, s32 *);
f32 angleDelta(f32, f32);
s32 mtxRotateAxis(s32 *, f32, s32);
extern f32 D_803471B0;
typedef struct { int field_0; unsigned char pad_4[132]; float field_88; unsigned char pad_8C[200]; float field_154; unsigned char pad_158[4]; float field_15C; float field_160; float field_164; unsigned char pad_168[44]; int field_194; short field_198; short field_19A; short field_19C; } __repair_record_arg0;
s32 func_803142F8(void *arg0, s32 arg1, f32 arg2)
{
  char sp184[0xC];
  f32 sp174;
  f32 sp17C;
  f32 var_fv1_2;
  f32 var_fv1;
  f32 var_fa0;
  s32 m130[16];
  f32 mF0[16];
  s32 mB0[16];
  s32 m70[16];
  f32 sp6C;
  f32 sp68;
  f32 sp64;
  f32 sp60;
  f32 sp5C;
  f32 sp58;
  f32 sp54;
  f32 sp50;
  f32 sp4C;
  f32 sp48;
  if (findAimTargets(((__repair_record_arg0*)arg0)->field_0, arg0, sp184, &sp17C, &sp174, 2, ((__repair_record_arg0*)arg0)->field_154, ((__repair_record_arg0*)arg0)->field_15C, ((__repair_record_arg0*)arg0)->field_160, ((__repair_record_arg0*)arg0)->field_164) > 0) {
    getActorWorldMatrix(arg0, m130);
    mtxGetPosAndAngles(m130, &sp6C, &sp6C, &sp6C, &sp68, &sp64, &sp60);
    uvDobjGetPosm(((__repair_record_arg0*)arg0)->field_194, ((__repair_record_arg0*)arg0)->field_198, (s32 *)mF0);
    mtxGetPosAndAngles((s32 *)mF0, &sp6C, &sp6C, &sp6C, &sp5C, &sp6C, &sp6C);
    sp54 = angleDelta((sp68 + sp5C) - (((__repair_record_arg0*)arg0)->field_88), sp17C);
    sp4C = mF0[12];
    sp48 = mF0[13];
    var_fv1 = mF0[14];
    math_mtx4Identity((s32 *)mF0, arg1);
    mtxSetFromPosAngles(sp4C, sp48, var_fv1, sp5C, 0.0f, 0.0f, (s32 *)mF0);
    if (arg2 < sp54) {
      sp54 = arg2;
    } else if (sp54 < (-arg2)) {
      sp54 = (-arg2);
    }
    if ((((__repair_record_arg0*)arg0)->field_19A) != 0) {
      f32 temp_fv0;
      uvDobjGetPosm(((__repair_record_arg0*)arg0)->field_194, (((__repair_record_arg0*)arg0)->field_19A), mB0);
      mtxGetPosAndAngles(mB0, &sp6C, &sp6C, &sp6C, &sp6C, &sp58, &sp6C);
      temp_fv0 = angleDelta(sp64 + sp58, sp174);
      var_fa0 = temp_fv0;
      if (arg2 < temp_fv0) {
        var_fa0 = arg2;
      } else if (temp_fv0 < (-arg2)) {
        var_fa0 = (-arg2);
      }
      sp50 = var_fa0;
    } else {
      sp50 = 0.0f;
    }
    mtxRotateAxis((s32 *)mF0, sp54, 0x7A);
    getEntityPartMatrix(((__repair_record_arg0*)arg0)->field_194, ((__repair_record_arg0*)arg0)->field_198, (s32 *)mF0);
    if ((((__repair_record_arg0*)arg0)->field_19A) != 0) {
      mtxRotateAxis(mB0, sp50, 0x78);
      getEntityPartMatrix(((__repair_record_arg0*)arg0)->field_194, ((__repair_record_arg0*)arg0)->field_19A, mB0);
    }
    if ((((__repair_record_arg0*)arg0)->field_19C) != 0) {
      uvDobjGetPosm(((__repair_record_arg0*)arg0)->field_194, (((__repair_record_arg0*)arg0)->field_19C), m70);
      mtxRotateAxis(m70, sp50, 0x78);
      getEntityPartMatrix(((__repair_record_arg0*)arg0)->field_194, ((__repair_record_arg0*)arg0)->field_19C, m70);
    }
    if ((D_803471B0 * sp54) > 0.0f) {
      var_fv1 = (D_803471B0 * sp54);
    } else {
      var_fv1 = -(D_803471B0 * sp54);
    }
    if (var_fv1 < 2.0f) {
      if ((D_803471B0 * sp50) > 0.0f) {
        var_fv1_2 = (D_803471B0 * sp50);
      } else {
        var_fv1_2 = -(D_803471B0 * sp50);
      }
      if (var_fv1_2 < 2.0f) {
        return actorDispatchMode(D_803471B0, 0x40000000, arg0);
      }
    }
  }
  return 0;
}
