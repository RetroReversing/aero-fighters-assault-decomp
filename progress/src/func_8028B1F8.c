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

void func_8028B1F8(Vehicle *self, void *src, int arg2, int arg3)
{
    float m[4][4];
    float x, y, z;
    float cx, cy, cz;
    float roll;
    float now, dt;

    now = getSlotBaseFloat(gSlotBase);
    dt = getVehicleFrameTime(gSlotBase);
    mtxCopy(m, src);
    mtxGetPosAndAngles(m, &x, &y, &z, &self->heading, &self->pitch, &roll);
    getChanPosition(0, &cx, &cy, &cz);
    if (z > -50.0f) {
        m[3][0] = x + 0.05f * (cx - x);
        m[3][1] = y + 0.05f * (cy - y);
        m[3][2] = z + 0.05f * (cz - z);
        scaleMatrix(m, 0.95f, 0.95f, 0.95f);
    }
    getEntityPartMatrix(self->entity, 0, m);
    getEntityPartMatrix(self->getEntity(), 0, m);
    math_mtx4Identity(m);
    mtxRotateAxis(m, self->heading, 'z');
    if (getStatCurrent(self) < 0.01f) {
        x += self->dist * fastSin(-self->heading);
        y += self->dist * fastSin(self->heading + 1.5707963705062866f);
        self->scaleZ -= 0.001f * dt;
        if (self->scaleZ < 0.0f) {
            self->scaleZ = 0.0f;
        }
        self->scaleX *= self->scaleZ;
        self->scaleY *= self->scaleZ;
        scaleMatrix(m, self->scaleX, self->scaleY, 1.0f);
        z = 1.0f;
    } else if (self->type == 0x17) {
        self->dist = 40.0f;
        x += self->dist * fastSin(-self->heading);
        y += self->dist * fastSin(self->heading + 1.5707963705062866f);
        z = 1.0f;
        self->scaleZ = 1.0f;
        self->scaleX = 1.0f;
        self->scaleY = 1.0f;
    } else if (self->type == 0x28 || self->type == 0x29) {
        float s;
        self->dist = 250.0f;
        x += self->dist * fastSin(-self->heading);
        y += self->dist * fastSin(self->heading + 1.5707963705062866f);
        applyEntityProps(self->fxEntity, 1, 5.0, 0);
        if (self->startTime == -1.0f) {
            s = 1.7f + z * 0.017f;
            if (s <= 0.0f) {
                s = 0.0f;
                applyEntityProps(self->fxEntity, 3, 0, 0);
            } else {
                applyEntityProps(self->fxEntity, 2, 0, 0);
            }
            if (s >= 1.7f) {
                self->startTime = now;
            }
        } else {
            s = 1.7f + 0.055f * (now - self->startTime);
            if (s > 5.0f) {
                s = 5.0f;
            }
        }
        z = 2.0f;
        self->scaleX = 5.0f;
        self->scaleY = s;
        self->scaleZ = 1.0f;
        scaleMatrix(m, 5.0f, s, 1.0f);
    } else if (self->type == 0x16) {
        float t, s;
        self->dist = 10.0f;
        x += self->dist * fastSin(-self->heading);
        y += self->dist * fastSin(self->heading + 1.5707963705062866f);
        t = (25.0f + z) * 0.04f;
        s = t;
        if (t < 0.0f) {
            s = 0.0f;
        } else if (t > 1.0f) {
            s = 1.0f;
        }
        self->scaleZ = 1.0f;
        self->scaleX = s;
        self->scaleY = s;
        scaleMatrix(m, s, s, 1.0f);
        z = 1.0f;
    }
    m[3][0] = x + 0.05f * (cx - x);
    m[3][1] = y + 0.05f * (cy - y);
    m[3][2] = z + 0.05f * (cz - z);
    scaleMatrix(m, 0.95f, 0.95f, 0.95f);
    getEntityPartMatrix(self->fxEntity, 0, m);
}
}
