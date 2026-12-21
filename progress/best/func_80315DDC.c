#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 uvDobjAllocId();
void mtxTranslateBy(void *, f32, f32, f32);
void func_802C5708();
void setMountYawRange(void *, f32);
void setMountPitchRange(void *, f32);
void setMountRollRange(void *, f32);
void setMountRange(void *, f32);
void func_802C57CC(void *, f32);
void func_802D2774();
void func_80318E00(void *, f32);
void math_mtx4Identity(float *);
s32 uvDobjSetModel();
s32 uvDobjSetFlags();
s32 debugPrintf();
s32 func_802AA424();
s32 initWeaponMount();
f32 func_803096D8();
extern u8 D_8032B564[];
extern u8 D_8032B57C[];
extern u8 D_8032B6B8[];
extern u8 D_8032B6CC[];
extern u8 D_8032B6EC[];
extern s32 gVehicleManager;
extern f32 D_80347318;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    void *mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x2C];
    f32 m44;
    char pad48[0x158];
    void *m1A0;
    char pad1A4[0xD8];
    void *m27C;
    char pad280[0xB38];
    s8 mDB8;
    u8 mDB9;
    s8 mDBA;
    s8 mDBB;
    f32 mDBC;
    f32 mDC0;
    f32 mDC4;
    f32 mDC8;
    char padDCC[0x8];
    s8 mDD4;
    s8 mDD5;
    s8 mDD6;
    char padDD7[0x19];
    s8 mDF0;
    s8 mDF1;
} Rec_func_80315DDC_arg0;
typedef struct {
    char pad0[0x20];
    s16 m20;
    char pad22[0x76];
    s16 m98;
    char pad9A[0x6];
    s16 mA0;
    char padA2[0xE];
    s16 mB0;
    char padB2[0x6];
    s16 mB8;
} Rec_func_80315DDC_temp_s0;

