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

M2C_UNK func_80225424(void *, s32 *, M2C_UNK);      /* extern */
M2C_UNK func_8022B460(u32, s32, s32);               /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80253C98;
extern M2C_UNK D_80253CA8;
extern M2C_UNK D_80253CB8;
extern M2C_UNK D_80253CC8;
extern M2C_UNK D_80253CD8;
extern M2C_UNK D_80253CE8;
extern M2C_UNK D_80253CF8;
extern M2C_UNK D_80253D08;
extern M2C_UNK D_80253D18;
extern M2C_UNK D_80253D28;
extern u32 D_80275A20;
extern void *D_80275A24;

void *func_80226D14(s32 arg0) {
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_t0_3;
    u32 temp_t2;
    u32 temp_t2_2;
    u32 temp_t2_3;
    u32 temp_t5;
    u32 temp_t5_2;
    u32 temp_t8;
    u32 temp_t8_2;
    u8 *temp_s0;

    temp_s0 = D_80275A24;
    func_80225424(temp_s0 + 4, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0) = (u32) D_80275A20;
    temp_t0 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 4) * 2);
    D_80275A20 = temp_t0;
    if (temp_t0 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253C98);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0), arg0, M2C_FIELD(temp_s0, u16 *, 4) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 4) * 2;
    func_80225424(temp_s0 + 0xC, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 8) = (u32) D_80275A20;
    temp_t2 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0xC) * 2);
    D_80275A20 = temp_t2;
    if (temp_t2 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253CA8);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 8), arg0, M2C_FIELD(temp_s0, u16 *, 0xC) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0xC) * 2;
    func_80225424(temp_s0 + 0x14, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x10) = (u32) D_80275A20;
    temp_t5 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x14) * 2);
    D_80275A20 = temp_t5;
    if (temp_t5 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253CB8);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x10), arg0, M2C_FIELD(temp_s0, u16 *, 0x14) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x14) * 2;
    func_80225424(temp_s0 + 0x1C, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x18) = (u32) D_80275A20;
    temp_t8 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x1C) * 2);
    D_80275A20 = temp_t8;
    if (temp_t8 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253CC8);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x18), arg0, M2C_FIELD(temp_s0, u16 *, 0x1C) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x1C) * 2;
    func_80225424(temp_s0 + 0x24, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x20) = (u32) D_80275A20;
    temp_t0_2 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x24) * 2);
    D_80275A20 = temp_t0_2;
    if (temp_t0_2 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253CD8);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x20), arg0, M2C_FIELD(temp_s0, u16 *, 0x24) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x24) * 2;
    func_80225424(temp_s0 + 0x2C, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x28) = (u32) D_80275A20;
    temp_t2_2 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x2C) * 2);
    D_80275A20 = temp_t2_2;
    if (temp_t2_2 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253CE8);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x28), arg0, M2C_FIELD(temp_s0, u16 *, 0x2C) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x2C) * 2;
    func_80225424(temp_s0 + 0x34, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x30) = (u32) D_80275A20;
    temp_t5_2 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x34) * 2);
    D_80275A20 = temp_t5_2;
    if (temp_t5_2 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253CF8);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x30), arg0, M2C_FIELD(temp_s0, u16 *, 0x34) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x34) * 2;
    func_80225424(temp_s0 + 0x3C, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x38) = (u32) D_80275A20;
    temp_t8_2 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x3C) * 2);
    D_80275A20 = temp_t8_2;
    if (temp_t8_2 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253D08);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x38), arg0, M2C_FIELD(temp_s0, u16 *, 0x3C) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x3C) * 2;
    func_80225424(temp_s0 + 0x44, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x40) = (u32) D_80275A20;
    temp_t0_3 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x44) * 2);
    D_80275A20 = temp_t0_3;
    if (temp_t0_3 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253D18);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x40), arg0, M2C_FIELD(temp_s0, u16 *, 0x44) * 2);
    arg0 += M2C_FIELD(temp_s0, u16 *, 0x44) * 2;
    func_80225424(temp_s0 + 0x4C, &arg0, 2);
    M2C_FIELD(temp_s0, u32 *, 0x48) = (u32) D_80275A20;
    temp_t2_3 = D_80275A20 + (M2C_FIELD(temp_s0, u16 *, 0x4C) * 2);
    D_80275A20 = temp_t2_3;
    if (temp_t2_3 >= (u32) &D_80275A20) {
        func_80231A24(&D_80253D28);
    }
    func_8022B460(M2C_FIELD(temp_s0, u32 *, 0x48), arg0, M2C_FIELD(temp_s0, u16 *, 0x4C) * 2);
    return temp_s0;
}
