#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
s32 applyAnimLine(s32, M2C_UNK, M2C_UNK);
s32 setChanRecordState(M2C_UNK, M2C_UNK);
s32 setChanEnvId(M2C_UNK, M2C_UNK);
s32 setChanTerraId(M2C_UNK, M2C_UNK);
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, M2C_UNK, void *);
s32 uvDobjSetFlags(s32, M2C_UNK);
s32 allocEntityId();
s32 uvDobjFreeId(s32);
s32 loadLevelDs(M2C_UNK);
s32 func_80293958(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 setupVehicleModel(void *);
s32 func_802AED98(s32);
s32 func_803048F0();
s32 fillTileMap(M2C_UNK, M2C_UNK, M2C_UNK);
s32 loadCraftSideLevels();
s32 math_mtx4Identity(void *);
extern M2C_UNK D_803481A0;

/**
 * Names and comment for enterVehicleState.
 */
void func_802942F4(u8 *vehicle, s32 owner, s32 state) {
    M2C_FIELD(vehicle, s32 *, 0x70) = owner;
    switch (state - 1) {
    case 0:
        M2C_FIELD(vehicle, u16 *, 0xCE) = 1;
        return;
    case 1:
        loadLevelDs(0x51);
        loadLevelDs(0x22);
        loadCraftSideLevels();
        loadLevelDs(0x15);
        loadLevelDs(0x3F);
        loadLevelDs(0x23);
        do { M2C_FIELD(vehicle, s32 *, 0x78) = allocEntityId(); } while (0);
        do { math_mtx4Identity(((void *)(vehicle + 0x80))); } while (0);
        do { uvDobjSetModel(M2C_FIELD(vehicle, s32 *, 0x78), 0x89); } while (0);
        do { M2C_FIELD(vehicle, s32 *, 0xC8) = allocEntityId(); } while (0);
        do { uvDobjSetModel(M2C_FIELD(vehicle, s32 *, 0xC8), func_802AED98(M2C_FIELD(vehicle, s32 *, 0x70))); } while (0);
        func_803048F0();
        do { setupVehicleModel(vehicle); } while (0);
        do { M2C_FIELD(vehicle, s8 *, 0xD0) = 1; } while (0);
        do { M2C_FIELD(vehicle, f32 *, 0xB0) = 0.0f; } while (0);
        do { M2C_FIELD(vehicle, f32 *, 0xB4) = 0.0f; } while (0);
        do { M2C_FIELD(vehicle, f32 *, 0xB8) = 600.0f; } while (0);
        do { getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x78), 0, ((void *)(vehicle + 0x80))); } while (0);
        do { uvDobjSetFlags(M2C_FIELD(vehicle, s32 *, 0x78), 2); } while (0);
        do { applyAnimLine(M2C_FIELD(vehicle, s32 *, 0x78), 0x24, 0x3F800000); } while (0);
        func_80293958(&D_803481A0, 0x88, 0, 0x69);
        setChanRecordState(0, 3);
        setChanTerraId(0, 0x10);
        setChanEnvId(0, 0xD);
        fillTileMap(0, 0, 0);
        return;
    case 2:
        func_803048F0();
        do { M2C_FIELD(vehicle, s8 *, 0x12E) = 1; } while (0);
        do { M2C_FIELD(vehicle, s8 *, 0xD0) = 0; } while (0);
        do { M2C_FIELD(vehicle, s8 *, 0xC1) = 1; } while (0);
        do { uvDobjFreeId(M2C_FIELD(vehicle, s32 *, 0xC8)); } while (0);
        return;
    case 3:
        M2C_FIELD(vehicle, s8 *, 0x12F) = 1;
        return;
    
        return;
    default:
        return;
    }
}
