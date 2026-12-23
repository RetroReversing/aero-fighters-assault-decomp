
struct Deb {
    char pad0[0x10];
    f32 m10;
    char pad14[0x18];
    f32 mtx[12];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x6C];
    f32 mD4;
    char padD8[0x4];
    s32 mDC;
    f32 mE0, mE4, mE8, mEC, mF0, mF4, mF8, mFC, m100;
    char pad104[0x10];
    f32 m114;
    char pad118[0x4];
    f32 m11C, m120, m124;
};
extern "C" {
void math_mtx4Identity(float *);
f32 randomUnitFloat();
void mtxRotateAxis(f32 *, f32, s32);
f32 fastSin(f32);
extern f32 D_80342CD4, D_80342CD8, D_80342CE8, D_80342CEC, D_80342CF0, D_80342CF4;
extern f64 D_80342CE0;
}
extern "C" void func_802D2C08(Deb *p, f32 arg1, f32 arg2) {
    f32 dt;
    f32 t;
    f32 angle;
    f32 s;
    f32 ry;
    f32 rx;
    f32 a;

    if (p->m124 == 0.0f) {
        p->m124 = arg1;
        if ((p->mDC == 0x28) || (p->mDC == 0x29)) {
            p->mFC = randomUnitFloat();
        } else {
            p->mFC = (randomUnitFloat() - 0.5f) * D_80342CD4;
        }
        p->m100 = (randomUnitFloat() - 0.5f) * D_80342CD8;
    }

    t = p->m124 + (arg1 - p->m124) / (D_80342CE0 * (arg1 - p->m124) + 1.0);
    angle = t * D_80342CE8 / p->mE8 * D_80342CEC * 2.0f;
    angle += p->mE4;
    p->m114 = p->m64;
    math_mtx4Identity(p->mtx);
    p->m5C = fastSin(angle + D_80342CF0) * p->mE0;
    p->m60 = fastSin(angle) * p->mE0;
    mtxRotateAxis(p->mtx, angle, 0x7A);
    p->m11C -= arg2;
    p->m120 -= arg2;
    rx = fastSin(arg1 / p->mEC + p->m11C);
    ry = fastSin(arg1 / p->mF0 + p->m120);
    dt = arg1 - p->m124;
    s = dt + 20.0f;
    a = rx * p->mF4 + p->mFC * dt / s;
    ry = ry * p->mF8 + p->m100 * dt / s;
    mtxRotateAxis(p->mtx, a, 0x78);
    mtxRotateAxis(p->mtx, ry, 0x79);

    p->m64 = p->m114 - arg2 * D_80342CF4 * (arg1 - p->m124);
    if ((p->mDC == 0x29) && (p->m114 < -15.0f)) {
        p->mD4 = arg1;
        p->m10 = 0.0f;
        return;
    }
    if (p->m114 < -200.0f) {
        p->mD4 = arg1;
        p->m10 = 0.0f;
    }
}
