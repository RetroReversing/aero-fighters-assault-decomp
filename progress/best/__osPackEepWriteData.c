/* Partial candidate from function #111669150850 in project #26; rechecked locally. */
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

extern M2C_UNK gEepPifCmdBuffer;
extern s32 gEepromStatusProbeFlag;

void __osPackEepWriteData(s32 arg0, u8 *arg1) {
    u8 sp[256];
    M2C_UNK *sp14;
    s8 sp8[4];
    s32 sp4;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t5;
    u8 *var_a1;
    u8 temp_t6;

    var_a1 = arg1;
    sp14 = &gEepPifCmdBuffer;
    sp4 = 0;
    do {
        *(&gEepPifCmdBuffer + (sp4 * 4)) = 0xFF;
        temp_t1 = sp4 + 1;
        sp4 = temp_t1;
    } while (temp_t1 < 0x10);
    gEepromStatusProbeFlag = 1;
    sp8[0] = 0xA;
    sp8[1] = 1;
    sp8[2] = 5;
    sp8[3] = arg0 & 0xFF;
    sp4 = 0;
    do {
        temp_t6 = *var_a1;
        var_a1 += 1;
        M2C_FIELD((sp + sp4), u8 *, 0xC) = temp_t6;
        temp_t0 = sp4 + 1;
        sp4 = temp_t0;
    } while (temp_t0 < 8);
    sp4 = 0;
    do {
        M2C_FIELD(sp14, s8 *, 0) = 0;
        temp_t5 = sp4 + 1;
        sp4 = temp_t5;
        sp14 += 1;
    } while (temp_t5 < 4);
    M2C_FIELD(sp14, s8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(sp8, s32 *, 0));
    M2C_FIELD(sp14, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(sp8, s32 *, 4));
    M2C_FIELD(sp14, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(sp8, s32 *, 8));
    sp14 += 0xC;
    M2C_FIELD(sp14, s8 *, 0xC) = 0xFE;
}
