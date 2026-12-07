void func_8022A0D0(void *, f32, f32, f32);
void *func_802AAE40(s32, s32, s32, s32, f32, f32, s32, s32, s32);
void func_802C47B8(void *);
void func_802E93A0(void *, f32, f32, f32, f32, f32, f32);
void func_802E97AC(void *, f32);
void math_mtx4Identity(float *);
s32 func_802AD4E8(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 func_802C5150(void *, f32 *);
void func_802D0154(f32 *, f32, s32);

void func_802C3744(void *arg0_in, s32 arg1) {
  void * arg0;
    s32 spA8;
    f32 spA0;
    f32 sp98;
    
    
    f32 sp44[2];
    void *temp_v0;
    void *temp_v0_2;
  arg0 = arg0_in;

    if (func_802AD4E8(*(s32 *)arg0, arg0, &spA8, &spA0, &sp98, 2, *(f32 *)((s8 *)arg0 + 0x154), *(f32 *)((s8 *)arg0 + 0x15C), *(f32 *)((s8 *)arg0 + 0x160), *(f32 *)((s8 *)arg0 + 0x164)) > 0) {
      f32 sp54[16];
        func_802C5150(arg0, sp54);
        func_8022A0D0(sp54, -2.0f, 7.0f, 5.0f);
        sp44[0] = sp54[14];
        sp44[1] = sp54[13];
        math_mtx4Identity(sp54);
        sp54[13] = sp44[1];
        sp54[14] = sp44[0];
        func_802C47B8(arg0);
        func_802D0154(sp54, spA0 + *(f32 *)((s8 *)arg0 + 0x104), 0x7A);
        func_802D0154(sp54, sp98 + *(f32 *)((s8 *)arg0 + 0x108), 0x78);
        temp_v0 = func_802AAE40(*(s32 *)arg0, (s32)sp54, 0x447A0000, 0x40400000, 12.0f, 1.0f, *(s32 *)((s8 *)arg0 + 0x8C), 0x10, 1);
        if (temp_v0 != NULL) {
void *sp50;

            sp50 = temp_v0;
            func_802E93A0(temp_v0, 1.0f, 1.0f, 1.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp50, 0.33f);
        }
        func_8022A0D0(sp54, 4.0f, 0.0f, 0.0f);
        temp_v0_2 = func_802AAE40(*(s32 *)arg0, (s32)sp54, 0x447A0000, 0x40400000, 12.0f, 1.0f, *(s32 *)((s8 *)arg0 + 0x8C), 0x10, 1);
        if (temp_v0_2 != NULL) {
void *sp50;

            sp50 = temp_v0_2;
            func_802E93A0(temp_v0_2, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp50, 0.33f);
        }
        *(f32 *)((s8 *)arg0 + 0xF4) = *(f32 *)&arg1;
    }
}
