extern f32 sPiOver4F32;
extern f32 sAtan2CorrectionCoeffF32;
extern f32 sAtan2HalfPiF32;
extern f32 sAtan2HalfPiNegSideF32;
extern f32 sPiF32;

f32 approxAtan2(f32 arg0, f32 arg1)
{
  f32 u0, u1, u2, u3, u4;
  volatile f32 sp8;
  volatile f32 sp4;
  f32 ratio;
  f32 temp_ft5;
  f32 var_ft4;
  f32 var_fv0;
  f32 var_ft4_2;
  s32 var_v0;
  f32 n1, n0;

  if ((arg1 == 0.0f) && (arg0 == 0.0f)) {
    return 0.0f;
  }
  if (arg1 > 0.0f) {
    var_fv0 = arg1;
  } else {
    n1 = -arg1;
    if (n1 == 1.0f) {}
    var_fv0 = n1;
  }
  if (arg0 > 0.0f) {
    var_ft4_2 = arg0;
  } else {
    n0 = -arg0;
    if (n0) {}
    if (n0 == 3.0f) {}
    var_ft4_2 = n0;
  }
  var_v0 = 0;
  if (var_fv0 < var_ft4_2) {
    temp_ft5 = var_fv0;
    var_fv0 = var_ft4_2;
    var_ft4_2 = temp_ft5;
    var_v0 = 1;
  }
  sp4 = var_ft4_2 / var_fv0;
  ratio = sp4;
  if (var_fv0 < var_ft4_2) {
    sp8 = var_ft4_2 - var_fv0;
  } else {
    sp8 = -(var_ft4_2 - var_fv0);
  }
  var_ft4 = (sp4 * sPiOver4F32) + ((sAtan2CorrectionCoeffF32 * sp8) * ratio);
  if (arg1 >= 0.0f) {
    if (var_v0 != 0) {
      var_ft4 = sAtan2HalfPiF32 - var_ft4;
    }
  } else {
    if (var_v0 != 0) {
      var_ft4 = sAtan2HalfPiNegSideF32 + var_ft4;
    } else {
      var_ft4 = sPiF32 - var_ft4;
    }
  }
  if (arg0 >= 0.0f) {
    return var_ft4;
  }
  return -var_ft4;
}

