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

M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK initBossStage(void *, M2C_UNK, M2C_UNK, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_8028DB0C(void *, M2C_UNK *);           /* extern */
M2C_UNK setObjValueList(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK setObjVec3Table(void *, M2C_UNK, M2C_UNK *);  /* extern */
extern M2C_UNK D_803279E4;
extern M2C_UNK D_80327A00;
extern M2C_UNK D_80327A28;
extern M2C_UNK D_80327A4C;
extern M2C_UNK D_80327A9C;
extern M2C_UNK D_80327AFC;

/* Sets up the PACIFIC OCEAN stage: stores the stage id, loads the level's data blocks, and initialises its object and boss tables. */ s32 func_802D9310(void *stage, s32 stageId, M2C_UNK arg2) {
    void *stageObjs;

    M2C_FIELD(stage, s32 *, 0x14) = stageId;
    loadLevelDs(0x36);
    loadLevelDs(0x39);
    loadLevelDs(0x30);
    loadLevelDs(0x1A);
    loadLevelDs(0x20);
    stageObjs = (unsigned char *) stage + 0x70;
    initBossStage(stageObjs, 2, 6, stage, &D_80327AFC, 4);
    setObjValueList(stageObjs, 1, 7, &D_803279E4);
    setObjValueList(stageObjs, 2, 0xA, &D_80327A00);
    setObjValueList(stageObjs, 3, 9, &D_80327A28);
    func_8028DB0C(stageObjs, &D_80327A4C);
    setObjVec3Table(stageObjs, 8, &D_80327A9C);
    return 1;
}

