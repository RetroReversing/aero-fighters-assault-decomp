typedef f32 Mtx4[4][4];
typedef struct { s16 d; s16 i; void *f; } Mptr;
#define VP(o, off) (*(Mptr **)((u8 *)(o) + (off)))
#define VTHIS(o, off, n) (VP(o, off)[n].d + (u8 *)(o))
typedef struct Aux { u8 p0[0x78]; s32 w78; } Aux;
typedef struct Veh {
    s32 w0; s32 w4; u8 p8[4]; u8 *pC; u16 h10; u8 p12[6]; s32 w18; u8 p1C; u8 b1D; u8 p1E[2]; s32 w20; u8 b24;
    u8 p25[0xE8 - 0x25]; void *pE8; u8 pEC[4]; s32 wF0; u8 pF4[0x1A4 - 0xF4]; u8 sub1A4[0x5E0 - 0x1A4];
    f32 f5E0; f32 f5E4; u8 p5E8[0x604 - 0x5E8]; Mtx4 m604; f32 f644; u8 b648; u8 p649[0x658 - 0x649];
    f32 f658; u8 p65C[0x7BC - 0x65C]; f32 f7BC; f32 f7C0;
} Veh;
extern u8 sGameMode;
extern void *gVehicleManager;
void *getObjectSlot(void *, s32);
Aux *getAuxSlot(void *, s32);
u8 *getActiveVehicle(void *);
s32 isObjFlagSet(void *);
s32 isSlotFieldInRange(void *);
u8 *getVehicleObj(void *);
void *findNearestVehicleTarget(void *);
u8 getObjByte1F(void *);
f32 getObjFloat10(void *);
f32 getObjFloat98(void *);
f32 getSelectorTableFloat(s32, s32);
f32 getPlanarAngleBetween(void *, void *);
f32 getVertAngleBetween(void *, void *);
f32 fastSin(f32);
void copyObjField248To78(void *);
void math_mtx4Identity(void *);
void mtxCopy(void *, void *);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(void *, f32, f32, f32);
void buildTurretAimMatrix(void *, void *, void *);
void buildLookAtMtx(void *, void *, void *);

