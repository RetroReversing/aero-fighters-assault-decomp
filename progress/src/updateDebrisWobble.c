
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
/* Advances a floating debris piece's wobble for one frame: sets its spin and tilt from the elapsed time, and drops it into the falling state when it sinks too far. */ extern "C" void updateDebrisWobble(Deb *p, f32 arg1, f32 arg2) {
    f32 elapsed;
    f32 t;
    f32 spinAngle;
    f32 damping;
    f32 swayY;
    f32 swayX;
    f32 tiltX;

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
    spinAngle = t * D_80342CE8 / p->mE8 * D_80342CEC * 2.0f;
    spinAngle += p->mE4;
    p->m114 = p->m64;
    math_mtx4Identity(p->mtx);
    p->m5C = fastSin(spinAngle + D_80342CF0) * p->mE0;
    p->m60 = fastSin(spinAngle) * p->mE0;
    mtxRotateAxis(p->mtx, spinAngle, 0x7A);
    p->m11C -= arg2;
    p->m120 -= arg2;
    swayX = fastSin(arg1 / p->mEC + p->m11C);
    swayY = fastSin(arg1 / p->mF0 + p->m120);
    elapsed = arg1 - p->m124;
    damping = elapsed + 20.0f;
    tiltX = swayX * p->mF4 + p->mFC * elapsed / damping;
    swayY = swayY * p->mF8 + p->m100 * elapsed / damping;
    mtxRotateAxis(p->mtx, tiltX, 0x78);
    mtxRotateAxis(p->mtx, swayY, 0x79);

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
