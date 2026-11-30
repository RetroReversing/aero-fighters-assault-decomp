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

s32 func_80223FC4(s32, s32);                /* extern */
s32 func_802B183C(s32);                         /* extern */
s32 func_802CA0CC(void *);                      /* extern */
s32 func_802CB998(void *arg0, s32);                     /* extern */
s32 func_8030AA50(); /* extern */
s32 func_8030BF18(s32);                     /* extern */
s32 func_8030BFA0(s32);                     /* extern */
extern s32 D_8032AA94;
extern s32 D_8032AAC8;
extern s32 D_80348B50;
extern s32 D_80348B58;
extern s32 D_80348B70;

s32 func_802CC2F4(void *arg0) {
    u8 var_v0;

    func_802CB998(arg0, 1);
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        var_v0 = *(*(u8 **)((s8 *)arg0 + 0x28));
        if (var_v0 == 0) {
            func_8030BF18(0);
            (*(s16 *)((s8 *)&D_80348B50 + 0)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x67)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x68)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x69)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x6A)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x6B)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x5C)) = 0;
            (*(s16 *)((s8 *)&D_80348B70 + 0)) = 0;
            (*(s16 *)((s8 *)&D_80348B70 + 2)) = 0;
            (*(s16 *)((s8 *)&D_80348B70 + 4)) = 0;
            (*(s32 *)((s8 *)&D_80348B58 + 0)) = 0;
            (*(s32 *)((s8 *)&D_80348B58 + 4)) = 0;
            (*(s32 *)((s8 *)&D_80348B58 + 8)) = 0;
            (*(s32 *)((s8 *)&D_80348B50 + 0x30)) = 0;
            (*(s32 *)((s8 *)&D_80348B50 + 0x28)) = 0;
            (*(s32 *)((s8 *)&D_80348B50 + 0x38)) = 0;
            (*(s32 *)((s8 *)&D_80348B50 + 0x40)) = 0;
            (*(s8 *)((s8 *)&D_80348B50 + 0x66)) = 0;
            func_8030AA50(&D_8032AA94, &D_80348B70, &D_80348B58);
            func_8030AA50(&D_8032AAC8);
            func_8030BFA0(0);
            func_802CA0CC(arg0);
            var_v0 = *(*(u8 **)((s8 *)arg0 + 0x28));
        }
        if (var_v0 == 1) {
            func_802CA0CC(arg0);
        }
        func_802B183C((*(s32 *)((s8 *)arg0 + 8)));
    } else if (func_80223FC4(0, 0x4000) != 0) {
        func_802B183C((*(s32 *)((s8 *)arg0 + 8)));
        func_802CA0CC(arg0);
    }
    return 1;
}