/* Positions the vehicle camera for the current view mode and writes the view matrix to outMtx. */ void updateVehicleCamera(Veh *this, u32 viewMode, void *outMtx) {
    f32 sideDist;
    u8 *veh;
    Aux *camAux1;
    Aux *camAux2;
    u8 p1;
    u8 p2;
    u8 p3;
    u8 isSplit;
    Mptr *vt;
    f32 diff;
    f32 alt;
    f32 base;
    f32 height;
    f32 roll;
    f32 roll2;
    f32 back;
    f32 up;
    f32 want;
    Mtx4 from;
    Mtx4 to;
    u8 *obj;
    f32 yaw;
    f32 pitch;
    f32 x;
    f32 y;
    f32 z;
    f32 ang;
    f32 px;

    if (sGameMode == 12) {
        isSplit = 1;
    } else {
        isSplit = 0;
    }
    if (isSplit) {
        if (getObjectSlot(gVehicleManager, 1) == this) {
            sideDist = 1.25f;
        } else {
            sideDist = 2.5f;
        }
    } else {
        sideDist = 5.0f;
    }
    camAux1 = getAuxSlot(gVehicleManager, 1);
    camAux2 = getAuxSlot(gVehicleManager, 2);
    if (sGameMode == 7) {
        if ((viewMode == 10 || viewMode == 12) && !(viewMode * 0) && !(viewMode * 0)) {
            viewMode = 12;
        } else {
            veh = getActiveVehicle(gVehicleManager);
            if (((s32 (*)(void *))VP(veh, 0x6C)[21].f)(VTHIS(veh, 0x6C, 21)) != 6) {
                if (viewMode == 0) {
                    viewMode = 0;
                } else if (viewMode == 11) {
                    this->wF0 = 11;
                } else if (viewMode == 5) {
                    this->wF0 = 5;
                } else if (this->wF0 == 11) {
                    viewMode = 11;
                } else if (this->wF0 == 5) {
                    viewMode = 5;
                }
            }
        }
    }
    switch (viewMode) {
    case 0:
        vt = VP(this, 0x1A0);
        ((void (*)(void *, void *))vt[12].f)(vt[12].d + (u8 *) this, outMtx);
        alt = getObjFloat10(this->pC);
        base = getObjFloat98(this->pC);
        diff = alt - base;
        height = -42.56f - 0.25f * diff;
        veh = getActiveVehicle(gVehicleManager);
        ((void (*)(void *, void *, f32))VP(veh, 0x6C)[22].f)(VTHIS(veh, 0x6C, 22), outMtx, height);
        break;
    case 11:
        copyObjField248To78(camAux1);
        if (isSplit) {
            copyObjField248To78(camAux2);
        }
        vt = VP(this, 0x1A0);
        ((void (*)(void *, void *))vt[12].f)(vt[12].d + (u8 *) this, outMtx);
        roll = 0.0174533f;
        roll *= this->f7BC * 20.0f;
        roll2 = 0.0174533f;
        roll2 *= this->f7C0 * 20.0f;
        mtxRotateAxis(outMtx, roll, 'z');
        mtxRotateAxis(outMtx, this->f5E0 + this->f658, 'x');
        mtxRotateAxis(outMtx, this->f5E4 - roll - roll2, 'y');
        mtxTranslateBy(outMtx, 0.0f, 10.0f, 1.0f);
        this->wF0 = 11;
        break;
    case 1:
        mtxTranslateBy(outMtx, 0.0f, 60.0f, sideDist);
        mtxRotateAxis(outMtx, 3.141594f, 'z');
        break;
    case 2:
        mtxTranslateBy(outMtx, 43.0f, 43.0f, sideDist);
        mtxRotateAxis(outMtx, 2.3561954f, 'z');
        break;
    case 3:
        mtxTranslateBy(outMtx, 75.0f, 0.0f, sideDist);
        mtxRotateAxis(outMtx, 1.570797f, 'z');
        break;
    case 4:
        mtxTranslateBy(outMtx, 43.0f, -43.0f, sideDist);
        mtxRotateAxis(outMtx, 0.7853985f, 'z');
        break;
    case 5:
        want = 0.0f;
        if (!this->b648 && !isObjFlagSet(gVehicleManager) && !getObjByte1F(this->pC)) {
            want = getSelectorTableFloat(this->w20, 1);
        }
        if (want > 0.0f) {
            this->f644 += (want - this->f644 * 0.1f) * (f32) 1.0;
        } else {
            this->f644 *= 0.95f;
        }
        back = 8.0f - this->f644;
        if (!isSplit) {
            copyObjField248To78(camAux1);
        } else if (getObjectSlot(gVehicleManager, 1) == this) {
            back -= 5.0f;
            copyObjField248To78(camAux1);
        } else {
            back -= 3.5f;
            copyObjField248To78(camAux2);
        }
        alt = getObjFloat10(this->pC);
        base = getObjFloat98(this->pC);
        diff = alt - base;
        up = -42.56f - 0.25f * diff;
        if (this->h10 != 2) {
            ang = -((f32 (*)(void *))VP(this->sub1A4, 0xD8)[13].f)(VTHIS(this->sub1A4, 0xD8, 13)) * 0.5f;
            px = fastSin(ang) * back;
            diff = fastSin(ang + 1.5707964f) * back;
            mtxTranslateBy(outMtx, px, up, diff);
            mtxRotateAxis(outMtx, ang, 'y');
        } else {
            mtxTranslateBy(outMtx, 0.0f, up, back);
        }
        this->wF0 = 5;
        break;
    case 6:
        mtxTranslateBy(outMtx, -43.0f, -43.0f, sideDist);
        mtxRotateAxis(outMtx, -0.7853985f, 'z');
        break;
    case 7:
        mtxTranslateBy(outMtx, -75.0f, 0.0f, sideDist);
        mtxRotateAxis(outMtx, -1.570797f, 'z');
        break;
    case 8:
        mtxTranslateBy(outMtx, -43.0f, 43.0f, sideDist);
        mtxRotateAxis(outMtx, -2.3561954f, 'z');
        break;
    case 9:
        if (!isSplit) {
            camAux1->w78 &= ~0xFF3;
        } else if (getObjectSlot(gVehicleManager, 1) == this) {
            camAux1->w78 &= ~0xFF3;
        } else {
            camAux2->w78 &= ~0xFF3;
        }
        if (isSlotFieldInRange(getVehicleObj(this->pE8))) {
            this->pE8 = findNearestVehicleTarget(this);
        }
        obj = this->pC;
        vt = VP(obj, 0xD8);
        ((void (*)(void *, void *))vt[2].f)(vt[2].d + obj, from);
        obj = getVehicleObj(this->pE8);
        ((void (*)(void *, void *))VP(obj, 0xD8)[2].f)(VTHIS(obj, 0xD8, 2), to);
        if (!isSplit) {
            buildTurretAimMatrix(outMtx, from, to);
        } else {
            buildLookAtMtx(outMtx, from, to);
        }
        break;
    case 10:
        x = this->m604[3][0];
        y = this->m604[3][1];
        z = this->m604[3][2];
        math_mtx4Identity(this->m604);
        this->m604[3][0] = x;
        this->m604[3][1] = y;
        this->m604[3][2] = z;
        yaw = getPlanarAngleBetween(this->m604, outMtx);
        pitch = getVertAngleBetween(this->m604, outMtx);
        mtxRotateAxis(this->m604, yaw, 'z');
        mtxRotateAxis(this->m604, -pitch * 0.8f, 'x');
        mtxCopy(outMtx, this->m604);
        break;
    case 12:
        vt = VP(this, 0x1A0);
        ((void (*)(void *, void *))vt[12].f)(vt[12].d + (u8 *) this, outMtx);
        mtxTranslateBy(outMtx, 0.0f, -50.0f, 0.0f);
        break;
    }
}
