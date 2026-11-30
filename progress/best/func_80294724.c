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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_80205AA0();
s32 func_80205C7C(s32, s32, s32, s32, f32, f32, f32); /* extern */
s32 func_80205D70();
s32 func_80205E0C();
s32 func_80205EBC();
s32 func_80224CA8();
s32 func_80231A24();
s32 func_803036F8();
s32 func_80309B08();
s32 func_8030A92C();
extern s32 D_80323FA4;
extern s32 D_80323FB8;
extern f32 D_8033FC00;
extern f32 D_8033FC04;
extern u8 D_80348B9F;

s32 func_80294724(void *arg0, void *arg1, f32 arg2) {
    s32 sp34[16];
    s32 sp5C;
    s32 temp_v0;
    s32 *__base_D_80323FB8;

    __base_D_80323FB8 = &D_80323FB8;

    func_80231A24(&D_80323FA4);
    temp_v0 = (*(s32 *)((s8 *)arg0 + 0x70));
    (*(s32 **)((s8 *)arg0 + 0x14)) = arg1;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    (*(f32 *)((s8 *)arg0 + 0x18)) = arg2;
    switch (temp_v0) {
        case 1:
            (*(s32 *)((s8 *)arg0 + 0x24)) = 0xC;
            sp5C = 7;
            func_80224CA8(0x47);
            func_80224CA8(0x31);
            break;
        case 2:
            (*(s32 *)((s8 *)arg0 + 0x24)) = 4;
            sp5C = 5;
            func_80224CA8(0x38);
            func_80224CA8(0x2F);
            break;
        case 3:
            (*(s32 *)((s8 *)arg0 + 0x24)) = 7;
            sp5C = 4;
            func_80224CA8(0x41);
            func_80224CA8(0x2E);
            break;
    }
    func_8030A92C();
    func_80224CA8(0x11);
    func_80224CA8(0x12);
    func_80224CA8(0x13);
    func_80224CA8(0x15);
    func_80224CA8(0x3F);
    func_80224CA8(0x2C);
    func_80224CA8(0x2B);
    func_80224CA8(0x24);
    func_80224CA8(0x23);
    func_80205AA0(0, 0xB);
    do { func_80205EBC(0, (*(s32 *)((s8 *)arg0 + 0x24))); } while (0);
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x7168)) = sp5C;
    if (sp5C >= 0) {
        func_80205E0C(0, sp5C);
    }
    func_80205C7C(0, 0xC0800000, 0x40800000, 0xBFE00000, 1.75f, 10.0f, D_8033FC00);
    func_80205D70(0, 0x10, 0x130, 0x78, 0xE0);
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71B4)) = 0.5f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71B8)) = 0.5f;
    func_80205AA0(1, 0xB);
    func_80205EBC(1, (*(s32 *)((s8 *)arg0 + 0x24)));
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x7168)) = sp5C;
    if (sp5C >= 0) {
        func_80205E0C(1, sp5C);
    }
    func_80205C7C(1, 0xC0800000, 0x40800000, 0xBFE00000, 1.75f, 10.0f, D_8033FC04);
    func_80205D70(1, 0x10, 0x130, 0x10, 0x78);
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71BC)) = 0.5f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C0)) = 0.5f;
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x716C)) = 1;
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x716D)) = 0x64;
    (*(s32 *)((s8 *)(&sp34[0]) + 0)) = (*(s32 *)((s8 *)(*__base_D_80323FB8) + 0));
    (*(s32 *)((s8 *)(&sp34[0]) + 4)) = (s32) (*(s32 *)((s8 *)(*__base_D_80323FB8) + 4));
    (*(s32 *)((s8 *)(&sp34[0]) + 8)) = (s32) (*(s32 *)((s8 *)(*__base_D_80323FB8) + 8));
    (*(s32 *)((s8 *)(&sp34[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)(*__base_D_80323FB8) + 0xC));
    (*(s32 *)((s8 *)(&sp34[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)(*__base_D_80323FB8) + 0x10));
    (*(s32 *)((s8 *)(&sp34[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)(*__base_D_80323FB8) + 0x14));
    (*(s32 *)((s8 *)(&sp34[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)(*__base_D_80323FB8) + 0x18));
    func_803036F8((*(s32 **)((s8 *)arg0 + 0x14)) + 0x6B8, 0x12, (&sp34[0])[D_80348B9F]);
    func_80309B08(0, 0, 0);
    return 1;
}
