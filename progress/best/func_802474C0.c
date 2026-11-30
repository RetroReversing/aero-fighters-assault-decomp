/* Partial candidate from function #167503724898 in project #39; rechecked locally. */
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

s32 osVirtualToPhysical(s32);                       /* extern */
extern void *D_80251770;
extern void *D_80251774;
extern s32 D_A4400000;
extern s32 D_A4400004;
extern s32 D_A4400008;
extern s32 D_A4400010;
extern s32 D_A4400014;
extern s32 D_A4400018;
extern s32 D_A440001C;
extern s32 D_A4400028;
extern s32 D_A4400030;
extern u32 D_A4400034;

void func_802474C0(void) {
    s32 sp3C;
    s32 sp38;
    u32 sp34;
    s32 sp30;
    u32 temp_t6;
    u8 *temp_s0;
    void *temp_s1;

    sp30 = 0;
    temp_s1 = D_80251774;
    temp_s0 = M2C_FIELD(temp_s1, M2C_UNK **, 8);
    sp30 = D_A4400010 & 1;
    sp3C = M2C_FIELD((temp_s0 + (sp30 * 0x14)), s32 *, 0x28) + osVirtualToPhysical(M2C_FIELD(temp_s1, s32 *, 4));
    if (M2C_FIELD(temp_s1, u16 *, 0) & 2) {
        M2C_FIELD(temp_s1, s32 *, 0x20) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x20) | (M2C_FIELD(temp_s0, s32 *, 0x20) & ~0xFFF));
    } else {
        M2C_FIELD(temp_s1, s32 *, 0x20) = (s32) M2C_FIELD(temp_s0, s32 *, 0x20);
    }
    if (M2C_FIELD(temp_s1, u16 *, 0) & 4) {
        temp_t6 = M2C_FIELD((temp_s0 + (sp30 * 0x14)), s32 *, 0x2C) & 0xFFF;
        sp34 = temp_t6;
        M2C_FIELD(temp_s1, u32 *, 0x2C) = (u32) (M2C_FIELD(temp_s1, f32 *, 0x24) * (f32) temp_t6);
        M2C_FIELD(temp_s1, u32 *, 0x2C) = (u32) (M2C_FIELD(temp_s1, u32 *, 0x2C) | (M2C_FIELD((temp_s0 + (sp30 * 0x14)), s32 *, 0x2C) & ~0xFFF));
    } else {
        M2C_FIELD(temp_s1, u32 *, 0x2C) = (u32) M2C_FIELD((temp_s0 + (sp30 * 0x14)), u32 *, 0x2C);
    }
    sp38 = M2C_FIELD(temp_s0, s32 *, 0x1C);
    if (M2C_FIELD(temp_s1, u16 *, 0) & 0x20) {
        sp38 = 0;
    }
    if (M2C_FIELD(temp_s1, u16 *, 0) & 0x40) {
        M2C_FIELD(temp_s1, u32 *, 0x2C) = 0U;
        sp3C = osVirtualToPhysical(M2C_FIELD(temp_s1, s32 *, 4));
    }
    if (M2C_FIELD(temp_s1, u16 *, 0) & 0x80) {
        M2C_FIELD(temp_s1, u32 *, 0x2C) = (u32) ((M2C_FIELD(temp_s1, u16 *, 0x28) << 0x10) & 0x03FF0000);
        sp3C = osVirtualToPhysical(M2C_FIELD(temp_s1, s32 *, 4));
    }
    D_A4400004 = sp3C;
    D_A4400008 = M2C_FIELD(temp_s0, s32 *, 8);
    D_A4400014 = M2C_FIELD(temp_s0, s32 *, 0xC);
    D_A4400018 = M2C_FIELD(temp_s0, s32 *, 0x10);
    D_A440001C = M2C_FIELD(temp_s0, s32 *, 0x14);
    D_A4400004 = M2C_FIELD(temp_s0, s32 *, 0x18);
    D_A4400008 = sp38;
    D_A4400028 = M2C_FIELD((temp_s0 + (sp30 * 0x14)), s32 *, 0x30);
    D_A4400008 = M2C_FIELD((temp_s0 + (sp30 * 0x14)), s32 *, 0x34);
    D_A4400028 = M2C_FIELD((temp_s0 + (sp30 * 0x14)), s32 *, 0x38);
    D_A4400030 = M2C_FIELD(temp_s1, s32 *, 0x20);
    D_A4400034 = M2C_FIELD(temp_s1, u32 *, 0x2C);
    D_A4400000 = M2C_FIELD(temp_s1, s32 *, 0xC);
    D_80251774 = D_80251770;
    D_80251770 = temp_s1;
    M2C_MEMCPY_ALIGNED(D_80251774, D_80251770, 0x30);
}
