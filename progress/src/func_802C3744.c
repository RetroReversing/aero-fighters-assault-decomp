typedef f32 Mtx[4][4];

void func_8022A0D0(void *, f32, f32, f32);
void *func_802AAE40(s32, void *, s32, s32, f32, f32, s32, s32, s32);
void func_802C47B8(void *);
void setColorChannels(void *, f32, f32, f32, f32, f32, f32);
void func_802E97AC(void *, f32);
void math_mtx4Identity(f32 *);
s32 func_802AD4E8(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 func_802C5150(void *, void *);
void mtxRotateAxis(void *, f32, s32);

typedef struct {
    int field_0;
    unsigned char pad_4[136];
    int field_8C;
    unsigned char pad_90[100];
    float field_F4;
    unsigned char pad_F8[12];
    float field_104;
    float field_108;
    unsigned char pad_10C[72];
    float field_154;
    unsigned char pad_158[4];
    float field_15C;
    float field_160;
    float field_164;
} __repair_record_arg0;

void func_802C3744(void *arg0, f32 arg1) {
    s32 spA8[2];
    f32 spA0[2];
    f32 sp98[2];
    s32 n;
    Mtx sp54;
    void *sp50;
    f32 x;
    f32 y;
    f32 z;

    n = func_802AD4E8(
        ((__repair_record_arg0 *)arg0)->field_0,
        arg0,
        spA8,
        spA0,
        sp98,
        2,
        ((__repair_record_arg0 *)arg0)->field_154,
        ((__repair_record_arg0 *)arg0)->field_15C,
        ((__repair_record_arg0 *)arg0)->field_160,
        ((__repair_record_arg0 *)arg0)->field_164
    );
    if (n > 0) {
        func_802C5150(arg0, &sp54);
        func_8022A0D0(&sp54, -2.0f, 7.0f, 5.0f);
        x = sp54[3][0];
        y = sp54[3][1];
        z = sp54[3][2];
        math_mtx4Identity((f32 *)&sp54);
        sp54[3][0] = x;
        sp54[3][1] = y;
        sp54[3][2] = z;
        func_802C47B8(arg0);
        mtxRotateAxis(&sp54, spA0[0] + ((__repair_record_arg0 *)arg0)->field_104, 0x7A);
        mtxRotateAxis(&sp54, sp98[0] + ((__repair_record_arg0 *)arg0)->field_108, 0x78);
        sp50 = func_802AAE40(
            ((__repair_record_arg0 *)arg0)->field_0,
            &sp54,
            0x447A0000,
            0x40400000,
            12.0f,
            1.0f,
            ((__repair_record_arg0 *)arg0)->field_8C,
            0x10,
            1
        );
        if (sp50 != NULL) {
            setColorChannels(sp50, 1.0f, 1.0f, 1.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp50, 0.33f);
        }
        func_8022A0D0(&sp54, 4.0f, 0.0f, 0.0f);
        sp50 = func_802AAE40(
            ((__repair_record_arg0 *)arg0)->field_0,
            &sp54,
            0x447A0000,
            0x40400000,
            12.0f,
            1.0f,
            ((__repair_record_arg0 *)arg0)->field_8C,
            0x10,
            1
        );
        if (sp50 != NULL) {
            setColorChannels(sp50, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f);
            func_802E97AC(sp50, 0.33f);
        }
        ((__repair_record_arg0 *)arg0)->field_F4 = arg1;
    }
}
