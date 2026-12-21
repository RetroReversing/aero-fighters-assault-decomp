f32 getSelectorTableFloat(s32, s32);
void playMenuSound(s32);
extern s16 selectorCount[];
extern s16 selectorIndex[];
extern u8 selectorWraps[];
extern u8 selectorReverse[];
extern u8 selectorState[];
extern s32 D_80327818;
extern f32 selectorDeadZone;
extern f32 selectorHighThreshold;
extern f32 selectorLowThreshold;

/* Steps a selector channel from its axis value: a push past the high or low threshold moves the index one step forward or back (wrapping if the channel loops), and a value inside the dead zone resets the state. Returns the channel's new index. */
u8 updateSelectorChannel(s32 i)
{
  f32 axis;
  s32 state;

  if (selectorReverse[i] != 0) {
    axis = getSelectorTableFloat(i, 1);
  } else {
    axis = getSelectorTableFloat(i, 0) * -1.0f;
  }
  if (((axis > 0.0f) ? axis : -axis) < selectorDeadZone && selectorState[i] != 0) {
    selectorState[i] = 0;
  }
  state = selectorState[i];
  if (selectorHighThreshold < axis && state == 0) {
    selectorState[i] = 1;
    playMenuSound(D_80327818);
    state = selectorState[i];
  }
  if (axis < selectorLowThreshold && state == 0) {
    selectorState[i] = 2;
    playMenuSound(D_80327818);
    state = selectorState[i];
  }
  if (state == 1) {
    selectorState[i] = 3;
    selectorIndex[i] += 1;
    if (selectorCount[i] == selectorIndex[i]) {
      if (selectorWraps[i] != 0) {
        selectorIndex[i] = 0;
      } else {
        selectorIndex[i] = selectorCount[i] - 1;
      }
    }
    state = selectorState[i];
  }
  if (state == 2) {
    selectorState[i] = 3;
    selectorIndex[i] -= 1;
    if (selectorIndex[i] == -1) {
      if (selectorWraps[i] != 0) {
        selectorIndex[i] = selectorCount[i] - 1;
      } else {
        selectorIndex[i] = 0;
      }
    lbl: ;
    }
  }
  return selectorIndex[i];
}
