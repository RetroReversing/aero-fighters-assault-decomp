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
extern M2C_UNK D_8033E6F4;
extern M2C_UNK D_8033E714;
extern M2C_UNK D_8033E73C;
extern M2C_UNK D_8033E754;
extern M2C_UNK D_8033E7A4;
extern M2C_UNK D_8033E7F8;

/* Sets up the desert stage: stores the stage id, loads its level data, and initialises the boss and object value lists. */ s32 func_80322FF0(u8 *arg0, s32 arg1, M2C_UNK arg2) {
    void *stageSubObj;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    loadLevelDs(0x45);
    loadLevelDs(0x30);
    loadLevelDs(0x49);
    loadLevelDs(0x1B);
    loadLevelDs(0x20);
    stageSubObj = arg0 + 0x70;
    initBossStage(stageSubObj, 0xA, 6, arg0, &D_8033E7F8, 4);
    setObjValueList(stageSubObj, 1, 8, &D_8033E6F4);
    setObjValueList(stageSubObj, 2, 0xA, &D_8033E714);
    setObjValueList(stageSubObj, 3, 6, &D_8033E73C);
    func_8028DB0C(stageSubObj, &D_8033E754);
    setObjVec3Table(stageSubObj, 7, &D_8033E7A4);
    return 1;
}

