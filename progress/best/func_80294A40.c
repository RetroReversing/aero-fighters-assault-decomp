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

f32 func_802AED64(s32);                             /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802BCEA0();              /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_80294A40(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *sp24;
    void *sp20;
    u8 *temp_a2;
    u8 *temp_a2_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x74) = func_802AEDD4(arg1, 1);
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = func_802AEDD4(arg1, 2);
    temp_v1 = M2C_FIELD(temp_a2, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK, void *), 0xB4)(M2C_FIELD(temp_v1, s16 *, 0xB0) + temp_a2, 4, temp_a2);
    func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x74), 0xC47A0000, 0, 0x43C80000);
    func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x74), 0x43870000);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s8 *, 0x968) = 0;
    temp_v0 = func_802AED6C(arg1, 1);
    sp24 = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x78) & ~0x4118);
    temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x78);
    temp_v1_2 = M2C_FIELD(temp_a2_2, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + temp_a2_2, 3, temp_a2_2);
    func_80318D84(M2C_FIELD(arg0, M2C_UNK **, 0x78), 0x447A0000, 0, 0x43C80000);
    func_80318C1C(M2C_FIELD(arg0, M2C_UNK **, 0x78), 0x42B40000);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x78), s8 *, 0x968) = 0;
    do { temp_v0_2 = func_802AED6C(arg1, 2); } while (0);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x4118);
    sp20 = temp_v0_2;
    if (func_802AED64(M2C_FIELD(arg0, s32 *, 0x14)) >= 3600.0f) {
        M2C_FIELD(sp24, s32 *, 0x78) = (s32) (M2C_FIELD(sp24, s32 *, 0x78) & ~4);
        M2C_FIELD(sp20, s32 *, 0x78) = (s32) (M2C_FIELD(sp20, s32 *, 0x78) & ~4);
    }
    func_802BCEA0(sp24, sp20);
    func_802BCEA0(sp20);
    return 1;
}
