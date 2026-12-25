extern f32 sPiOver4F32;
extern f32 sAtan2CorrectionCoeffF32;
extern f32 sAtan2HalfPiF32;
extern f32 sAtan2HalfPiNegSideF32;
extern f32 sPiF32;

/* Approximates atan2(y, x) in radians (arg1 is y, arg0 is x) using a polynomial on the ratio of the smaller to larger absolute component, then fixes the quadrant from the input signs. */ /* Approximates atan2(arg1, arg0) in radians using a polynomial on the ratio of the smaller to larger absolute component, then fixes the quadrant from the signs of the inputs. */ f32 approxAtan2(f32 arg0, f32 arg1)
{
  f32 u0, u1, u2, u3, u4;
  volatile f32 sp8;
  volatile f32 sp4;
  f32 ratio;
  f32 swapTmp;
  f32 angle;
  f32 absY;
  f32 absX;
  s32 swapped;
  f32 n1, n0;

  if ((arg1 == 0.0f) && (arg0 == 0.0f)) {
    return 0.0f;
  }
  if (arg1 > 0.0f) {
    absY = arg1;
  } else {
    n1 = -arg1;
    if (n1 == 1.0f) {}
    absY = n1;
  }
  if (arg0 > 0.0f) {
    absX = arg0;
  } else {
    n0 = -arg0;
    if (n0) {}
    if (n0 == 3.0f) {}
    absX = n0;
  }
  swapped = 0;
  if (absY < absX) {
    swapTmp = absY;
    absY = absX;
    absX = swapTmp;
    swapped = 1;
  }
  sp4 = absX / absY;
  ratio = sp4;
  if (absY < absX) {
    sp8 = absX - absY;
  } else {
    sp8 = -(absX - absY);
  }
  angle = (sp4 * sPiOver4F32) + ((sAtan2CorrectionCoeffF32 * sp8) * ratio);
  if (arg1 >= 0.0f) {
    if (swapped != 0) {
      angle = sAtan2HalfPiF32 - angle;
    }
  } else {
    if (swapped != 0) {
      angle = sAtan2HalfPiNegSideF32 + angle;
    } else {
      angle = sPiF32 - angle;
    }
  }
  if (arg0 >= 0.0f) {
    return angle;
  }
  return -angle;
}

