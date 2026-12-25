typedef struct VEntry { s16 delta; s16 index; void (*fn)(); } VEntry;
typedef void (*VFloat)(void *, f32);
typedef void (*VInt)(void *, s32);
typedef void (*VPtr)(void *, f32 *);

typedef struct Physics {
    u8 pad0[0xD8];
    VEntry *vtable;
    u8 padDC[0x118 - 0xDC];
} Physics;

typedef struct Emitter {
    u8 pad0[0x76];
    s16 r2, g2, b2, a2;
    u8 pad7E[0x8A - 0x7E];
    s16 mode;
    u8 pad8C[0xB0 - 0x8C];
    VEntry *vtable;
    u8 padB4[0xE0 - 0xB4];
    s16 r, g, b, a;
    u8 padE8[0x1DC - 0xE8];
} Emitter;

typedef struct Gauge {
    s32 state;
    s32 entity;
    Physics *body;
    f32 mtx[16];
    s32 owner;
    f32 f50, f54, f58, f5C;
    s32 kind;
    u8 pad64[0x80 - 0x64];
    Physics phys;
    s32 unk198;
    s32 target;
    s32 unk1A0;
    s32 unk1A4;
    s16 mode;
    f32 timer;
    s8 unk1B0;
    s8 unk1B1;
    s32 unk1B4;
    s32 unk1B8;
    s32 unk1BC;
    Emitter trail;
    s8 unk39C;
    u8 pad39D[0x3B0 - 0x39D];
    f32 unk3B0;
} Gauge;

void mtxCopy(f32 *, f32 *);
void orientMtxFromForward(f32 *);
s32 allocEntityId(void);
void debugPrintf();
void uvDobjSetModel(s32, s32);
void clearEntityFlags(s32, s32);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void initHudGaugeState(Physics *, u8);
void setSubObjectTimer(Physics *, f32);
void setVehicleVelocity(Physics *, f32);
void setObjFloat18Alt(Physics *, f32);
void setObjFloat6C(Physics *, f32);
void setObjByte1C(Physics *, u8);
void setObjByte1E(Physics *, u8);
f32 f32Sqrt(f32);
extern u8 D_80327868[];
extern u8 D_8032787C[];
extern u8 D_8032789C[];

/* Sets up a missile from a source transform: aims it along srcMtx, applies the model and arc gravity for its flight time, and configures the trail emitter. */ void initMissileObject(Gauge *g, f32 *src, s32 model, f32 speed, f32 flightTime, f32 extraA, f32 extraB, f32 extraC, s32 owner, s32 kind, u8 delayed) {
    f32 x;
    f32 y;
    f32 z;
    f32 yaw;
    f32 pitch;
    f32 roll;
    f32 mtx[16];
    f32 k;
    VEntry *vt;

    mtxCopy(mtx, src);
    orientMtxFromForward(mtx);
    g->target = 0;
    g->unk1A0 = 1;
    g->unk1A4 = 0;
    if (g->entity == 0xFFFF) {
        g->entity = allocEntityId();
        if (g->entity == 0xFFFF) {
            debugPrintf(D_80327868, D_8032787C, D_8032789C, 0x63);
        }
    }
    g->body = &g->phys;
    mtxCopy(g->mtx, mtx);
    if ((owner == 1 || owner == 3) && model == 0x5C) {
        model = 0x5E;
    }
    uvDobjSetModel(g->entity, model);
    clearEntityFlags(g->entity, 1);
    mtxGetPosAndAngles(mtx, &x, &y, &z, &yaw, &pitch, &roll);
    initHudGaugeState(&g->phys, 0);
    vt = g->phys.vtable;
    ((VInt) vt[20].fn)((u8 *) g + vt[20].delta + 0x80, g->entity);
    vt = g->phys.vtable;
    ((VPtr) vt[21].fn)((u8 *) g + vt[21].delta + 0x80, g->mtx);
    vt = g->phys.vtable;
    ((VFloat) vt[15].fn)((u8 *) g + vt[15].delta + 0x80, 57.29578f * yaw);
    vt = g->phys.vtable;
    ((VFloat) vt[16].fn)((u8 *) g + vt[16].delta + 0x80, 57.29578f * pitch);
    vt = g->phys.vtable;
    ((VFloat) vt[19].fn)((u8 *) g + vt[19].delta + 0x80, speed);
    setSubObjectTimer(&g->phys, flightTime);
    setVehicleVelocity(&g->phys, speed);
    setObjFloat18Alt(&g->phys, 150.0f);
    setObjByte1C(&g->phys, 0);
    k = 35.0f;
    if (kind == 0x13) {
        k = 200.0f;
    }
    setObjFloat6C(&g->phys, f32Sqrt(k * k - 1.0f) * (9.8f / flightTime));
    if (delayed) {
        setObjByte1E(&g->phys, 1);
        g->target = 0;
        g->unk1A0 = 1;
        g->unk1A4 = 0;
        g->timer = flightTime;
        g->mode = 1;
        g->unk1B1 = 0;
    } else {
        setObjByte1E(&g->phys, 0);
        setSubObjectTimer(&g->phys, flightTime);
        setVehicleVelocity(&g->phys, flightTime);
        g->mode = 2;
        g->unk1B1 = 1;
    }
    g->f50 = extraB;
    g->f54 = extraA;
    g->f5C = 0.0f;
    g->f58 = extraC;
    g->owner = owner;
    g->kind = kind;
    vt = g->trail.vtable;
    ((VFloat) vt[3].fn)((u8 *) g + vt[3].delta + 0x1C0, 0.0f);
    vt = g->trail.vtable;
    ((VFloat) vt[10].fn)((u8 *) g + vt[10].delta + 0x1C0, 2.0f);
    vt = g->trail.vtable;
    ((VFloat) vt[13].fn)((u8 *) g + vt[13].delta + 0x1C0, 0.0f);
    vt = g->trail.vtable;
    ((VFloat) vt[11].fn)((u8 *) g + vt[11].delta + 0x1C0, 2.0f);
    flightTime = 1.0f;
    g->trail.r = (s32) (flightTime * 255.0f);
    g->trail.g = (s32) (flightTime * 255.0f);
    g->trail.b = (s32) (flightTime * 255.0f);
    g->trail.a = (s32) (flightTime * 255.0f);
    switch (g->owner) {
    case 1:
    case 3:
    case 5:
        k = 0.5f;
        g->trail.r2 = (s32) (flightTime * 255.0f); g->trail.g2 = (s32) (k * 255.0f); g->trail.b2 = (s32) (k * 255.0f); g->trail.a2 = (s32) (flightTime * 255.0f); g->trail.mode = 1;
        break;
    case 2:
    case 4:
        k = 0.5f;
        g->trail.r2 = (s32) (k * 255.0f); g->trail.g2 = (s32) (k * 255.0f); g->trail.b2 = (s32) (flightTime * 255.0f); g->trail.a2 = (s32) (flightTime * 255.0f); g->trail.mode = 1;
        break;
    }
    g->unk39C = 1;
    g->unk1B4 = 0;
    g->unk1B8 = 0;
    g->unk1B0 = 0;
    g->unk3B0 = 0.0f;
}
