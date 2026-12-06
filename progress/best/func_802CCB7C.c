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

s32 func_80223FC4();
void func_802B183C();
s32 func_802CD1F4();
s32 func_802CA0CC();
s32 func_802CB998();
extern s8 D_8032AA80;

s32 func_802CCB7C(void *arg0) {
    u8 sp1F;
    s32 var_v1;
    u8 temp_t7;

    sp1F = 1;
    func_802CB998(arg0, 1);
    var_v1 = 1;
    if ((func_80223FC4(0, 0x1000) != 0) || (sp1F = 1, var_v1 = 1, (func_80223FC4(0, 0x8000) != 0))) {
        temp_t7 = M2C_FIELD(arg0, u8 *, 0x1B);
        switch (temp_t7) {
        case 0:
            D_8032AA80 = 0x10;
            var_v1 = 0;
            break;
        case 1:
            D_8032AA80 = 0x11;
            var_v1 = 0;
            break;
        case 3:
            D_8032AA80 = 0x12;
            var_v1 = 0;
            break;
        case 4:
            D_8032AA80 = 0x13;
            var_v1 = 0;
            break;
        case 6:
            D_8032AA80 = 0x14;
            var_v1 = 0;
            break;
        case 8:
            D_8032AA80 = 0x15;
            var_v1 = 0;
            break;
        case 9:
            D_8032AA80 = 0x16;
            var_v1 = 0;
            break;
        case 5:
            D_8032AA80 = 0x17;
            var_v1 = 0;
            break;
        case 2:
            D_8032AA80 = 0x18;
            var_v1 = 0;
            break;
        case 7:
            D_8032AA80 = 0x19;
            var_v1 = 0;
            break;
        case 10:
            D_8032AA80 = 0x1A;
            var_v1 = 0;
            break;
        }
    } else {
        sp1F = 1;
        var_v1 = 1;
        if (func_80223FC4(0, 0x4000) != 0) {
            sp1F = 1;
            func_802B183C(M2C_FIELD(arg0, s32 *, 8));
            func_802CA0CC(arg0);
            var_v1 = 1;
        }
    }
    if (var_v1 == 0) {
        func_802B183C(M2C_FIELD(arg0, s32 *, 8));
        var_v1 = func_802CD1F4(arg0, 8) & 0xFF;
    }
    return var_v1 & 0xFF;
}
