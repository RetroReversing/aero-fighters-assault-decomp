#define F(p, t, o) (*(t *)((s8 *)(p) + (o)))

f32 func_802D254C(void *);
f32 func_802D2574(void *);
f32 getSubObjectF32(void *);
f32 func_802D25E8(void *);
void setObjPosition(void *, f32, f32, f32);
void setVehicleVelocity(void *, f32);
void func_802E07A0(void *, s32, s32);
extern f32 D_80343CD0;
extern f32 D_80343CD4[];

void func_802E0438(void *arg0, s32 arg1, s32 arg2) {
    f32 sp50;
    f32 sp34[8];
    f32 temp_fa0;
    f32 sp40;
    f32 temp;
    f32 temp_ft4;
    f32 var_ft4;
    f32 temp_fa1;
    f32 temp_fv0_2;
    void *mc;
    void *v1;

    F(arg0, f32, 0x94) = func_802D254C(F(arg0, void *, 0xC));
    F(arg0, f32, 0x8C) = getSubObjectF32(F(arg0, void *, 0xC));
    F(arg0, f32, 0xA8) = func_802D2574(F(arg0, void *, 0xC));
    mc = F(arg0, void *, 0xC);
    v1 = F(mc, void *, 0xD8);
    F(arg0, f32, 0x90) = ((f32 (*)(void *))F(v1, void *, 0x5C))((s8 *)mc + F(v1, s16, 0x58));
    mc = F(arg0, void *, 0xC);
    v1 = F(mc, void *, 0xD8);
    F(arg0, f32, 0xAC) = ((f32 (*)(void *))F(v1, void *, 0x3C))((s8 *)mc + F(v1, s16, 0x38));
    mc = F(arg0, void *, 0xC);
    v1 = F(mc, void *, 0xD8);
    F(arg0, f32, 0xB4) = ((f32 (*)(void *))F(v1, void *, 0x4C))((s8 *)mc + F(v1, s16, 0x48));
    mc = F(arg0, void *, 0xC);
    v1 = F(mc, void *, 0xD8);
    F(arg0, f32, 0xB0) = ((f32 (*)(void *))F(v1, void *, 0x44))((s8 *)mc + F(v1, s16, 0x40));

    if (F(arg0, f32, 0x98) == -1.0f) {
        F(arg0, f32, 0x98) = D_80343CD0;
        F(arg0, f32, 0x5CC) = 800.0f;
    }
    if (F(arg0, u8, 0x24) == 0 && F(arg0, f32, 0xA8) > 0.0f && F(arg0, f32, 0x4C) > 0.0f) {
        func_802E07A0(arg0, arg1, arg2);
    }
    if (F(arg0, s32, 0x40) == 0) {
        F(arg0, f32, 0xA0) = (F(arg0, f32, 0x5CC) - F(arg0, f32, 0xAC)) * D_80343CD4[0];
        if (F(arg0, s32, 0x28) == 0) {
            F(arg0, f32, 0xA0) = F(arg0, f32, 0x8E8) * F(arg0, f32, 0xA0);
        }
    }
    if (F(arg0, f32, 0x9C) > 1.0f) {
        F(arg0, f32, 0x9C) = 1.0f;
    }
    if (F(arg0, f32, 0x9C) < -1.0f) {
        F(arg0, f32, 0x9C) = -1.0f;
    }
    if (F(arg0, f32, 0xA0) > 1.0f) {
        F(arg0, f32, 0xA0) = 1.0f;
    }
    if (F(arg0, f32, 0xA0) < -1.0f) {
        F(arg0, f32, 0xA0) = -1.0f;
    }
    var_ft4 = (F(arg0, f32, 0xB4) - F(arg0, f32, 0xA0)) * 1.0f;
    if (var_ft4 > 1.0f) {
        var_ft4 = 1.0f;
    }
    if (var_ft4 < -1.0f) {
        var_ft4 = -1.0f;
    }
    if (F(arg0, u8, 0x5F8) == 0) {
        temp = F(arg0, f32, 0x3C);
        F(arg0, f32, 0xA0) = F(arg0, f32, 0xA0) * temp;
        F(arg0, f32, 0x9C) = F(arg0, f32, 0x9C) * temp;
    }
    sp50 = var_ft4;
    sp34[1] = func_802D25E8(F(arg0, void *, 0xC));
    sp34[0] = getSubObjectF32(F(arg0, void *, 0xC));
    if (F(arg0, s32, 0x28) != 0 && F(arg0, u8, 0x934) == 0) {
        temp_fv0_2 = func_802D25E8(F(arg0, void *, 0xC));
        do { do { temp_fa0 = temp_fv0_2 + ((temp_ft4 = (sp34[0] - sp34[1]) * 0.5f) * (1.0f - F(arg0, f32, 0x38))); } while (0); } while (0);
        temp_fa1 = getSubObjectF32(F(arg0, void *, 0xC)) - (temp_ft4 * (1.0f - F(arg0, f32, 0x38)));
        if (F(arg0, f32, 0x98) < temp_fa0) {
            F(arg0, f32, 0x98) = temp_fa0;
        }
        if (temp_fa1 < F(arg0, f32, 0x98)) {
            F(arg0, f32, 0x98) = temp_fa1;
        }
    }
    F(arg0, f32, 0x94) = F(arg0, f32, 0x98);
    if (F(arg0, s32, 0x18) == 0xE && F(arg0, s32, 0x18) == 0xF && F(arg0, s32, 0x18) == 0x10) {
        F(arg0, f32, 0x94) = sp34[0];
    }
    setObjPosition(F(arg0, void *, 0xC), F(arg0, f32, 0x9C), sp50, 0.0f);
    setVehicleVelocity(F(arg0, void *, 0xC), F(arg0, f32, 0x94));
}
