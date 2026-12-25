typedef struct Vehicle Vehicle;
typedef struct { short delta; short index; int (*fn)(void *); } VEntry;
typedef struct { char pad0[0xF0]; VEntry getEntity; } VTable;
struct Base {
    char pad0[4];
    int entity;
    char pad8[0x10];
    int type;
    char pad1C[0x94];
    float heading;
    float pitch;
    char padB8[0xE8];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int getEntity();
};
struct Vehicle : public Base {
    char pad1A4[0x130];
    int fxEntity;
    float startTime;
    float dist;
    float scaleX;
    float scaleY;
    float scaleZ;
};
extern "C" {
extern int gSlotBase;
float getSlotBaseFloat(int);
float getVehicleFrameTime(int);
void mtxCopy(void *, void *);
void mtxGetPosAndAngles(void *, float *, float *, float *, float *, float *, float *);
void getChanPosition(int, float *, float *, float *);
void scaleMatrix(void *, float, float, float);
void getEntityPartMatrix(int, int, void *);
void applyEntityProps(int, ...);
void math_mtx4Identity(void *);
void mtxRotateAxis(void *, float, int);
float getStatCurrent(void *);
float fastSin(float);

void updateVehicleFxMatrix(Vehicle *vehicle, void *srcMtx, int arg2, int arg3)
{
    float fxMtx[4][4];
    float posX, posY, posZ;
    float targetX, targetY, targetZ;
    float roll;
    float nowTime, frameDt;

    nowTime = getSlotBaseFloat(gSlotBase);
    frameDt = getVehicleFrameTime(gSlotBase);
    mtxCopy(fxMtx, srcMtx);
    mtxGetPosAndAngles(fxMtx, &posX, &posY, &posZ, &vehicle->heading, &vehicle->pitch, &roll);
    getChanPosition(0, &targetX, &targetY, &targetZ);
    if (posZ > -50.0f) {
        fxMtx[3][0] = posX + 0.05f * (targetX - posX);
        fxMtx[3][1] = posY + 0.05f * (targetY - posY);
        fxMtx[3][2] = posZ + 0.05f * (targetZ - posZ);
        scaleMatrix(fxMtx, 0.95f, 0.95f, 0.95f);
    }
    getEntityPartMatrix(vehicle->entity, 0, fxMtx);
    getEntityPartMatrix(vehicle->getEntity(), 0, fxMtx);
    math_mtx4Identity(fxMtx);
    mtxRotateAxis(fxMtx, vehicle->heading, 'z');
    if (getStatCurrent(vehicle) < 0.01f) {
        posX += vehicle->dist * fastSin(-vehicle->heading);
        posY += vehicle->dist * fastSin(vehicle->heading + 1.5707963705062866f);
        vehicle->scaleZ -= 0.001f * frameDt;
        if (vehicle->scaleZ < 0.0f) {
            vehicle->scaleZ = 0.0f;
        }
        vehicle->scaleX *= vehicle->scaleZ;
        vehicle->scaleY *= vehicle->scaleZ;
        scaleMatrix(fxMtx, vehicle->scaleX, vehicle->scaleY, 1.0f);
        posZ = 1.0f;
    } else if (vehicle->type == 0x17) {
        vehicle->dist = 40.0f;
        posX += vehicle->dist * fastSin(-vehicle->heading);
        posY += vehicle->dist * fastSin(vehicle->heading + 1.5707963705062866f);
        posZ = 1.0f;
        vehicle->scaleZ = 1.0f;
        vehicle->scaleX = 1.0f;
        vehicle->scaleY = 1.0f;
    } else if (vehicle->type == 0x28 || vehicle->type == 0x29) {
        float scale;
        vehicle->dist = 250.0f;
        posX += vehicle->dist * fastSin(-vehicle->heading);
        posY += vehicle->dist * fastSin(vehicle->heading + 1.5707963705062866f);
        applyEntityProps(vehicle->fxEntity, 1, 5.0, 0);
        if (vehicle->startTime == -1.0f) {
            scale = 1.7f + posZ * 0.017f;
            if (scale <= 0.0f) {
                scale = 0.0f;
                applyEntityProps(vehicle->fxEntity, 3, 0, 0);
            } else {
                applyEntityProps(vehicle->fxEntity, 2, 0, 0);
            }
            if (scale >= 1.7f) {
                vehicle->startTime = nowTime;
            }
        } else {
            scale = 1.7f + 0.055f * (nowTime - vehicle->startTime);
            if (scale > 5.0f) {
                scale = 5.0f;
            }
        }
        posZ = 2.0f;
        vehicle->scaleX = 5.0f;
        vehicle->scaleY = scale;
        vehicle->scaleZ = 1.0f;
        scaleMatrix(fxMtx, 5.0f, scale, 1.0f);
    } else if (vehicle->type == 0x16) {
        float t, scale;
        vehicle->dist = 10.0f;
        posX += vehicle->dist * fastSin(-vehicle->heading);
        posY += vehicle->dist * fastSin(vehicle->heading + 1.5707963705062866f);
        t = (25.0f + posZ) * 0.04f;
        scale = t;
        if (t < 0.0f) {
            scale = 0.0f;
        } else if (t > 1.0f) {
            scale = 1.0f;
        }
        vehicle->scaleZ = 1.0f;
        vehicle->scaleX = scale;
        vehicle->scaleY = scale;
        scaleMatrix(fxMtx, scale, scale, 1.0f);
        posZ = 1.0f;
    }
    fxMtx[3][0] = posX + 0.05f * (targetX - posX);
    fxMtx[3][1] = posY + 0.05f * (targetY - posY);
    fxMtx[3][2] = posZ + 0.05f * (targetZ - posZ);
    scaleMatrix(fxMtx, 0.95f, 0.95f, 0.95f);
    getEntityPartMatrix(vehicle->fxEntity, 0, fxMtx);
}
}
