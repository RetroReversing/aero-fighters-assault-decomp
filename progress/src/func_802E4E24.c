typedef struct { s16 delta; s16 index; void (*fn)(); } Slot;
typedef struct { u8 pad0[0xD8]; Slot *vt; } Body;
typedef struct { u8 pad0[0x50]; f32 x, y, z; u8 pad5C[0xB0 - 0x5C]; Slot *vt; } Part;
typedef struct {
    u8 pad0[0x4];
    s32 id;
    u8 pad8[0x4];
    Body *sub;
    u16 variant;
    u8 pad12[0x6];
    s32 model;
    u8 pad1C[0x1];
    u8 isPlayer;
    u8 pad1E[0x6];
    u8 u24;
    u8 pad25[0xCB];
    s32 uF0;
    u8 padF4[0xA4];
    u8 u198;
    u8 u199;
    u8 pad19A[0xA];
    Body body;
    u8 pad280[0x1C];
    s32 u29C;
    u8 pad2A0[0x14];
    f32 u2B4;
    Part partA;
    u8 pad36C[0x3C];
    Part partB;
    u8 pad45C[0xE5];
    u8 u541;
    u8 pad542[0x86];
    f32 u5C8;
    u8 pad5CC[0x4];
    f32 u5D0;
    f32 u5D4;
    f32 u5D8;
    s32 u5DC;
    f32 u5E0;
    f32 u5E4;
    u8 pad5E8[0x4];
    f32 u5EC;
    f32 u5F0;
    u8 pad5F4[0x50];
    f32 u644;
    u8 u648;
    u8 pad649[0x3];
    s32 u64C;
    s32 u650;
    u8 pad654[0x4];
    f32 u658;
    u8 pad65C[0x8];
    s32 state;
    f32 mtxA[16];
    f32 mtxB[16];
    f32 mtxC[16];
    f32 mtxD[16];
    u8 pad768[0x14];
    u8 u77C;
    u8 u77D;
    u8 pad77E[0x13];
    u8 u791;
    u8 u792;
    u8 u793;
    u8 u794;
    u8 pad795[0x27];
    f32 u7BC;
    f32 u7C0;
    f32 u7C4;
    f32 u7C8;
    f32 u7CC;
    u8 pad7D0[0x4];
    f32 u7D4;
    f32 u7D8;
    f32 u7DC;
    s32 u7E0;
    s32 u7E4;
    u8 pad7E8[0xF0];
    f32 u8D8;
    f32 u8DC;
    f32 u8E0;
    u8 pad8E4[0x8];
    f32 u8EC;
    u8 u8F0;
    u8 u8F1;
    u8 pad8F2[0x42];
    u8 u934;
    u8 pad935[0x3];
    f32 u938;
    u8 pad93C[0x4];
    u8 u940;
    u8 u941;
    u8 pad942[0x26];
    u8 u968;
    u8 u969;
} Vehicle;
typedef struct { u8 pad0[0x6EFC]; u8 count; u8 pad6EFD[0xBB]; u8 extra; u8 pad6FB9[0x7160 - 0x6FB9]; f32 rate; } Manager;
void initObjectState(Vehicle *);
s32 allocEntityId(void);
void debugPrintf(u8 *, ...);
void initItemSubParts(Vehicle *);
void setVehicleStateWord(Body *, unsigned short);
void math_mtx4Identity(f32 *);
void initVehicleVaporTrails(Vehicle *);
void initHvrTankState2(Vehicle *);
void initVehicleWithWeaponMounts(Vehicle *);
void initTurretMounts(Vehicle *);
void initTurretMountsA(Vehicle *);
void initTurretMountsB(Vehicle *);
void initHvrTankVariant5(Vehicle *);
void initTwinEngineVehicleAlt(Vehicle *);
void initHvrTankVariant6(Vehicle *);
void initHvrTankState(Vehicle *);
void initTwinEngineVehicle(Vehicle *);
void initHvrTankAltState(Vehicle *);
void initHvrTankVariant4(Vehicle *);
void initHvrTankVariant(Vehicle *);
void initHvrTankVariant2(Vehicle *);
void initHvrTankVariant3(Vehicle *);
void initHvrTankMounts(Vehicle *);
void initWeaponActor(Vehicle *);
extern u8 D_80327BFC[];
extern u8 D_80327C10[];
extern u8 D_80327C30[];
extern Manager *gVehicleManager;
void func_802E4E24(Vehicle *veh, s32 type, u8 isPlayer) {
    f32 x;
    f32 y;
    f32 z;
    f32 rate;
    Slot *vt;
    initObjectState(veh);
    if (veh->id == 0xFFFF) {
        veh->id = allocEntityId();
        if (veh->id == 0xFFFF) {
            debugPrintf(D_80327BFC, D_80327C10, D_80327C30, 0x20D);
        }
    }
    veh->sub = &veh->body;
    veh->u940 = 0;
    veh->u7D4 = 0.0f;
    veh->u7D8 = 0.0f;
    veh->isPlayer = isPlayer;
    veh->u7DC = 9.0f;
    veh->u5C8 = 400.0f;
    veh->u5D0 = 1200.0f;
    veh->u5DC = 0;
    veh->u29C = 0;
    veh->state = 2;
    veh->u24 = 0;
    veh->uF0 = 5;
    veh->u77D = 1;
    veh->u77C = 0;
    veh->u8F1 = 0;
    veh->u934 = 0;
    veh->u5D4 = 0.0f;
    veh->u5D8 = 0.0f;
    veh->u5E0 = 0.0f;
    veh->u5E4 = 0.0f;
    veh->u2B4 = 0.0f;
    veh->u7BC = 0.0f;
    veh->u7C0 = 0.0f;
    veh->u5EC = 0.0f;
    veh->u5F0 = 0.0f;
    veh->u644 = 0.0f;
    veh->u938 = 0.0f;
    initItemSubParts(veh);
    veh->u968 = 0;
    rate = gVehicleManager->rate;
    veh->u7CC = (f32) (u8) (gVehicleManager->extra + gVehicleManager->count) * (5.0f / rate);
    veh->u7C8 = 1.0f;
    veh->u7C8 += veh->u7CC;
    veh->u7C4 = 0.0f;
    veh->u198 = 0;
    veh->u199 = 0;
    veh->u969 = 0;
    veh->u791 = 0;
    veh->u792 = 0;
    veh->u793 = 0;
    veh->u794 = 0;
    vt = veh->body.vt;
    ((void (*)(void *, s32)) vt[20].fn)((u8 *) &veh->body + vt[20].delta, veh->id);
    if (veh->isPlayer == 0) {
        veh->variant = 1;
    }
    setVehicleStateWord(&veh->body, veh->variant);
    veh->u648 = 0;
    veh->u64C = 0;
    veh->u658 = 0.0f;
    veh->u650 = 0;
    veh->u941 = 0;
    math_mtx4Identity(veh->mtxA);
    math_mtx4Identity(veh->mtxB);
    math_mtx4Identity(veh->mtxC);
    math_mtx4Identity(veh->mtxD);
    if (type != 0x11) {
        initVehicleVaporTrails(veh);
    }
    veh->u7E0 = 0;
    veh->u7E4 = 0;
    veh->u8F0 = 0;
    veh->u8D8 = 0.0f;
    veh->u8DC = 0.0f;
    veh->u8E0 = 0.0f;
    veh->u8EC = 9999.0f;
    switch (type) {
    case 4:
        initHvrTankState2(veh);
        break;
    case 17:
        initVehicleWithWeaponMounts(veh);
        break;
    case 14:
        initTurretMounts(veh);
        break;
    case 15:
        initTurretMountsA(veh);
        break;
    case 16:
        initTurretMountsB(veh);
        break;
    case 8:
        initHvrTankVariant5(veh);
        break;
    case 3:
        initTwinEngineVehicleAlt(veh);
        break;
    case 10:
        initHvrTankVariant6(veh);
        break;
    case 9:
        initHvrTankState(veh);
        break;
    case 1:
        initTwinEngineVehicle(veh);
        break;
    case 12:
        initHvrTankAltState(veh);
        break;
    case 7:
        initHvrTankVariant4(veh);
        break;
    case 6:
        initHvrTankVariant(veh);
        break;
    case 5:
        initHvrTankVariant2(veh);
        break;
    case 2:
        initHvrTankVariant3(veh);
        break;
    case 11:
        initHvrTankMounts(veh);
        break;
    case 13:
        initWeaponActor(veh);
        break;
    }
    switch (veh->model) {
    case 3:
        x = 1.525f;
        y = -5.796f;
        z = -0.694f;
        veh->partA.x = x;
        veh->partA.y = y;
        veh->partA.z = z;
        veh->partB.x = -x;
        veh->partB.y = y;
        veh->partB.z = z;
        vt = veh->partA.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partA + vt[3].delta, 0.0f);
        vt = veh->partB.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partB + vt[3].delta, 0.0f);
        break;
    case 2:
        x = 1.245f;
        y = -6.387f;
        z = -0.365f;
        veh->partA.x = x;
        veh->partA.y = y;
        veh->partA.z = z;
        veh->partB.x = -x;
        veh->partB.y = y;
        veh->partB.z = z;
        vt = veh->partA.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partA + vt[3].delta, 0.0f);
        vt = veh->partB.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partB + vt[3].delta, 0.0f);
        break;
    case 10:
        x = -0.715f;
        y = -6.213f;
        z = -0.502f;
        veh->partA.x = x;
        veh->partA.y = y;
        veh->partA.z = z;
        veh->partB.x = -x;
        veh->partB.y = y;
        veh->partB.z = z;
        vt = veh->partA.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partA + vt[3].delta, 0.0f);
        vt = veh->partB.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partB + vt[3].delta, 0.0f);
        break;
    case 1:
        veh->partA.x = 0.0f;
        veh->partA.y = -4.46f;
        veh->partA.z = 0.0f;
        vt = veh->partA.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partA + vt[3].delta, 0.0f);
        break;
    case 11:
        veh->partA.x = 0.0f;
        veh->partA.y = -3.738f;
        veh->partA.z = 0.131f;
        vt = veh->partA.vt;
        ((void (*)(void *, f32)) vt[3].fn)((u8 *) &veh->partA + vt[3].delta, 0.0f);
        break;
    }
    veh->u541 = 1;
}
