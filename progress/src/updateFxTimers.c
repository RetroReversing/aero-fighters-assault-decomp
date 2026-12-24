extern f32 fxTimerSeconds;
typedef struct Fx { u8 pad0[0x5C]; f32 t5C; f32 t60; f32 t64; s16 st; u8 pad6A[8]; s16 a72; u8 f74; } Fx;
s16 updateFxTimers(Fx *a, u8 arg1) {
    s32 ret;
    f32 d;
    f32 k; s32 t; s32 w; s32 s;
    if (arg1) { a->t60 = fxTimerSeconds - a->t5C; } else { a->t5C = fxTimerSeconds - a->t60; }
    if (a->t5C < 0.0f) { a->st = -2; ret = 0; }
    else if (a->t64 < a->t5C) { a->st = -1; ret = 0; }
    else {
 if (1) {
 s = a->st;
 }
if (1) {
 w = 2;
 }
 if ((s | 0) == (w | 0)) {
        d = a->t5C + 1.0f - a->t64;
  if (d > 0.0f && a->f74 != 0) {
   k = 1.0f - d;
   a->a72 = 254.0f * k;
  } else {
   a->a72 = 0xFF;
  }
  ret = 1;
    } else {
 if (1) {
 t = 1;
 }
 if ((s | 0) == (t | 0)) {
      a->st = w | 0;
 ret = 1;
    } else {
      a->st = t | 0;
 ret = (s16) (t | 0);
    }
    }
    }
    return ret;
}
