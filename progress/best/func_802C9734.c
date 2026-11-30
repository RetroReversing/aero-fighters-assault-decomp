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
s32 func_80205E0C();
s32 func_80205EBC();
s32 func_80223E48();
s32 func_80224CA8();
s32 func_80228DE0();
s32 func_802AFFF8();
s32 func_802D0154();
s32 func_803036F8();
s32 func_80309CC8();
s32 math_mtx4Identity();
extern s32 D_80326ED4;
extern f32 D_803422F0;
extern f32 D_803422F4;
extern f32 D_803422F8;
extern u8 D_80348B9F;

s32 func_802C9734(void *arg0, void *arg1, f32 arg2) {
    s32 sp24[16];
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    f32 sp7C[2];
    s32 sp48;

    math_mtx4Identity(&sp48);
    (*(s32 **)((s8 *)arg0 + 0x70)) = arg1;
    (*(f32 *)((s8 *)arg0 + 0x18)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    func_80224CA8(0x23);
    func_80224CA8(0xD);
    func_80224CA8(0x2F);
    func_80224CA8(0x38);
    func_80205AA0(0, 3);
    func_80205EBC(0, 4);
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x70)) + 0x7168)) = 5;
    func_80205E0C(0, 5);
    sp7C[0] = D_803422F4;
    sp7C[1] = D_803422F8;
    func_802D0154(&sp48, 0x3DC71899, 0x7A);
    func_802D0154(&sp48, 0xBC0C1E2E, 0x78);
    func_80228DE0((*(s32 **)((s8 *)arg0 + 0x70)) + 0x4DD4, &sp48);
    func_802AFFF8((*(s32 **)((s8 *)arg0 + 0x70)), 0x41F00000);
    (*(s32 *)((s8 *)(&sp24[0]) + 0)) = (*(s32 *)((s8 *)D_80326ED4 + 0));
    (*(s32 *)((s8 *)(&sp24[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_80326ED4 + 4));
    (*(s32 *)((s8 *)(&sp24[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_80326ED4 + 8));
    (*(s32 *)((s8 *)(&sp24[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_80326ED4 + 0xC));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_80326ED4 + 0x10));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_80326ED4 + 0x14));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_80326ED4 + 0x18));
    func_803036F8((*(s32 **)((s8 *)arg0 + 0x70)) + 0x6B8, 0x17, (&sp24[0])[D_80348B9F]);
    func_80309CC8(0, 0, 0);
    func_80223E48();
    return 1;
}
