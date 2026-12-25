/* Moves a drifting effect object. Kind 0x18: springs its offset towards the centre with a randomly wandering, clamped acceleration and tilts it by its velocity. Kind 0x2A: flies in on an arc for the first 120 ticks, then straight on. */
typedef struct { f32 x, y, z; } Vf;
typedef struct Drift {
    char pad0[0x10];
    f32 speed;
    char pad14[0xC];
    f32 angleZ;
    char pad24[8];
    f32 mtx[12];
    Vf pos;
    char pad68[0x74];
    s32 kind;
    Vf base;
    Vf offset;
    Vf vel;
    Vf accel;
} Drift;
#ifdef __cplusplus
extern "C" {
#endif
void math_mtx4Identity(f32 *);
f32 randomUnitFloat(void);
void mtxRotateAxis(f32 *, f32, u8);
f32 fastSin(f32);
f32 f32Sqrt(f32);

/* Moves one drifting effect object for this frame: kind 0x18 wanders around its centre on a clamped spring, kind 0x2A flies in on an arc and then goes straight. */ void updateDriftEffect(Drift *drift, f32 elapsed, f32 dt) {
    f32 centreOffset = 50.0f;
    f32 accelRange = 50.0f;
    f32 flyInTicks = 120.0f;
    f32 springK = 0.1f;
    Vf want;
    Vf target;
    f32 fromEnd;
    f32 curAccel;
    f32 clampFrac = 0.2f;

    if (drift->kind == 0x18) {
        drift->base.x += drift->speed * dt;
        want.x = springK * (centreOffset - drift->offset.x);
        want.y = springK * (centreOffset - drift->offset.y);
        want.z = springK * (centreOffset - drift->offset.z);
        target.x = want.x - drift->vel.x;
        target.y = want.y - drift->vel.y;
        target.z = want.z - drift->vel.z;
        drift->accel.x += randomUnitFloat() - 0.5f;
        drift->accel.y += randomUnitFloat() - 0.5f;
        drift->accel.z += randomUnitFloat() - 0.5f;
        curAccel = drift->accel.x;
        if (curAccel > target.x) {
            drift->accel.x = target.x;
        } else if (curAccel < target.x - accelRange * clampFrac) {
            drift->accel.x = target.x - accelRange * clampFrac;
        }
        curAccel = drift->accel.y;
        if (curAccel > target.y) {
            drift->accel.y = target.y;
        } else if (curAccel < target.y - accelRange * clampFrac) {
            drift->accel.y = target.y - accelRange * clampFrac;
        }
        if (drift->accel.z > target.z) {
            drift->accel.z = target.z;
        } else if (drift->accel.z < target.z - accelRange * clampFrac) {
            drift->accel.z = target.z - accelRange * clampFrac;
        }
        drift->vel.x += drift->accel.x * dt;
        drift->vel.y += drift->accel.y * dt;
        drift->vel.z += drift->accel.z * dt;
        drift->offset.x += drift->vel.x * dt;
        drift->offset.y += drift->vel.y * dt;
        drift->offset.z += drift->vel.z * dt;
        math_mtx4Identity(drift->mtx);
        drift->pos.x = drift->base.x + drift->offset.x;
        drift->pos.y = drift->base.y + drift->offset.y;
        drift->pos.z = drift->base.z + drift->offset.z;
        mtxRotateAxis(drift->mtx, drift->angleZ, 'z');
        mtxRotateAxis(drift->mtx, drift->vel.z * 0.02f, 'x');
        mtxRotateAxis(drift->mtx, drift->vel.x * 0.02f, 'y');
    } else if (drift->kind == 0x2A) {
        if (elapsed < flyInTicks) {
            math_mtx4Identity(drift->mtx);
            mtxRotateAxis(drift->mtx, drift->angleZ, 'z');
            drift->base.x += drift->speed * dt;
            fromEnd = elapsed - flyInTicks;
            drift->pos.x = drift->base.x - fromEnd * fromEnd * 0.208f;
            drift->pos.z = (fastSin(0.0262f * ((1.0f - f32Sqrt(1.0f - elapsed * 0.0083333333f)) * flyInTicks - flyInTicks) + 1.57f) - 1.0f) * 200.0f + drift->base.z;
        } else {
            drift->pos.x += drift->speed * dt;
        }
    }
}
#ifdef __cplusplus
}
#endif
