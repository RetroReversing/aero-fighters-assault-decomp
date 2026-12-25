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
/* Steers an enemy toward its target each frame: updates turn and climb rates, chooses whether to fire, and re-rolls the evasion timer. */ void steerEnemyTowardTarget(u8 *enemy, s32 targetIdx, f32 dt)
{
    f32 dist;
    f32 bearing;
    f32 closingSpeed;
    f32 x30;
    f32 turnRate;
    f32 x28;
    f32 x24;
    f32 elevation;
    s32 inRange;
    s32 sign;
    f32 steer;

    x30 = 1.0f;
    x28 = 2.0f;
    x24 = 3.0f;
    dist = objDistanceToTarget(enemy, *(s32 *)(enemy + 0xD8));
    bearing = getTargetBearing(enemy, *(s32 *)(enemy + 0xD8));
    if (*(s32 *)(enemy + 0x14) == 2) {
        *(f32 *)(enemy + 0x38) = gFireBaseChanceMode2 * 0.5f + *(s32 *)(enemy + 0x30) * 0.25f;
    } else if (*(s32 *)(enemy + 0x14) == 1) {
        *(f32 *)(enemy + 0x38) = gFireBaseChanceMode1 * 0.5f + *(s32 *)(enemy + 0x30) * 0.25f;
    }
    *(f32 *)(enemy + 0x3C) = *(f32 *)(enemy + 0x38) * D_80343D70 + D_80343D74;
    closingSpeed = (*(f32 *)(enemy + 0x118) - dist) / dt;
    *(f32 *)(enemy + 0x118) = dist;
    *(f32 *)(enemy + 0x10C) = angleDelta(*(f32 *)(enemy + 0xB0), bearing);
    if (*(u8 *)(enemy + 0x104) != 0) {
        if (dist < closingSpeed * 2.0f || dist < 200.0f) {
            *(s32 *)(enemy + 0x40) = 0;
            steer = (randomFloat() - 0.5f) * 400.0f;
            *(u8 *)(enemy + 0x104) = 0;
            *(f32 *)(enemy + 0x5CC) = steer + 1000.0f;
            *(f32 *)(enemy + 0x9C) = 0.0f;
            return;
        }
        inRange = 0;
        if (*(f32 *)(enemy + 0x10C) < D_80343D78) {
            inRange = 1;
        }
        if ((f32)inRange > 0.0f) {
            sign = inRange;
        } else {
            sign = -inRange;
        }
        if (sign) {
            *(s32 *)(enemy + 0x40) = 1;
            elevation = -getVehicleElevation(enemy, *(s32 *)(enemy + 0xD8));
            *(f32 *)(enemy + 0x114) = angleDelta(*(f32 *)(enemy + 0xB4), elevation);
            *(f32 *)(enemy + 0xA0) = elevation;
            if (elevation > 1.0f) {
                *(f32 *)(enemy + 0xA0) = 1.0f;
            } else if (*(f32 *)(enemy + 0xA0) < -1.0f) {
                *(f32 *)(enemy + 0xA0) = -1.0f;
            }
        } else {
            *(s32 *)(enemy + 0x40) = 0;
            *(f32 *)(enemy + 0x5CC) = *(f32 *)(enemy + 0xAC);
        }
        turnRate = angleDelta(*(f32 *)(enemy + 0x110), bearing) * dt + *(f32 *)(enemy + 0x10C) * 5.0f;
        steer = getObjFloat6C(*(s32 *)(enemy + 0xC));
        *(f32 *)(enemy + 0x110) = bearing;
        steer = -turnRate / steer;
        *(f32 *)(enemy + 0x9C) = steer;
        if (steer > 1.0f) {
            *(f32 *)(enemy + 0x9C) = 1.0f;
        } else if (*(f32 *)(enemy + 0x9C) < -1.0f) {
            *(f32 *)(enemy + 0x9C) = -1.0f;
        }
    } else {
        *(f32 *)(enemy + 0x9C) = 0.0f;
        if ((randomFloat() - 0.5f) * 1000.0f + 2000.0f < dist) {
            steer = -*(f32 *)(enemy + 0x10C) * 2.0f;
            *(f32 *)(enemy + 0x9C) = steer;
            if (steer > 1.0f) {
                *(f32 *)(enemy + 0x9C) = 1.0f;
            } else if (*(f32 *)(enemy + 0x9C) < -1.0f) {
                *(f32 *)(enemy + 0x9C) = -1.0f;
            }
            *(f32 *)(enemy + 0x98) = ((randomFloat() - 0.5f) * D_80343D7C + D_80343D80) * *(f32 *)(enemy + 0x8C);
            *(u8 *)(enemy + 0x104) = 1;
        }
    }
}
