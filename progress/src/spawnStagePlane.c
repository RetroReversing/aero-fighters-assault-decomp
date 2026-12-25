typedef struct { s32 v[6]; } Table6;
typedef struct { s16 delta; s16 index; void (*fn)(); } VEntry;
typedef struct { VEntry e[32]; } VTable;
typedef struct { u8 pad0[0x78]; s32 flags; u8 pad7C[0x1A0 - 0x7C]; VTable *vt; u8 pad1A4[0x968 - 0x1A4]; s8 b968; } GObj;
typedef struct { u8 pad0[0x14]; u8 *game; u8 pad18[0x3F0 - 0x18]; GObj *plane; s16 kind; } Stage;

void animQueueBegin(void *);
void animQueueEnd(void *);
void queueAnimClip(void *, s32, f32, f32);
f32 fastSin(f32);
GObj *getAuxSlot(void *, s32);
GObj *getObjectSlot(void *, s32);
f32 getVehicleHeading(void *);
void setObjFlags(void *, s32);
void setObjWord2C(void *, s32);
void setObjWord34(void *, s32);
s32 setObjectAngle(void *, f32);
void setObjectPosition(void *, f32, f32, f32);
void setSubObjectLink(void *);
void setVehicleState(void *, s32);
void setVehicleWord30(void *, s32);
GObj *spawnPlaneObj(void *, s32);
extern Table6 D_8032B428;
extern Table6 D_8032B440;
extern Table6 D_8032B458;
extern Table6 D_8032B470;

void spawnStagePlane(Stage *stage) {
    Table6 planeTypes;
    Table6 word2CTable;
    Table6 word30Table;
    Table6 word34Table;
    GObj *vehicle;
    f32 vehicleMtx[16];
    f32 spawnX;
    f32 spawnY;
    f32 spawnZ;
    GObj *planeObj;
    f32 mtxX;
    f32 mtxY;
    f32 mtxZ;
    f32 heading;
    VTable *vtbl;
    GObj *auxSlot;
    s32 pad1;
    s32 pad2;

    planeTypes = D_8032B428;
    word2CTable = D_8032B440;
    word30Table = D_8032B458;
    word34Table = D_8032B470;
    vehicle = getObjectSlot(stage->game, 1);
    auxSlot = getAuxSlot(stage->game, 1);
    setObjFlags(auxSlot, -1);
    auxSlot->flags &= 0xFFFF7FE7;
    setSubObjectLink(auxSlot);
    vtbl = vehicle->vt;
    vtbl->e[12].fn((s8 *) vehicle + vtbl->e[12].delta, vehicleMtx);
    heading = getVehicleHeading(vehicle) * 57.29578f;
    mtxX = vehicleMtx[12];
    mtxY = vehicleMtx[13];
    mtxZ = vehicleMtx[14];
    spawnX = mtxX - fastSin(0.0174533f * heading) * 1250.0f;
    spawnY = fastSin(0.0174533f * heading + 1.5707964f) * 1250.0f + mtxY;
    spawnZ = mtxZ + 25.0f;
    if (spawnZ < 350.0f) {
        spawnZ = 350.0f;
    } else if (spawnZ > 1000.0f) {
        spawnZ = 1000.0f;
    }
    stage->plane = spawnPlaneObj(stage->game, planeTypes.v[stage->kind]);
    vtbl = stage->plane->vt;
    vtbl->e[22].fn((s8 *) stage->plane + vtbl->e[22].delta, 1);
    setVehicleState(stage->plane, 4);
    setObjWord2C(stage->plane, word2CTable.v[stage->kind]);
    setVehicleWord30(stage->plane, word30Table.v[stage->kind]);
    setObjWord34(stage->plane, word34Table.v[stage->kind]);
    setObjectPosition(stage->plane, spawnX, spawnY, spawnZ);
    setObjectAngle(stage->plane, heading + 180.0f);
    planeObj = stage->plane;
    planeObj->b968 = 0;
    animQueueBegin(stage->game + 0x8F4);
    queueAnimClip(stage->game + 0x8F4, 0x3B, 0.05f, 1.0f);
    queueAnimClip(stage->game + 0x8F4, 0x88, 0.05f, 1.0f);
    animQueueEnd(stage->game + 0x8F4);
}
