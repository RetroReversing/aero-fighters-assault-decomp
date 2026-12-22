#define F(p, t, o) (*(t *)((s8 *)(p) + (o)))

f32 getObjFloat14(void *);
f32 getObjFloat10(void *);
f32 getSubObjectF32(void *);
f32 getObjFloat98(void *);
void setObjPosition(void *, f32, f32, f32);
void setVehicleVelocity(void *, f32);
void func_802E07A0(void *, s32, s32);
extern f32 D_80343CD0;
extern f32 D_80343CD4;

/* Per-frame vehicle update: reads the body's sensor values, clamps steering and speed, applies the speed limits, then sets the body position and velocity. */ void updateVehicleMotion(void *arg0, s32 arg1, s32 arg2) {
    f32 posX;
    f32 posY;
    f32 temp;
    f32 steerDiff;
    f32 hi;
    f32 lo;
    void *body;
    f32 speedMin;
    f32 speedMax;
    void *bodyOps;

    F(arg0, f32, 0x94) = getObjFloat14(F(arg0, void *, 0xC));
    F(arg0, f32, 0x8C) = getSubObjectF32(F(arg0, void *, 0xC));
    F(arg0, f32, 0xA8) = getObjFloat10(F(arg0, void *, 0xC));
    body = F(arg0, void *, 0xC);
    bodyOps = F(body, void *, 0xD8);
    F(arg0, f32, 0x90) = ((f32 (*)(void *))F(bodyOps, void *, 0x5C))((void *)(F(bodyOps, s16, 0x58) + (s32)body));
    body = F(arg0, void *, 0xC);
    bodyOps = F(body, void *, 0xD8);
    F(arg0, f32, 0xAC) = ((f32 (*)(void *))F(bodyOps, void *, 0x3C))((void *)(F(bodyOps, s16, 0x38) + (s32)body));
    body = F(arg0, void *, 0xC);
    bodyOps = F(body, void *, 0xD8);
    F(arg0, f32, 0xB4) = ((f32 (*)(void *))F(bodyOps, void *, 0x4C))((void *)(F(bodyOps, s16, 0x48) + (s32)body));
    body = F(arg0, void *, 0xC);
    bodyOps = F(body, void *, 0xD8);
    F(arg0, f32, 0xB0) = ((f32 (*)(void *))F(bodyOps, void *, 0x44))((void *)(F(bodyOps, s16, 0x40) + (s32)body));

    if (F(arg0, f32, 0x98) == -1.0f) {
        F(arg0, f32, 0x98) = D_80343CD0;
        F(arg0, f32, 0x5CC) = 800.0f;
    }
    if (F(arg0, u8, 0x24) == 0 && F(arg0, f32, 0xA8) > 0.0f && F(arg0, f32, 0x4C) > 0.0f) {
        func_802E07A0(arg0, arg1, arg2);
    }
    if (F(arg0, s32, 0x40) == 0) {
        temp = F(arg0, f32, 0x5CC) - F(arg0, f32, 0xAC);
        F(arg0, f32, 0xA0) = temp * D_80343CD4;
        if (F(arg0, s32, 0x28) == 0) {
            F(arg0, f32, 0xA0) *= F(arg0, f32, 0x8E8);
        }
    }
    lo = 1.0f;
    if (F(arg0, f32, 0x9C) > lo) {
        F(arg0, f32, 0x9C) = lo;
    }
    if (F(arg0, f32, 0x9C) < -1.0f) {
        F(arg0, f32, 0x9C) = -1.0f;
    }
    if (F(arg0, f32, 0xA0) > lo) {
        F(arg0, f32, 0xA0) = lo;
    }
    if (F(arg0, f32, 0xA0) < -1.0f) {
        F(arg0, f32, 0xA0) = -1.0f;
    }
    steerDiff = F(arg0, f32, 0xB4) - F(arg0, f32, 0xA0);
    posY = steerDiff * lo;
    if (posY > lo) {
        posY = lo;
    }
    hi = -1.0f;
    if (posY < hi) {
        posY = hi;
    }
    if (F(arg0, u8, 0x5F8) == 0) {
        temp = F(arg0, f32, 0x3C);
        F(arg0, f32, 0xA0) = F(arg0, f32, 0xA0) * temp;
        F(arg0, f32, 0x9C) = F(arg0, f32, 0x9C) * temp;
    }
    speedMin = getObjFloat98(F(arg0, void *, 0xC));
    speedMax = getSubObjectF32(F(arg0, void *, 0xC));
    if (F(arg0, s32, 0x28) != 0 && F(arg0, u8, 0x934) == 0) {
        lo = getObjFloat98(F(arg0, void *, 0xC)) + (speedMax - speedMin) * 0.5f * (1.0f - F(arg0, f32, 0x38));
        hi = getSubObjectF32(F(arg0, void *, 0xC)) - (speedMax - speedMin) * 0.5f * (1.0f - F(arg0, f32, 0x38));
        if (F(arg0, f32, 0x98) < lo) {
            F(arg0, f32, 0x98) = lo;
        }
        if (hi < F(arg0, f32, 0x98)) {
            F(arg0, f32, 0x98) = hi;
        }
    }
    posX = F(arg0, f32, 0x9C);
    F(arg0, f32, 0x94) = F(arg0, f32, 0x98);
    if (F(arg0, s32, 0x18) == 0xE && F(arg0, s32, 0x18) == 0xF && F(arg0, s32, 0x18) == 0x10) {
        F(arg0, f32, 0x94) = speedMax;
    }
    setObjPosition(F(arg0, void *, 0xC), posX, posY, 0.0f);
    setVehicleVelocity(F(arg0, void *, 0xC), F(arg0, f32, 0x94));
}
