#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setChanRecordState(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setChanEnvId(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setChanTerraId(M2C_UNK, s32);                /* extern */
M2C_UNK loadLevelDs();             /* extern */
M2C_UNK initModeStreams(void *);                      /* extern */
M2C_UNK setSubSlotState(void *, M2C_UNK);             /* extern */
M2C_UNK loadCraftSideLevels();                            /* extern */
extern void *gSlotBase;

/* Sets up a level: resets the object's counters, loads the level's datasets (including the craft-side set via loadCraftSideLevels), then sets up channel 0 and its config. */ /* Sets up a level: marks the object, loads its datasets in order (craft-side variant if set), then points the slot at channel config 0xD. */ s32 func_80293D98(void *obj, M2C_UNK unused) {
    u8 *slot;
    void *slotSub;

    slot = gSlotBase;
    M2C_FIELD(obj, s32 *, 0x24) = 0x10;
    M2C_FIELD(obj, f32 *, 0x1C) = 0.0f;
    loadLevelDs(0x51, obj);
    loadCraftSideLevels();
    loadLevelDs(0x15);
    loadLevelDs(8);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    setChanRecordState(0, 3);
    setChanTerraId(0, M2C_FIELD(obj, s32 *, 0x24));
    M2C_FIELD(slot, s32 *, 0x7168) = 0xD;
    setChanEnvId(0, 0xD);
    slotSub = slot + 0x78;
    setSubSlotState(slotSub, 2);
    initModeStreams(slotSub);
    return 1;
}

