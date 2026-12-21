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

s32 func_80212E24(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sobjSetProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK spawnDustFx(s32);                         /* extern */
void *getAuxSlot(s32, M2C_UNK);                  /* extern */
M2C_UNK setSubObjectLink(void *);                      /* extern */
M2C_UNK initShuttleStats();                            /* extern */
M2C_UNK queueObjResources(void *);                      /* extern */
M2C_UNK initTrackPaths(void *);                      /* extern */
M2C_UNK func_802FDC3C(void *);                      /* extern */
M2C_UNK setFireBaseChanceMode1();                            /* extern */
M2C_UNK setFireBaseChanceMode2();                            /* extern */
M2C_UNK setObjectAngle(void *, M2C_UNK);             /* extern */
M2C_UNK setObjectPosition(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_802FED98(u8 *arg0_in_in, s32 arg1, M2C_UNK arg2, f32 unused_parameter, u8 *arg3) {
  u8 * arg0_in;
  u8 * arg0;
    s32 temp_v0_3;
    void *temp_v0;
    void *temp_v0_2;
  arg0_in = arg0_in_in;
  arg0 = arg0_in;
  arg0_in = 0;

    initShuttleStats();
    initTrackPaths(arg0);
    func_802FDC3C(arg0);
    do { queueObjResources(arg0); } while (0);
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    setObjectPosition(arg3, 0x44F3C000, 0xC4F3C000, 0x42C80000);
    setObjectAngle(arg3, 0x425C0000);
    temp_v0_2 = getAuxSlot(arg1, 1);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x1000);
    setSubObjectLink(temp_v0_2);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    spawnDustFx(arg1);
    temp_v0_3 = func_80212E24(0xB, 0xC3480000, 0xC3870000, 0x42C80000);
    M2C_FIELD(arg0, s32 *, 0x9B30) = temp_v0_3;
    sobjSetProps(temp_v0_3, 2, 2, 0);
    sobjSetProps(M2C_FIELD(arg0, s32 *, 0x9B30), 2, 1, 0);
    sobjSetProps(M2C_FIELD(arg0, s32 *, 0x9B30), 2, 4, 0);
    sobjSetProps(M2C_FIELD(arg0, s32 *, 0x9B30), 2, 5, 0);
    sobjSetProps(M2C_FIELD(arg0, s32 *, 0x9B30), 2, 6, 0);
    sobjSetProps(M2C_FIELD(arg0, s32 *, 0x9B30), 3, 3, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x9B0C) = (void *) (arg0 + 0x6684);
    M2C_FIELD(arg0, M2C_UNK **, 0x9B10) = (void *) (arg0 + 0x17F4);
    M2C_FIELD(arg0, M2C_UNK **, 0x9B14) = (void *) (arg0 + 0x8740);
    M2C_FIELD(arg0, M2C_UNK **, 0x9B18) = (void *) (arg0 + 0x739C);
    M2C_FIELD(arg0, s8 *, 0x9B1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x9B1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x9B1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x9B1F) = 0;
    return 1;
}
