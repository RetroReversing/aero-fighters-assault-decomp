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
M2C_UNK func_8028DE50(void *, M2C_UNK, M2C_UNK *);  /* extern */
extern M2C_UNK D_803293F4;
extern M2C_UNK D_80329408;
extern M2C_UNK D_80329434;
extern M2C_UNK D_80329448;
extern M2C_UNK D_80329498;
extern M2C_UNK D_803294C8;

s32 initAirBattleStage(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    loadLevelDs(0x41);
    loadLevelDs(0x2E);
    loadLevelDs(0x25);
    loadLevelDs(0x19);
    loadLevelDs(0x20);
    temp_s0 = (unsigned char *) arg0 + 0x70;
    initBossStage(temp_s0, 7, 4, arg0, &D_803294C8, 4);
    setObjValueList(temp_s0, 1, 5, &D_803293F4);
    setObjValueList(temp_s0, 2, 0xB, &D_80329408);
    setObjValueList(temp_s0, 3, 5, &D_80329434);
    func_8028DB0C(temp_s0, &D_80329448);
    func_8028DE50(temp_s0, 4, &D_80329498);
    return 1;
}
