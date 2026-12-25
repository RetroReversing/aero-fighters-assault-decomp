typedef struct Debris {
    char pad0[0x20];
    f32 yaw;            /* 0x20 */
    f32 pitch;          /* 0x24 */
    f32 roll;           /* 0x28 */
    f32 mtx[12];        /* 0x2C */
    f32 x;              /* 0x5C */
    f32 y;              /* 0x60 */
    f32 z;              /* 0x64 */
    char pad68[0x10];
    f32 speedZ;         /* 0x78 */
    char padDC[0x44];
    s32 state;          /* 0xC0 */
    char padC4[0x14];
    struct VTable *vt;  /* 0xD8 */
    s32 kind;           /* 0xDC */
    f32 radius;         /* 0xE0 */
    f32 angle;          /* 0xE4 */
    f32 spinPeriod;     /* 0xE8 */
    f32 rollPeriod;     /* 0xEC */
    f32 pitchPeriod;    /* 0xF0 */
    f32 rollAmp;        /* 0xF4 */
    f32 pitchAmp;       /* 0xF8 */
    char padFC[0x8];
    f32 bobAmp;         /* 0x104 */
    f32 topZ;           /* 0x108 */
    f32 stepZ;          /* 0x10C */
    f32 bottomZ;        /* 0x110 */
    f32 prevZ;          /* 0x114 */
    char pad118[0x4];
    f32 rollPhase;      /* 0x11C */
    f32 pitchPhase;     /* 0x120 */
    char pad124[0x4];
    f32 timer;          /* 0x128 */
    u8 leaving;         /* 0x12C */
} Debris;
typedef struct VTable {
    char pad0[0x80];
    s16 offset;
    s16 index;
    void (*setRoll)(void *, f32);
} VTable;

f32 approxAtan2(f32, f32);
f32 f32Sqrt(f32);
f32 fastSin(f32);
void math_mtx4Identity(f32 *);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void mtxRotateAxis(void *, f32, u8);

