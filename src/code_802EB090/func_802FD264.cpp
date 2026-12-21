#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern "C" {
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
f32 getVehicleAltitude(void *);
void math_mtx4Identity(float *);
f32 getStageMaxValue(void *, f32, f32);
void mtxRotateAxis(void *, f32, u8);
extern f32 D_80344968;
}

struct Stage {
    u8 pad[0x716C];
    u8 flag;
    inline u8 getFlag() { return flag; }
};

extern "C" { extern Stage *gSlotBase; }

struct VBase {
    u8 pad[0xD8];
    virtual void v0();
    virtual void v1(f32 *mtx);
};

struct Arg1 {
    u8 pad[0xC];
    VBase *obj;
};

struct ShadowObj {
    Stage *p;
    f32 mtx0[16];
    f32 mtx1[16];
    u8 pad84[0x14];
    f32 yaw;
    f32 pitch;
    f32 roll;
    f32 height;
    s8 a8;
    u8 a9;
    inline Stage *initP() { p = gSlotBase; return p; }
    inline u8 isReady() { return a9 && p->flag; }
};

/* Positions a shadow under its owner: finds the ground height below it, then sets its height and transform. */
extern "C" void func_802FD264(ShadowObj *shadow, Arg1 *owner) {
    f32 posX;
    f32 posY;
    f32 posZ;

    shadow->p = gSlotBase;
    if (shadow->a9 != 0 && shadow->p->getFlag() != 0) {
        math_mtx4Identity(shadow->mtx1);
        owner->obj->v1(shadow->mtx1);
        mtxGetPosAndAngles(shadow->mtx1, &posX, &posY, &posZ, &shadow->yaw, &shadow->pitch, &shadow->roll);
        posZ = getStageMaxValue(shadow->p, posX, posY);
        shadow->height = getVehicleAltitude(owner) - posZ;
        shadow->a8 = (shadow->height < 0.0f) ? 0 : 1;
        if (shadow->height < 0.0f) {
            shadow->height = 0.0f;
        } else if (D_80344968 < shadow->height) {
            shadow->height = D_80344968;
        }
        posZ += (shadow->height <= 3.0f) ? (shadow->height * 0.5f) : 3.0f;
        math_mtx4Identity(shadow->mtx0);
        mtxRotateAxis(shadow->mtx0, shadow->yaw, 'z');
        shadow->mtx0[12] = posX;
        shadow->mtx0[13] = posY;
        shadow->mtx0[14] = posZ;
    }
}

