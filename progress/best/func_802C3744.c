void func_8022A0D0(void *, f32, f32, f32);
void *func_802AAE40(s32, s32, s32, s32, f32, f32, s32, s32, s32);
void func_802C47B8(void *);
void func_802E93A0(void *, f32, f32, f32, f32, f32, f32);
void func_802E97AC(void *, f32);
void math_mtx4Identity(float *);
s32 func_802AD4E8(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 func_802C5150(void *, f32 *);
void func_802D0154(f32 *, f32, s32);

typedef struct { unsigned char pad_0[140]; int field_8C; unsigned char pad_90[100]; float field_F4; unsigned char pad_F8[12]; float field_104; float field_108; unsigned char pad_10C[72]; float field_154; unsigned char pad_158[4]; float field_15C; float field_160; float field_164; } __repair_record_arg0;
void func_802C3744(void *arg0_in, s32 arg1) {
  
    f32 sp98[2];
    f32 spA0[2];
    struct {
        s32 fA8;
    } __repair_frame;
    
    
    f32 sp44[2];
    void *temp_v0;

    if (func_802AD4E8(*(s32 *)arg0_in, arg0_in, &__repair_frame, spA0, sp98, 2, ((__repair_record_arg0*)arg0_in)->field_154, ((__repair_record_arg0*)arg0_in)->field_15C, ((__repair_record_arg0*)arg0_in)->field_160, ((__repair_record_arg0*)arg0_in)->field_164) > 0) {
      f32 sp54[16];
        func_802C5150(arg0_in, sp54);
        func_8022A0D0(sp54, -2.0f, 7.0f, 5.0f);
        sp44[0] = sp54[14];
        sp44[1] = sp54[13];
        math_mtx4Identity(sp54);
        sp54[14] = sp44[0];
        sp54[13] = sp44[1];
        func_802C47B8(arg0_in);
        func_802D0154(sp54, spA0[0] + ((__repair_record_arg0*)arg0_in)->field_104, 0x7A);
        func_802D0154(sp54, sp98[0] + ((__repair_record_arg0*)arg0_in)->field_108, 0x78);
        temp_v0 = func_802AAE40(*(s32 *)arg0_in, (s32)sp54, 0x447A0000, 0x40400000, 12.0f, 1.0f, ((__repair_record_arg0*)arg0_in)->field_8C, 0x10, 1);
        if (temp_v0 != NULL) {
void *sp50;

            sp50 = temp_v0;
            func_802E93A0(temp_v0, 1.0f, 1.0f, 1.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp50, 0.33f);
        }
        func_8022A0D0(sp54, 4.0f, 0.0f, 0.0f);
        temp_v0 = func_802AAE40(*(s32 *)arg0_in, (s32)sp54, 0x447A0000, 0x40400000, 12.0f, 1.0f, ((__repair_record_arg0*)arg0_in)->field_8C, 0x10, 1);
        if (temp_v0 != NULL) {
void *sp50;

            sp50 = temp_v0;
            func_802E93A0(temp_v0, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp50, 0.33f);
        }
        ((__repair_record_arg0*)arg0_in)->field_F4 = *(f32 *)&arg1;
    }
}