/* Advances a floating debris piece: orbits it around the origin by its spin, then runs its bob, fall, rise or launch state and sets its roll/pitch/yaw. */
void updateDebrisMotion(Debris *debris, f32 time, f32 dt) {
    f32 x;
    f32 y;
    f32 z;
    f32 halfPi;
    f32 spinAngle;
    f32 rollAngle;
    f32 pitchAngle;
    f32 rollSin;
    f32 pitchSin;
    f32 bobSin;
    f32 tilt;
    f32 discard;
    f32 overshoot;
    f32 fade;
    f32 scale;
    f32 dropDist;

    rollAngle = 0.0f;
    x = debris->x;
    y = debris->y;
    z = debris->z;
    if (debris->radius == 0.0f) {
        debris->radius = f32Sqrt(x * x + y * y);
        debris->angle = approxAtan2(y / debris->radius, x / debris->radius);
        debris->topZ = z;
        if (debris->kind == 0x16) {
            debris->state = 1;
            debris->leaving = 0;
            debris->bobAmp = debris->bobAmp / 2;
            debris->rollAmp = debris->rollAmp / 2;
            debris->pitchAmp = debris->pitchAmp / 2;
            debris->bottomZ = -50.0f;
        }
        if (debris->kind == 0x28 || debris->kind == 0x29) {
            debris->state = 1;
            debris->leaving = 0;
            debris->rollAmp = debris->rollAmp / 2;
            debris->pitchAmp = debris->pitchAmp / 2;
            debris->rollPeriod = debris->rollPeriod * 2;
            debris->pitchPeriod = debris->pitchPeriod * 2;
            debris->bottomZ = -200.0f;
        }
        z = debris->z;
    }
    spinAngle = time * 0.016666668f / debris->spinPeriod * 3.1415927f * 2;
    spinAngle += debris->angle;
    debris->prevZ = debris->z;
    math_mtx4Identity(debris->mtx);
    debris->x = fastSin(spinAngle + 1.5707964f) * debris->radius;
    debris->y = fastSin(spinAngle) * debris->radius;
    mtxRotateAxis(debris->mtx, spinAngle, 'z');
    switch (debris->state) {
    case 0:
        rollSin = fastSin(time / debris->rollPeriod + debris->rollPhase);
        pitchSin = fastSin(time / debris->pitchPeriod + debris->pitchPhase);
        bobSin = -fastSin(time / debris->rollPeriod + debris->rollPhase + 1.5707964f);
        rollAngle = (f32) rollSin * debris->rollAmp;
        pitchAngle = (f32) pitchSin * debris->pitchAmp;
        mtxRotateAxis(debris->mtx, rollAngle, 'x');
        mtxRotateAxis(debris->mtx, pitchAngle, 'y');
        debris->z = debris->topZ + bobSin * debris->bobAmp;
        break;
    case 1:
        debris->leaving = 0;
        debris->z = debris->bottomZ;
        debris->speedZ = 0.0f;
        break;
    case 2:
        if (debris->topZ - debris->bobAmp < debris->prevZ) {
            tilt = -debris->rollAmp * (debris->topZ - debris->prevZ) / debris->bobAmp;
        } else {
            tilt = -debris->rollAmp;
        }
        rollSin = fastSin(time / debris->rollPeriod + debris->rollPhase);
        pitchSin = fastSin(time / debris->pitchPeriod + debris->pitchPhase);
        bobSin = -fastSin(time / debris->rollPeriod + debris->rollPhase + 1.5707964f);
        rollAngle = (f32) rollSin * debris->rollAmp;
        pitchAngle = (f32) pitchSin * debris->pitchAmp;
        rollAngle += tilt;
        mtxRotateAxis(debris->mtx, rollAngle, 'x');
        mtxRotateAxis(debris->mtx, pitchAngle, 'y');
        debris->stepZ = debris->prevZ * 0.2f * dt;
        debris->z = debris->prevZ + debris->stepZ;
        if (debris->prevZ <= debris->bottomZ) {
            debris->state = 1;
        }
        debris->leaving = 0;
        break;
    case 3:
        if (debris->topZ - debris->bobAmp < debris->prevZ) {
            tilt = debris->rollAmp * (debris->topZ - debris->prevZ) / debris->bobAmp;
        } else {
            tilt = debris->rollAmp;
        }
        rollSin = fastSin(time / debris->rollPeriod + debris->rollPhase);
        pitchSin = fastSin(time / debris->pitchPeriod + debris->pitchPhase);
        bobSin = -fastSin(time / debris->rollPeriod + debris->rollPhase + 1.5707964f);
        rollAngle = (f32) rollSin * debris->rollAmp;
        pitchAngle = (f32) pitchSin * debris->pitchAmp;
        rollAngle += tilt;
        mtxRotateAxis(debris->mtx, rollAngle, 'x');
        mtxRotateAxis(debris->mtx, pitchAngle, 'y');
        debris->stepZ = -debris->prevZ * 0.2f * dt;
        debris->z = debris->prevZ + debris->stepZ;
        if (debris->topZ - debris->prevZ < 0.1f) {
            debris->state = 0;
        }
        break;
    case 4:
        if (debris->kind == 0x28 || debris->kind == 0x29) {
            debris->rollPhase = 0.0f;
        }
        rollSin = fastSin(time / debris->rollPeriod + debris->rollPhase);
        if (rollSin > 0.9f && debris->leaving == 0) {
            debris->leaving = 1;
            halfPi = 1.5707963f;
            debris->timer = (f32) halfPi * debris->rollPeriod * 3.0f;
        }
        if (debris->leaving) {
            if (debris->timer <= 0.5f) {
                debris->timer = 0.5f;
                debris->state = 0;
            }
            pitchSin = fastSin(time / debris->pitchPeriod + debris->pitchPhase);
            bobSin = -fastSin(time / debris->rollPeriod + debris->rollPhase + 1.5707964f);
            fade = debris->timer * 2;
            rollAngle = (f32) rollSin * debris->rollAmp * fade;
            pitchAngle = (f32) pitchSin * debris->pitchAmp;
            mtxRotateAxis(debris->mtx, rollAngle, 'x');
            mtxRotateAxis(debris->mtx, pitchAngle, 'y');
            overshoot = fade - 1.0f;
            scale = overshoot * overshoot * 0.1f + 1.0f;
            if (debris->kind == 0x28 || debris->kind == 0x29) {
                dropDist = overshoot * 3.0f;
            } else {
                dropDist = overshoot * 0.5f;
            }
            debris->z = debris->topZ + bobSin * debris->bobAmp * scale - dropDist;
            debris->timer = debris->timer - dt;
        } else {
            debris->z = debris->bottomZ;
        }
        break;
    }
    debris->vt->setRoll(debris->vt->offset + (char *) debris, 57.29578f * rollAngle);
    mtxGetPosAndAngles(debris->mtx, &discard, &discard, &discard, &debris->yaw, &debris->pitch, &debris->roll);
}
