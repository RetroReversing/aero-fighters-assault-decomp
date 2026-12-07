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

void func_8021E66C(s32); /* matched callee */
void func_802EA070(char *, int); /* matched callee */
s32 func_803032A8(s32); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK func_8021E87C(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32);   /* extern */
extern M2C_UNK D_803287D4;
extern M2C_UNK D_803287D8;

s32 func_802F3F2C(s8 *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    s32 __repair_store_0;

    f32 __repair_store_1;

    M2C_UNK sp2C; s32 sp28 ;

    func_8021E66C(7);
    
    if (arg5 < 0) {
        arg5 = 0;
    }
    if (arg2 < arg5) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, f32 *, 0xC8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
        if (M2C_FIELD(arg0, s32 *, 0x158) > 0) {
            M2C_FIELD(arg0, s32 *, 0x158) = (s32) (arg2 * 0);
        }
        arg5 = arg2;
        func_802EA070(arg0, (*(&arg1)));
        
    }
    if (arg5 == arg2) {
        func_8023072C(&sp2C, &D_803287D4, arg6);
    } else {
        func_8023072C(&sp2C, &D_803287D8, arg5);
    }
    __repair_store_0 = (func_8022FF90(&sp2C) % 8); sp28 = 8 - __repair_store_0;
    update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
    func_8021E87C((sp28 * 9) + arg3, arg4 - 7, &sp2C);
    func_8021EC9C();
    if ((M2C_FIELD(arg0, f32 *, 0xC8) > 1.0f) && ((f64) M2C_FIELD(arg0, f32 *, 0xCC) <= 0.0)) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x158));
        if (M2C_FIELD(arg0, u8 *, 0xC0) != 0) {
            func_803032A8((s32) (arg0 + 0x180));
        }
        sp28 = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + M2C_FIELD(arg0, s32 *, 0x158));
        __repair_store_1 = (f32) M2C_FIELD(arg0, f32 *, 0xD0);
        M2C_FIELD(arg0, s32 *, 0xA0) = sp28;
        M2C_FIELD(arg0, f32 *, 0xCC) = __repair_store_1;
    }
    return 1;
}
