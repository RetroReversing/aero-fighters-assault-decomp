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

M2C_UNK func_80228DE0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802CF148(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_803116DC(void *);                      /* extern */
extern s32 D_8032AA74;
extern f32 D_80341BFC;
extern f32 D_80341C00;
extern f32 D_80341C04;
extern f32 D_80341C08;
extern f32 D_80341C0C;
extern f32 D_80341C10;

void func_802C49A0(u8 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK sp34;
    void *sp30;
    f32 var_ft0;
    u32 temp_t0;
    void *temp_a0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) D_8032AA74;
    temp_a0 = arg0 + 0x48;
    M2C_FIELD(temp_a0, s32 *, -0x44) = arg1;
    sp30 = temp_a0;
    func_80228DE0(temp_a0, arg2);
    M2C_FIELD(arg0, s32 *, 0x8C) = arg3;
    func_802CF148(temp_a0, &sp34, &sp34, &sp34, arg0 + 0x88, &sp34, &sp34);
    temp_t0 = M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0x174) = 0;
    M2C_FIELD(arg0, s8 *, 0x179) = 0;
    M2C_FIELD(arg0, s8 *, 0x17E) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(arg0, s8 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, f32 *, 0xF0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x108) = 0.0f;
    switch (temp_t0) {
    case 0x0:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x185) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        return;
    case 0x1:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x186) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        return;
    case 0x2:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x187) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        return;
    case 0x3:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x188) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        return;
    case 0xA:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x17F) = 0;
        M2C_FIELD(arg0, f32 *, 0x154) = 480.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 15.0f;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.125f;
        return;
    case 0xB:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 0.5f;
        M2C_FIELD(arg0, f32 *, 0x154) = 600.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 15.0f;
        M2C_FIELD(arg0, s8 *, 0x180) = 0;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) D_80341BFC;
        return;
    case 0xC:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 0.75f;
        M2C_FIELD(arg0, f32 *, 0x154) = 480.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 15.0f;
        M2C_FIELD(arg0, s8 *, 0x181) = 0;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) D_80341C00;
        return;
    case 0xD:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x182) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 1200.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 15.0f;
        return;
    case 0xE:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x183) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 250.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 15.0f;
        return;
    case 0x14:
        M2C_FIELD(arg0, s32 *, 0x18C) = 2;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x175) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 240.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 20.0f;
        return;
    case 0x15:
        func_803116DC(arg0 + 0x10C);
        M2C_FIELD(arg0, s32 *, 0x18C) = 2;
        M2C_FIELD(arg0, f32 *, 0x150) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = (f32) D_80341C04;
        M2C_FIELD(arg0, f32 *, 0x158) = 20.0f;
        M2C_FIELD(arg0, s8 *, 0x176) = 0;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) D_80341C08;
        return;
    case 0x16:
        M2C_FIELD(arg0, s32 *, 0x18C) = 2;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x90) = 3;
        M2C_FIELD(arg0, s8 *, 0x177) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 600.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 20.0f;
        return;
    case 0x17:
        M2C_FIELD(arg0, s32 *, 0x18C) = 2;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x178) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 240.0f;
        return;
    case 0x1E:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 2.5f;
        M2C_FIELD(arg0, f32 *, 0x154) = 600.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 15.0f;
        M2C_FIELD(arg0, s8 *, 0x17A) = 0;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) D_80341C0C;
        return;
    case 0x1F:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, s32 *, 0x190) = 4;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x17B) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 2160.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 30.0f;
        return;
    case 0x20:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, s32 *, 0x190) = 2;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x17C) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 4.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 1200.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 45.0f;
        return;
    case 0x21:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, s32 *, 0x190) = 1;
        M2C_FIELD(arg0, f32 *, 0x168) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x17D) = 0;
        M2C_FIELD(arg0, f32 *, 0x150) = 2.5f;
        M2C_FIELD(arg0, f32 *, 0x154) = 1200.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 35.0f;
        return;
    case 0x28:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0xC8;
        M2C_FIELD(arg0, f32 *, 0x150) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = (f32) D_80341C10;
        return;
    case 0x29:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 300.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 90.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 20.0f;
        M2C_FIELD(arg0, f32 *, 0x164) = -30.0f;
        return;
    case 0x2A:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x164) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 180.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 300.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 90.0f;
        return;
    case 0x2B:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x164) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 600.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 150.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 60.0f;
        return;
    case 0x33:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x15C) = 180.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.5f;
        M2C_FIELD(arg0, f32 *, 0x154) = 900.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 45.0f;
        M2C_FIELD(arg0, f32 *, 0x164) = -45.0f;
        return;
    case 0x2C:
        M2C_FIELD(arg0, s32 *, 0x18C) = 1;
        M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 600.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 20.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x164) = -20.0f;
        return;
    case 0x2D:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 4.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 1000.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 17.5f;
        M2C_FIELD(arg0, f32 *, 0x160) = 35.0f;
        M2C_FIELD(arg0, f32 *, 0x164) = -15.0f;
        return;
    case 0x2E:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x15C) = 180.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 2000.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 40.0f;
        M2C_FIELD(arg0, f32 *, 0x164) = -5.0f;
        return;
    case 0x2F:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x164) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 1000.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 90.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 60.0f;
        return;
    case 0x30:
        var_ft0 = 90.0f;
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x164) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 12.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 600.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 160.0f;
block_31:
        M2C_FIELD(arg0, f32 *, 0x160) = var_ft0;
    default:
        return;
    case 0x31:
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x164) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 180.0f;
        M2C_FIELD(arg0, f32 *, 0x16C) = 180.0f;
        M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 900.0f;
        M2C_FIELD(arg0, f32 *, 0x160) = 90.0f;
        M2C_FIELD(arg0, f32 *, 0x170) = 40.0f;
        return;
    case 0x32:
        var_ft0 = 30.0f;
        M2C_FIELD(arg0, s32 *, 0x18C) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x164) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x15C) = 180.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 1000.0f;
        goto block_31;
    }
}
