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

extern void func_8021B240(s32, s32, s32, s32);
extern f32 func_80316B10(s8 *, s32, f32, f32);
extern s32 func_802AA9B0(s32, s32 *);
extern void func_80289BDC(s32, s32);
extern void func_80289DF8(s32, f32, s32, f32, f32, f32, f32);
extern s32 D_8032B734;
extern void *jtbl_8033EA50[10];

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x3C];
    s32 m44;
    char pad48[0x4];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0x9E4];
    f32 mB88;
    f32 mB8C;
    char padB90[0x4];
    s32 mB94;
    s8 mB98;
} Rec_func_80288E24_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_80288E24_p;

s32 func_80288E24(s8 *arg0, f32 fA, f32 fB, s32 arg3) {
    f32 v;
    s32 sp78;
    s32 h;
    s32 sp34[16];

    v = 0.0f;
    sp78 = 0;
    switch (arg3) {
    case 0:
        v = func_80316B10(arg0, (((Rec_func_80288E24_arg0 *) arg0)->m44), fB, fA);
        break;
    case 1:
        if (0.0f < (((Rec_func_80288E24_arg0 *) arg0)->mB88)) {
            v = func_80316B10(arg0, (((Rec_func_80288E24_arg0 *) arg0)->m44), fB, fA);
            (((Rec_func_80288E24_arg0 *) arg0)->mB88) = (((Rec_func_80288E24_arg0 *) arg0)->mB88) - v;
            if ((((Rec_func_80288E24_arg0 *) arg0)->mB88) <= 0.0f) {
                func_8021B240((((Rec_func_80288E24_arg0 *) arg0)->m4), 2, 10, 0);
                func_8021B240((((Rec_func_80288E24_arg0 *) arg0)->m4), 3, 6, 0);
            }
        }
        break;
    case 2:
        if (0.0f < (((Rec_func_80288E24_arg0 *) arg0)->mB8C)) {
            v = func_80316B10(arg0, (((Rec_func_80288E24_arg0 *) arg0)->m44), fB, fA);
            (((Rec_func_80288E24_arg0 *) arg0)->mB8C) = (((Rec_func_80288E24_arg0 *) arg0)->mB8C) - v;
            if ((((Rec_func_80288E24_arg0 *) arg0)->mB8C) <= 0.0f) {
                func_8021B240((((Rec_func_80288E24_arg0 *) arg0)->m4), 2, 12, 0);
                func_8021B240((((Rec_func_80288E24_arg0 *) arg0)->m4), 3, 8, 0);
            }
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        break;
    }
    (((Rec_func_80288E24_arg0 *) arg0)->m4C) = (((Rec_func_80288E24_arg0 *) arg0)->m4C) - v;
    if ((((Rec_func_80288E24_arg0 *) arg0)->m4C) <= 2.0f) {
        (((Rec_func_80288E24_arg0 *) arg0)->m4C) = 2.0f;
        sp78 = (((Rec_func_80288E24_arg0 *) arg0)->m0);
        (((Rec_func_80288E24_arg0 *) arg0)->m0) = 0;
        h = (((Rec_func_80288E24_arg0 *) arg0)->mB94);
        if (h == 0) {
            void *p = (((Rec_func_80288E24_arg0 *) arg0)->m1A0);
            M2C_FIELD(p, M2C_UNK (**)(s8 *, s32 *), 0x64)((((Rec_func_80288E24_p *) p)->m60) + arg0, sp34);
            (((Rec_func_80288E24_arg0 *) arg0)->mB94) = func_802AA9B0(D_8032B734, sp34);
            h = (((Rec_func_80288E24_arg0 *) arg0)->mB94);
        }
        if (h != 0) {
            func_80289BDC(h, 0x42480000);
            func_80289DF8(h, 1.0f, 0x3E800000, 0.0f, 1.0f, 1.0f, 0.75f);
        }
        (((Rec_func_80288E24_arg0 *) arg0)->mB98) = 1;
    }
    return sp78;
}
