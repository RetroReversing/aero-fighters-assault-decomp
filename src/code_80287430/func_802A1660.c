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
extern M2C_UNK D_80324844;
extern M2C_UNK D_80324868;
extern M2C_UNK D_8032488C;
extern M2C_UNK D_803248C0;
extern M2C_UNK D_80324910;
extern M2C_UNK D_8032494C;

/* Sets up the Fortress boss: stores its stage id, loads the level data it needs, and initialises its boss stage and value lists. */ s32 func_802A1660(void *boss, s32 stageId, M2C_UNK arg2) {
    void *bossParts;

    M2C_FIELD(boss, s32 *, 0x14) = stageId;
    loadLevelDs(0x4F);
    loadLevelDs(0x32);
    loadLevelDs(0x1C);
    loadLevelDs(0x20);
    loadLevelDs(0x50);
    bossParts = (unsigned char *) boss + 0x70;
    initBossStage(bossParts, 0xF, 8, boss, &D_8032494C, 4);
    setObjValueList(bossParts, 1, 9, &D_80324844);
    setObjValueList(bossParts, 2, 9, &D_80324868);
    setObjValueList(bossParts, 3, 0xD, &D_8032488C);
    func_8028DB0C(bossParts, &D_803248C0);
    setObjVec3Table(bossParts, 5, &D_80324910);
    return 1;
}

