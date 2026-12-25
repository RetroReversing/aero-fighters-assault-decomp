extern f32 fxTimerSeconds;
typedef struct Fx { u8 pad0[0x5C]; f32 startTime; f32 elapsed; f32 lifetime; s16 state; u8 pad6A[8]; s16 alpha; u8 fadeOut; } Fx;

/* Advances an fx timer: keeps startTime and elapsed in step with fxTimerSeconds, expires the fx once its lifetime has passed, and fades alpha out in state 2. Returns 1 while it is alive. */
s16 updateFxTimers(Fx *fx, u8 fromStart) {
    s32 ret;
    f32 d;
    f32 k; s32 t; s32 w; s32 s;
    if (fromStart) { fx->elapsed = fxTimerSeconds - fx->startTime; } else { fx->startTime = fxTimerSeconds - fx->elapsed; }
    if (fx->startTime < 0.0f) { fx->state = -2; ret = 0; }
    else if (fx->lifetime < fx->startTime) { fx->state = -1; ret = 0; }
    else {
 if (1) {
 s = fx->state;
 }
if (1) {
 w = 2;
 }
 if ((s | 0) == (w | 0)) {
        d = fx->startTime + 1.0f - fx->lifetime;
  if (d > 0.0f && fx->fadeOut != 0) {
   k = 1.0f - d;
   fx->alpha = 254.0f * k;
  } else {
   fx->alpha = 0xFF;
  }
  ret = 1;
    } else {
 if (1) {
 t = 1;
 }
 if ((s | 0) == (t | 0)) {
      fx->state = w | 0;
 ret = 1;
    } else {
      fx->state = t | 0;
 ret = (s16) (t | 0);
    }
    }
    }
    return ret;
}
