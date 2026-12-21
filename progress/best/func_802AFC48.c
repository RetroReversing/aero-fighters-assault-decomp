f64 getTimerSeconds(s32);
s32 debugPrintf(f32, f32, s32 *, s32, s32);
extern s32 D_803265FC;
extern s32 D_80326600;
extern s32 D_80326604;
extern s32 D_803481C4;
extern f32 D_803481C8;
extern f32 D_803481CC;
void func_802AFC48(s32 arg0)
{
  f32 temp_fa1;
  s32 temp_a1;
  if (D_803481C4 == 0)
  {
    D_803481C4 = 1;
    D_803481C8 = (f32) getTimerSeconds(0);
  }
  temp_fa1 = (f32) getTimerSeconds(0);
  D_803481CC = temp_fa1 - D_803481C8;
  if (D_803481CC >= 60.0f)
  {
    temp_a1 = D_80326600 = D_80326600 + 1;
    D_803481CC = D_803481CC - 60.0f;
    debugPrintf(D_803481CC, temp_fa1, &D_80326604, temp_a1, D_803265FC);
    D_803481C8 = temp_fa1;
  }
  { s32 old, add, sum; old = D_803265FC;add = 1;sum = old + add;do { D_803265FC = sum; } while (0); }
}
