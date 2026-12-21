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
extern M2C_UNK D_80326DF4;
extern M2C_UNK D_80326E08;
extern M2C_UNK D_80326E28;
extern M2C_UNK D_80326E5C;
extern M2C_UNK D_80326EAC;
extern M2C_UNK D_80326EC4;

/* Sets up the ICE CAVE stage: stores the stage id, loads the level's data blocks, and initialises its object and boss tables. */ s32 func_802C92C0(void *stage, s32 stageId, M2C_UNK arg2) {
    void *stageObjs;

    M2C_FIELD(stage, s32 *, 0x14) = stageId;
    loadLevelDs(0x4C);
    loadLevelDs(0x2F);
    loadLevelDs(0x4E);
    loadLevelDs(0x20);
    loadLevelDs(0x4D);
    stageObjs = (unsigned char *) stage + 0x70;
    initBossStage(stageObjs, 0xE, 5, stage, &D_80326EC4, 4);
    setObjValueList(stageObjs, 1, 5, &D_80326DF4);
    setObjValueList(stageObjs, 2, 8, &D_80326E08);
    setObjValueList(stageObjs, 3, 0xD, &D_80326E28);
    func_8028DB0C(stageObjs, &D_80326E5C);
    setObjVec3Table(stageObjs, 2, &D_80326EAC);
    return 1;
}

