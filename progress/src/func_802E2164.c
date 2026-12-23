f32 randomFloat();
f32 angleDelta(f32, f32);
f32 getObjFloat6C(s32);
f32 getTargetBearing(void *, s32);
f32 getVehicleElevation(void *, s32);
f32 objDistanceToTarget(void *, s32);
extern f32 gFireBaseChanceMode2;
extern f32 gFireBaseChanceMode1;
extern f32 D_80343D70;
extern f32 D_80343D74;
extern f32 D_80343D78;
extern f32 D_80343D7C;
extern f32 D_80343D80;
void func_802E2164(u8 *arg0, s32 arg1, f32 arg2)
{
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 x30;
    f32 sp2C;
    f32 x28;
    f32 x24;
    f32 sp20;
    s32 v0;
    s32 v1;
    f32 f;

    x30 = 1.0f;
    x28 = 2.0f;
    x24 = 3.0f;
    sp3C = objDistanceToTarget(arg0, *(s32 *)(arg0 + 0xD8));
    sp38 = getTargetBearing(arg0, *(s32 *)(arg0 + 0xD8));
    if (*(s32 *)(arg0 + 0x14) == 2) {
        *(f32 *)(arg0 + 0x38) = gFireBaseChanceMode2 * 0.5f + *(s32 *)(arg0 + 0x30) * 0.25f;
    } else if (*(s32 *)(arg0 + 0x14) == 1) {
        *(f32 *)(arg0 + 0x38) = gFireBaseChanceMode1 * 0.5f + *(s32 *)(arg0 + 0x30) * 0.25f;
    }
    *(f32 *)(arg0 + 0x3C) = *(f32 *)(arg0 + 0x38) * D_80343D70 + D_80343D74;
    sp34 = (*(f32 *)(arg0 + 0x118) - sp3C) / arg2;
    *(f32 *)(arg0 + 0x118) = sp3C;
    *(f32 *)(arg0 + 0x10C) = angleDelta(*(f32 *)(arg0 + 0xB0), sp38);
    if (*(u8 *)(arg0 + 0x104) != 0) {
        if (sp3C < sp34 * 2.0f || sp3C < 200.0f) {
            *(s32 *)(arg0 + 0x40) = 0;
            f = (randomFloat() - 0.5f) * 400.0f;
            *(u8 *)(arg0 + 0x104) = 0;
            *(f32 *)(arg0 + 0x5CC) = f + 1000.0f;
            *(f32 *)(arg0 + 0x9C) = 0.0f;
            return;
        }
        v0 = 0;
        if (*(f32 *)(arg0 + 0x10C) < D_80343D78) {
            v0 = 1;
        }
        if ((f32)v0 > 0.0f) {
            v1 = v0;
        } else {
            v1 = -v0;
        }
        if (v1) {
            *(s32 *)(arg0 + 0x40) = 1;
            sp20 = -getVehicleElevation(arg0, *(s32 *)(arg0 + 0xD8));
            *(f32 *)(arg0 + 0x114) = angleDelta(*(f32 *)(arg0 + 0xB4), sp20);
            *(f32 *)(arg0 + 0xA0) = sp20;
            if (sp20 > 1.0f) {
                *(f32 *)(arg0 + 0xA0) = 1.0f;
            } else if (*(f32 *)(arg0 + 0xA0) < -1.0f) {
                *(f32 *)(arg0 + 0xA0) = -1.0f;
            }
        } else {
            *(s32 *)(arg0 + 0x40) = 0;
            *(f32 *)(arg0 + 0x5CC) = *(f32 *)(arg0 + 0xAC);
        }
        sp2C = angleDelta(*(f32 *)(arg0 + 0x110), sp38) * arg2 + *(f32 *)(arg0 + 0x10C) * 5.0f;
        f = getObjFloat6C(*(s32 *)(arg0 + 0xC));
        *(f32 *)(arg0 + 0x110) = sp38;
        f = -sp2C / f;
        *(f32 *)(arg0 + 0x9C) = f;
        if (f > 1.0f) {
            *(f32 *)(arg0 + 0x9C) = 1.0f;
        } else if (*(f32 *)(arg0 + 0x9C) < -1.0f) {
            *(f32 *)(arg0 + 0x9C) = -1.0f;
        }
    } else {
        *(f32 *)(arg0 + 0x9C) = 0.0f;
        if ((randomFloat() - 0.5f) * 1000.0f + 2000.0f < sp3C) {
            f = -*(f32 *)(arg0 + 0x10C) * 2.0f;
            *(f32 *)(arg0 + 0x9C) = f;
            if (f > 1.0f) {
                *(f32 *)(arg0 + 0x9C) = 1.0f;
            } else if (*(f32 *)(arg0 + 0x9C) < -1.0f) {
                *(f32 *)(arg0 + 0x9C) = -1.0f;
            }
            *(f32 *)(arg0 + 0x98) = ((randomFloat() - 0.5f) * D_80343D7C + D_80343D80) * *(f32 *)(arg0 + 0x8C);
            *(u8 *)(arg0 + 0x104) = 1;
        }
    }
}
