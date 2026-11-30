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

s32 func_802AB26C(s32, s32, s32 *, s32);    /* extern */
s32 func_802CEF48(s32, s32, s32, s32, s32 *, s32 *); /* extern */
s32 func_802D0154(s32 *, s32, s32);     /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern s32 D_8033E63C;

void func_802E8AB0(void *arg0, s32 arg1) {
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    
    s32 temp_v0;

    temp_v0 = (*(s32 *)((s8 *)arg0 + 0x60));
    if (temp_v0 != 2) {
        if ((temp_v0 != 0) && (temp_v0 != 1) && (temp_v0 != 3) && (temp_v0 != 0x10) && (temp_v0 != 0x1A)) {

        } else {
            temp_v0 = 1;
        }
    } else {
        temp_v0 = 2;
    }
    func_802CEF48(0, (*(s32 *)((s8 *)arg0 + 0xF8)), (*(s32 *)((s8 *)arg0 + 0xFC)), (*(s32 *)((s8 *)arg0 + 0x100)), &sp34, &sp30);
    math_mtx4Identity(&sp38);
    sp68 = (*(volatile s32 *)((s8 *)arg0 + 0xF8));
    sp6C = (*(volatile s32 *)((s8 *)arg0 + 0xFC));
    sp70 = (*(s32 *)((s8 *)arg0 + 0x100));
    func_802D0154(&sp38, sp34, 0x7A);
    func_802D0154(&sp38, sp30, 0x78);
    func_802AB26C(D_8033E63C, arg1, &sp38, temp_v0);
}
