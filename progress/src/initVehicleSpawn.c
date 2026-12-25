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
/* Resets a vehicle's state, assigns its entity id, runs the type-specific init and sets its weapon mount offsets for its model. */ void initVehicleSpawn(Vehicle *vehicle, s32 vehicleType, u8 isPlayer) {
    f32 mountX;
    f32 mountY;
    f32 mountZ;
    f32 spawnRate;
    Slot *slot;
    initObjectState(vehicle);
    if (vehicle->id == 0xFFFF) {
        vehicle->id = allocEntityId();
        if (vehicle->id == 0xFFFF) {
            debugPrintf(D_80327BFC, D_80327C10, D_80327C30, 0x20D);
        }
    }
    vehicle->sub = &vehicle->body;
    vehicle->u940 = 0;
    vehicle->u7D4 = 0.0f;
    vehicle->u7D8 = 0.0f;
    vehicle->isPlayer = isPlayer;
    vehicle->u7DC = 9.0f;
    vehicle->u5C8 = 400.0f;
    vehicle->u5D0 = 1200.0f;
    vehicle->u5DC = 0;
    vehicle->u29C = 0;
    vehicle->state = 2;
    vehicle->u24 = 0;
    vehicle->uF0 = 5;
    vehicle->u77D = 1;
    vehicle->u77C = 0;
    vehicle->u8F1 = 0;
    vehicle->u934 = 0;
    vehicle->u5D4 = 0.0f;
    vehicle->u5D8 = 0.0f;
    vehicle->u5E0 = 0.0f;
    vehicle->u5E4 = 0.0f;
    vehicle->u2B4 = 0.0f;
    vehicle->u7BC = 0.0f;
    vehicle->u7C0 = 0.0f;
    vehicle->u5EC = 0.0f;
    vehicle->u5F0 = 0.0f;
    vehicle->u644 = 0.0f;
    vehicle->u938 = 0.0f;
    initItemSubParts(vehicle);
    vehicle->u968 = 0;
    spawnRate = gVehicleManager->rate;
    vehicle->u7CC = (f32) (u8) (gVehicleManager->extra + gVehicleManager->count) * (5.0f / spawnRate);
    vehicle->u7C8 = 1.0f;
    vehicle->u7C8 += vehicle->u7CC;
    vehicle->u7C4 = 0.0f;
    vehicle->u198 = 0;
    vehicle->u199 = 0;
    vehicle->u969 = 0;
    vehicle->u791 = 0;
    vehicle->u792 = 0;
    vehicle->u793 = 0;
    vehicle->u794 = 0;
    slot = vehicle->body.vt;
    ((void (*)(void *, s32)) slot[20].fn)((u8 *) &vehicle->body + slot[20].delta, vehicle->id);
    if (vehicle->isPlayer == 0) {
        vehicle->variant = 1;
    }
    setVehicleStateWord(&vehicle->body, vehicle->variant);
    vehicle->u648 = 0;
    vehicle->u64C = 0;
    vehicle->u658 = 0.0f;
    vehicle->u650 = 0;
    vehicle->u941 = 0;
    math_mtx4Identity(vehicle->mtxA);
    math_mtx4Identity(vehicle->mtxB);
    math_mtx4Identity(vehicle->mtxC);
    math_mtx4Identity(vehicle->mtxD);
    if (vehicleType != 0x11) {
        initVehicleVaporTrails(vehicle);
    }
    vehicle->u7E0 = 0;
    vehicle->u7E4 = 0;
    vehicle->u8F0 = 0;
    vehicle->u8D8 = 0.0f;
    vehicle->u8DC = 0.0f;
    vehicle->u8E0 = 0.0f;
    vehicle->u8EC = 9999.0f;
    switch (vehicleType) {
    case 4:
        initHvrTankState2(vehicle);
        break;
    case 17:
        initVehicleWithWeaponMounts(vehicle);
        break;
    case 14:
        initTurretMounts(vehicle);
        break;
    case 15:
        initTurretMountsA(vehicle);
        break;
    case 16:
        initTurretMountsB(vehicle);
        break;
    case 8:
        initHvrTankVariant5(vehicle);
        break;
    case 3:
        initTwinEngineVehicleAlt(vehicle);
        break;
    case 10:
        initHvrTankVariant6(vehicle);
        break;
    case 9:
        initHvrTankState(vehicle);
        break;
    case 1:
        initTwinEngineVehicle(vehicle);
        break;
    case 12:
        initHvrTankAltState(vehicle);
        break;
    case 7:
        initHvrTankVariant4(vehicle);
        break;
    case 6:
        initHvrTankVariant(vehicle);
        break;
    case 5:
        initHvrTankVariant2(vehicle);
        break;
    case 2:
        initHvrTankVariant3(vehicle);
        break;
    case 11:
        initHvrTankMounts(vehicle);
        break;
    case 13:
        initWeaponActor(vehicle);
        break;
    }
    switch (vehicle->model) {
    case 3:
        mountX = 1.525f;
        mountY = -5.796f;
        mountZ = -0.694f;
        vehicle->partA.x = mountX;
        vehicle->partA.y = mountY;
        vehicle->partA.z = mountZ;
        vehicle->partB.x = -mountX;
        vehicle->partB.y = mountY;
        vehicle->partB.z = mountZ;
        slot = vehicle->partA.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partA + slot[3].delta, 0.0f);
        slot = vehicle->partB.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partB + slot[3].delta, 0.0f);
        break;
    case 2:
        mountX = 1.245f;
        mountY = -6.387f;
        mountZ = -0.365f;
        vehicle->partA.x = mountX;
        vehicle->partA.y = mountY;
        vehicle->partA.z = mountZ;
        vehicle->partB.x = -mountX;
        vehicle->partB.y = mountY;
        vehicle->partB.z = mountZ;
        slot = vehicle->partA.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partA + slot[3].delta, 0.0f);
        slot = vehicle->partB.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partB + slot[3].delta, 0.0f);
        break;
    case 10:
        mountX = -0.715f;
        mountY = -6.213f;
        mountZ = -0.502f;
        vehicle->partA.x = mountX;
        vehicle->partA.y = mountY;
        vehicle->partA.z = mountZ;
        vehicle->partB.x = -mountX;
        vehicle->partB.y = mountY;
        vehicle->partB.z = mountZ;
        slot = vehicle->partA.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partA + slot[3].delta, 0.0f);
        slot = vehicle->partB.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partB + slot[3].delta, 0.0f);
        break;
    case 1:
        vehicle->partA.x = 0.0f;
        vehicle->partA.y = -4.46f;
        vehicle->partA.z = 0.0f;
        slot = vehicle->partA.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partA + slot[3].delta, 0.0f);
        break;
    case 11:
        vehicle->partA.x = 0.0f;
        vehicle->partA.y = -3.738f;
        vehicle->partA.z = 0.131f;
        slot = vehicle->partA.vt;
        ((void (*)(void *, f32)) slot[3].fn)((u8 *) &vehicle->partA + slot[3].delta, 0.0f);
        break;
    }
    vehicle->u541 = 1;
}
