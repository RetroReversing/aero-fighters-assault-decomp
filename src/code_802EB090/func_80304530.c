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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK initBossStage(void *, M2C_UNK, M2C_UNK, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_8028DB0C(void *, M2C_UNK *);           /* extern */
M2C_UNK setObjValueList(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK setObjVec3Table(void *, M2C_UNK, M2C_UNK *);  /* extern */
extern M2C_UNK D_8032A774;
extern M2C_UNK D_8032A7B0;
extern M2C_UNK D_8032A7D8;
extern M2C_UNK D_8032A7F8;
extern M2C_UNK D_8032A848;
extern M2C_UNK D_8032A878;

/* Loads the level data a boss stage needs, then sets up the boss sub-object with its value lists and default tables; returns 1. */ s32 func_80304530(u8 *obj, s32 stageId, M2C_UNK reserved) {
    void *bossSub;

    M2C_FIELD(obj, s32 *, 0x14) = stageId;
    loadLevelDs(0x51);
    loadLevelDs(0x20);
    loadLevelDs(0x36);
    bossSub = obj + 0x70;
    initBossStage(bossSub, 0x10, 0xD, obj, &D_8032A878, 4);
    setObjValueList(bossSub, 1, 0xF, &D_8032A774);
    setObjValueList(bossSub, 2, 0xA, &D_8032A7B0);
    setObjValueList(bossSub, 3, 8, &D_8032A7D8);
    func_8028DB0C(bossSub, &D_8032A7F8);
    setObjVec3Table(bossSub, 4, &D_8032A848);
    return 1;
}

