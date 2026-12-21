extern f64 gSinPolyCoeffs[5];
extern f64 gInvPi;
extern f64 gPiHi;
extern f64 gPiLo;
extern f32 sTrigNanFallbackF32;

/* Sine of an angle in radians: reduces to [-pi/2, pi/2] and evaluates an odd polynomial; NaN input returns a fallback. */ f32 mathSinApprox(f32 angle) {
  f32 absAngle;
  f64 reduced;
  f64 temp_fa1;
  f64 quadrantOffset;
  f64 poly;
  s32 quadrant;
  s32 expBits;
  s32 bits;
  bits = *(s32 *)&angle;
  expBits = (bits >> 0x16) & 0x1FF;
  if (expBits < 0x136) {
    if (angle > 0.0f) {
      absAngle = angle;
    } else {
      absAngle = -angle;
    }
    reduced = absAngle;
    temp_fa1 = (reduced * gInvPi) + 0.5f;
    if (temp_fa1 >= 0.0) {
      quadrant = (s32) (temp_fa1 + 0.5);
    } else {
      quadrant = (s32) (temp_fa1 - 0.5);
    }
    quadrantOffset = (f64) quadrant - 0.5f;
    reduced = reduced - (quadrantOffset * gPiHi);
    reduced = reduced - (quadrantOffset * gPiLo);
    temp_fa1 = reduced * reduced;
    poly = ((((gSinPolyCoeffs[4] * temp_fa1) + gSinPolyCoeffs[3]) * temp_fa1 + gSinPolyCoeffs[2]) * temp_fa1) + gSinPolyCoeffs[1];
    if (!(quadrant & 1)) {
      return (f32) ((reduced * temp_fa1 * poly) + reduced);
    }
    return -(f32) ((reduced * temp_fa1 * poly) + reduced);
  }
  if (angle != angle) {
    return sTrigNanFallbackF32;
  }
  return 0.0f;
}
