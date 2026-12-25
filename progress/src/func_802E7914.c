typedef struct {
    s16 delta;
    s16 index;
    s32 (*fn)();
} VEntry;
typedef struct Part {
    u8 pad0[0x50];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad5C[0xB0 - 0x5C];
    VEntry *vt;
    u8 padB4[0xF0 - 0xB4];
} Part;
typedef struct Child {
    u8 pad0[0x50];
    Part part;
    u8 pad140[0x1B4 - 0x140];
    s16 enabled;
} Child;
typedef struct Sub {
    u8 pad0[0xD8];
    VEntry *vt;
} Sub;
typedef struct Active {
    u8 pad0[0x6C];
    VEntry *vt;
} Active;
typedef struct Vehicle {
    u8 pad0[4];
    s32 dobjId;
    u8 pad8[4];
    Sub *sub;
    u8 pad10[8];
    s32 type;
    u8 pad1C;
    u8 isPlayer;
    u8 pad1E[6];
    s8 unk24;
    u8 pad25[0xDC - 0x25];
    s32 unkDC;
    u8 padE0[0x10];
    s32 state;
    u8 padF4[4];
    s8 unkF8;
    u8 padF9[0x19B - 0xF9];
    s8 unk19B;
    s8 unk19C;
    VEntry *vt;
    u8 pad1A4[0x2B8 - 0x1A4];
    Part partA;
    Part partB;
    u8 pad498[0x541 - 0x498];
    s8 unk541;
    u8 pad542[0x770 - 0x542];
    Child *childA;
    Child *childB;
    u8 pad778[5];
    s8 unk77D;
    u8 pad77E[0x790 - 0x77E];
    s8 unk790;
    u8 pad791[0x8F1 - 0x791];
    s8 unk8F1;
    u8 pad8F2[2];
    f32 mtx[16];
    s8 unk934;
} Vehicle;
typedef void (*FloatFn)(void *, f32);

void clearSubObjectState(void *);
Active *getActiveVehicle(void *);
void math_mtx4Identity(f32 *);
void mtxCopy(f32 *, f32 *);
void setSlotFieldValue(void *, void *, s32);
void uvDobjSetFlags(s32, s32);
extern void *gVehicleManager;
extern u8 sGameMode;

void func_802E7914(Vehicle *veh) {
    f32 mtx[16];
    u8 placed;
    f32 x;
    f32 y;
    VEntry *vt;
    s32 mode;
    Child *childA;
    Child *childB;
    Active *active;
    Active *player;
    Sub *sub;
    VEntry *vtA;
    VEntry *vtB;

    placed = 0;
    mode = sGameMode;
    vt = veh->vt;
    vt[12].fn(vt[12].delta + (u8 *) veh, mtx);
    clearSubObjectState(veh->sub);
    uvDobjSetFlags(veh->dobjId, 3);
    veh->unk77D = 1;
    if (veh->isPlayer && mode == 7) {
        player = getActiveVehicle(gVehicleManager);
        vt = player->vt;
        vt[19].fn(vt[19].delta + (u8 *) player, mtx);
        placed = 1;
    } else if (mode == 0xE) {
        active = getActiveVehicle(gVehicleManager);
        vt = active->vt;
        if (vt[13].fn(vt[13].delta + (u8 *) active) == 6) {
            vt = active->vt;
            vt[19].fn(vt[19].delta + (u8 *) active, mtx);
            placed = 1;
        }
    } else if (veh->isPlayer && mode == 0xB) {
        player = getActiveVehicle(gVehicleManager);
        vt = player->vt;
        vt[19].fn(vt[19].delta + (u8 *) player, mtx);
        placed = 1;
    }
    childA = veh->childA;
    if (childA != 0) {
        childA->enabled = 1;
        vtA = childA->part.vt;
        vtA[15].fn(vtA[15].delta + (u8 *) childA + 0x50, childA);
    }
    childB = veh->childB;
    if (childB != 0) {
        childB->enabled = 1;
        vtB = childB->part.vt;
        vtB[15].fn(vtB[15].delta + (u8 *) childB + 0x50, childB);
    }
    if (!placed) {
        x = mtx[12];
        y = mtx[13];
        math_mtx4Identity(mtx);
        mtx[12] = x;
        mtx[13] = y;
        mtx[14] = 1100.0f;
    }
    sub = veh->sub;
    vt = sub->vt;
    vt[21].fn(vt[21].delta + (u8 *) sub, mtx);
    mtxCopy(veh->mtx, mtx);
    if (veh->state == 5) {
        setSlotFieldValue(gVehicleManager, veh, 5);
    } else {
        setSlotFieldValue(gVehicleManager, veh, 0xB);
    }
    veh->unk8F1 = 0;
    veh->unk24 = 0;
    veh->unk19B = 0;
    veh->unk790 = 0;
    veh->unkF8 = 0;
    veh->unkDC = 0;
    veh->unk934 = 0;
    veh->unk19C = 0;
    switch (veh->type) {
    case 3:
        veh->partA.posX = 1.525f;
        veh->partA.posY = -5.796f;
        veh->partA.posZ = -0.694f;
        veh->partB.posX = -1.525f;
        veh->partB.posY = -5.796f;
        veh->partB.posZ = -0.694f;
        vt = veh->partA.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x2B8, 0.0f);
        vt = veh->partB.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x3A8, 0.0f);
        break;
    case 2:
        veh->partA.posX = 1.245f;
        veh->partA.posY = -6.387f;
        veh->partA.posZ = -0.365f;
        veh->partB.posX = -1.245f;
        veh->partB.posY = -6.387f;
        veh->partB.posZ = -0.365f;
        vt = veh->partA.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x2B8, 0.0f);
        vt = veh->partB.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x3A8, 0.0f);
        break;
    case 10:
        veh->partA.posX = 0.715f;
        veh->partA.posY = -6.213f;
        veh->partA.posZ = -0.502f;
        veh->partB.posX = -0.715f;
        veh->partB.posY = -6.213f;
        veh->partB.posZ = -0.502f;
        vt = veh->partA.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x2B8, 0.0f);
        vt = veh->partB.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x3A8, 0.0f);
        break;
    case 1:
        veh->partA.posX = 0.0f;
        veh->partA.posY = -4.46f;
        veh->partA.posZ = 0.0f;
        vt = veh->partA.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x2B8, 0.0f);
        break;
    case 11:
        veh->partA.posX = 0.0f;
        veh->partA.posY = -3.738f;
        veh->partA.posZ = 0.131f;
        vt = veh->partA.vt;
        ((FloatFn) vt[3].fn)(vt[3].delta + (u8 *) veh + 0x2B8, 0.0f);
        break;
    }
    veh->unk541 = 1;
}
