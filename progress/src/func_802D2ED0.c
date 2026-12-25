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
    char pad7C[0x44];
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

void func_802D2ED0(Debris *p, f32 time, f32 dt) {
    f32 x;
    f32 y;
    f32 z;
    f32 halfPi;
    f32 spin;
    f32 rollAngle;
    f32 pitchAngle;
    f32 rollSin;
    f32 pitchSin;
    f32 bobSin;
    f32 tilt;
    f32 discard;
    f32 rest;
    f32 fade;
    f32 scale;
    f32 drop;

    rollAngle = 0.0f;
    x = p->x;
    y = p->y;
    z = p->z;
    if (p->radius == 0.0f) {
        p->radius = f32Sqrt(x * x + y * y);
        p->angle = approxAtan2(y / p->radius, x / p->radius);
        p->topZ = z;
        if (p->kind == 0x16) {
            p->state = 1;
            p->leaving = 0;
            p->bobAmp = p->bobAmp / 2;
            p->rollAmp = p->rollAmp / 2;
            p->pitchAmp = p->pitchAmp / 2;
            p->bottomZ = -50.0f;
        }
        if (p->kind == 0x28 || p->kind == 0x29) {
            p->state = 1;
            p->leaving = 0;
            p->rollAmp = p->rollAmp / 2;
            p->pitchAmp = p->pitchAmp / 2;
            p->rollPeriod = p->rollPeriod * 2;
            p->pitchPeriod = p->pitchPeriod * 2;
            p->bottomZ = -200.0f;
        }
        z = p->z;
    }
    spin = time * 0.016666668f / p->spinPeriod * 3.1415927f * 2;
    spin += p->angle;
    p->prevZ = p->z;
    math_mtx4Identity(p->mtx);
    p->x = fastSin(spin + 1.5707964f) * p->radius;
    p->y = fastSin(spin) * p->radius;
    mtxRotateAxis(p->mtx, spin, 'z');
    switch (p->state) {
    case 0:
        rollSin = fastSin(time / p->rollPeriod + p->rollPhase);
        pitchSin = fastSin(time / p->pitchPeriod + p->pitchPhase);
        bobSin = -fastSin(time / p->rollPeriod + p->rollPhase + 1.5707964f);
        rollAngle = (f32) rollSin * p->rollAmp;
        pitchAngle = (f32) pitchSin * p->pitchAmp;
        mtxRotateAxis(p->mtx, rollAngle, 'x');
        mtxRotateAxis(p->mtx, pitchAngle, 'y');
        p->z = p->topZ + bobSin * p->bobAmp;
        break;
    case 1:
        p->leaving = 0;
        p->z = p->bottomZ;
        p->speedZ = 0.0f;
        break;
    case 2:
        if (p->topZ - p->bobAmp < p->prevZ) {
            tilt = -p->rollAmp * (p->topZ - p->prevZ) / p->bobAmp;
        } else {
            tilt = -p->rollAmp;
        }
        rollSin = fastSin(time / p->rollPeriod + p->rollPhase);
        pitchSin = fastSin(time / p->pitchPeriod + p->pitchPhase);
        bobSin = -fastSin(time / p->rollPeriod + p->rollPhase + 1.5707964f);
        rollAngle = (f32) rollSin * p->rollAmp;
        pitchAngle = (f32) pitchSin * p->pitchAmp;
        rollAngle += tilt;
        mtxRotateAxis(p->mtx, rollAngle, 'x');
        mtxRotateAxis(p->mtx, pitchAngle, 'y');
        p->stepZ = p->prevZ * 0.2f * dt;
        p->z = p->prevZ + p->stepZ;
        if (p->prevZ <= p->bottomZ) {
            p->state = 1;
        }
        p->leaving = 0;
        break;
    case 3:
        if (p->topZ - p->bobAmp < p->prevZ) {
            tilt = p->rollAmp * (p->topZ - p->prevZ) / p->bobAmp;
        } else {
            tilt = p->rollAmp;
        }
        rollSin = fastSin(time / p->rollPeriod + p->rollPhase);
        pitchSin = fastSin(time / p->pitchPeriod + p->pitchPhase);
        bobSin = -fastSin(time / p->rollPeriod + p->rollPhase + 1.5707964f);
        rollAngle = (f32) rollSin * p->rollAmp;
        pitchAngle = (f32) pitchSin * p->pitchAmp;
        rollAngle += tilt;
        mtxRotateAxis(p->mtx, rollAngle, 'x');
        mtxRotateAxis(p->mtx, pitchAngle, 'y');
        p->stepZ = -p->prevZ * 0.2f * dt;
        p->z = p->prevZ + p->stepZ;
        if (p->topZ - p->prevZ < 0.1f) {
            p->state = 0;
        }
        break;
    case 4:
        if (p->kind == 0x28 || p->kind == 0x29) {
            p->rollPhase = 0.0f;
        }
        rollSin = fastSin(time / p->rollPeriod + p->rollPhase);
        if (rollSin > 0.9f && p->leaving == 0) {
            p->leaving = 1;
            halfPi = 1.5707963f;
            p->timer = (f32) halfPi * p->rollPeriod * 3.0f;
        }
        if (p->leaving) {
            if (p->timer <= 0.5f) {
                p->timer = 0.5f;
                p->state = 0;
            }
            pitchSin = fastSin(time / p->pitchPeriod + p->pitchPhase);
            bobSin = -fastSin(time / p->rollPeriod + p->rollPhase + 1.5707964f);
            fade = p->timer * 2;
            rollAngle = (f32) rollSin * p->rollAmp * fade;
            pitchAngle = (f32) pitchSin * p->pitchAmp;
            mtxRotateAxis(p->mtx, rollAngle, 'x');
            mtxRotateAxis(p->mtx, pitchAngle, 'y');
            rest = fade - 1.0f;
            scale = rest * rest * 0.1f + 1.0f;
            if (p->kind == 0x28 || p->kind == 0x29) {
                drop = rest * 3.0f;
            } else {
                drop = rest * 0.5f;
            }
            p->z = p->topZ + bobSin * p->bobAmp * scale - drop;
            p->timer = p->timer - dt;
        } else {
            p->z = p->bottomZ;
        }
        break;
    }
    p->vt->setRoll(p->vt->offset + (char *) p, 57.29578f * rollAngle);
    mtxGetPosAndAngles(p->mtx, &discard, &discard, &discard, &p->yaw, &p->pitch, &p->roll);
}