void func_80315DDC(u8 *arg0_in) {
  u8 * arg0;
    f32 sp5C[4];
    s32 __repair_unused_frame_0;
    s32 var_s1 = 0;
    s32 var_s1_2;
    u8 temp_t3;
    void *temp_s0;
    void *temp_s1;
    u8 *var_s0;
    u8 *var_s0_2;
    s32 temp_v0;
  arg0 = arg0_in;
  arg0_in = 0;

    temp_v0 = uvDobjAllocId();
    (((Rec_func_80315DDC_arg0 *) arg0)->m4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        debugPrintf(D_8032B6B8, D_8032B6CC, D_8032B6EC, 0x97);
    }
    uvDobjSetModel((((Rec_func_80315DDC_arg0 *) arg0)->m4), 0x12E);
    uvDobjSetFlags((((Rec_func_80315DDC_arg0 *) arg0)->m4), 3);
    temp_s0 = (((Rec_func_80315DDC_arg0 *) arg0)->m27C);
    temp_s1 = arg0 + 0x1A4;
    (((Rec_func_80315DDC_arg0 *) arg0)->mC) = temp_s1;
    M2C_FIELD(temp_s0, s32 (**)(void *, s32), 0xA4)((((Rec_func_80315DDC_temp_s0 *) temp_s0)->mA0) + arg0 + 0x1A4, (((Rec_func_80315DDC_arg0 *) arg0)->m4));
    func_802D2774(temp_s1, 0U);
    temp_s0 = (((Rec_func_80315DDC_arg0 *) arg0)->m27C);
    M2C_FIELD(temp_s0, s32 (**)(void *, s32), 0x24)((((Rec_func_80315DDC_temp_s0 *) temp_s0)->m20) + arg0 + 0x1A4, 1);
    temp_s0 = (((Rec_func_80315DDC_arg0 *) arg0)->m27C);
    M2C_FIELD(temp_s0, s32 (**)(void *, f32), 0x9C)((((Rec_func_80315DDC_temp_s0 *) temp_s0)->m98) + arg0 + 0x1A4, 0.0f);
    temp_s0 = (((Rec_func_80315DDC_arg0 *) arg0)->m1A0);
    M2C_FIELD(temp_s0, s32 (**)(void *, s32), 0xB4)((((Rec_func_80315DDC_temp_s0 *) temp_s0)->mB0) + arg0, 1);
    (((Rec_func_80315DDC_arg0 *) arg0)->m44) = 9.0f;
    func_80318E00(arg0, func_803096D8(0x45480000, (((Rec_func_80315DDC_arg0 *) arg0)->m14), 1));
    func_802AA424(gVehicleManager, (((Rec_func_80315DDC_arg0 *) arg0)->m4), 1, (((Rec_func_80315DDC_arg0 *) arg0)->m14));
    func_802AA424(gVehicleManager, (((Rec_func_80315DDC_arg0 *) arg0)->m4), 2, (((Rec_func_80315DDC_arg0 *) arg0)->m14));
    math_mtx4Identity(&sp5C);
    mtxTranslateBy(&sp5C, 0.0f, 0.0f, 35.0f);
    var_s0 = arg0 + 0x2AC;
    do {
        { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); initWeaponMount(__fence_var_s0, 0x2E, &sp5C, (((Rec_func_80315DDC_arg0 *) arg0)->m14)); }
        { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); func_802C57CC(__fence_var_s0, 0.2f); }
        { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); setMountYawRange(__fence_var_s0, 180.0f); }
        { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); setMountPitchRange(__fence_var_s0, 45.0f); }
        { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); setMountRollRange(__fence_var_s0, -45.0f); }
        { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); setMountRange(__fence_var_s0, 4000.0f); }
        var_s1 += 0x194;
        var_s0 += 0x194;
    } while (var_s1 < 0x4BC);
    var_s1_2 = 0;
    var_s0_2 = arg0 + 0x768;
    do {
        initWeaponMount(var_s0_2, 0x2D, &sp5C, (((Rec_func_80315DDC_arg0 *) arg0)->m14));
        func_802C57CC(var_s0_2, 0.33f);
        setMountYawRange(var_s0_2, 180.0f);
        setMountPitchRange(var_s0_2, 45.0f);
        setMountRollRange(var_s0_2, -45.0f);
        setMountRange(var_s0_2, 4000.0f);
        var_s1_2 += 0x194;
        var_s0_2 += 0x194;
    } while (var_s1_2 != 0x4BC);
    temp_s0 = arg0 + 0xC24;
    initWeaponMount(temp_s0, 0x16, &sp5C, (((Rec_func_80315DDC_arg0 *) arg0)->m14));
    func_802C57CC(temp_s0, 1.1f);
    setMountYawRange(temp_s0, 180.0f);
    setMountPitchRange(temp_s0, 45.0f);
    setMountRollRange(temp_s0, -45.0f);
    func_802C5708(temp_s0, 2U);
    setMountRange(temp_s0, 4000.0f);
    (((Rec_func_80315DDC_arg0 *) arg0)->mDB8) = 1;
    temp_t3 = D_8032B564[0];
    (((Rec_func_80315DDC_arg0 *) arg0)->mDB9) = (D_8032B564[0]);
    (((Rec_func_80315DDC_arg0 *) arg0)->mDBA) = 0;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDBC) = 0.0f;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDC0) = (f32) (D_8032B57C[temp_t3]);
    temp_s0 = (((Rec_func_80315DDC_arg0 *) arg0)->m1A0);
    (((Rec_func_80315DDC_arg0 *) arg0)->mDC4) = D_80347318;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDC8) = 0.0f;
    M2C_FIELD(temp_s0, s32 (**)(void *, s32), 0xBC)((((Rec_func_80315DDC_temp_s0 *) temp_s0)->mB8) + arg0, 0x2E);
    (((Rec_func_80315DDC_arg0 *) arg0)->mDD4) = 0x37;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDD5) = 0x30;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDD6) = 0x1F;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDF0) = 0;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDF1) = 0;
    (((Rec_func_80315DDC_arg0 *) arg0)->mDBB) = 0;
}
