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

s32 func_802FBE2C();
u32 func_8030A0C8();
s32 func_8030A814();

void func_802FBC84(void *arg0) {
    u32 sp44;
    s32 __repair_unused_frame_0;
    s32 sp34;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    sp44 = func_8030A0C8();
    temp_s0 = func_8030A814(arg0, 0xA) & 0xFF;
    temp_s3 = func_8030A814(0xB) & 0xFF;
    func_802FBE2C(arg0, 0, 0);
    func_802FBE2C(arg0, 1, 1);
    func_802FBE2C(arg0, 2, 2);
    func_802FBE2C(arg0, 3, 3);
    var_s2 = 4;
    if (temp_s0 != 0)
    {
        func_802FBE2C(arg0, 4, 4);
        var_s2 = 5;
    }
    var_s1 = 6;
    var_s1 = 6;
    if (temp_s3 != 0)
    {
        
        func_802FBE2C(arg0, 5, var_s2);
        var_s2 += 1;
    }
    switch (sp44)
    {
    case 0:
        sp34 = 0;
        break;
    case 1:
        var_s3 = 1;
        sp34 = var_s3;
        break;
    case 2:
    case 9:
        var_s3 = 2;
        sp34 = var_s3;
        break;
    case 3:
        var_s3 = 3;
        sp34 = var_s3;
        break;
    case 4:
    case 8:
        var_s3 = 4;
        sp34 = var_s3;
        break;
    case 5:
    case 10:
        var_s3 = 5;
        sp34 = var_s3;
        break;
    case 6:
    case 7:
    case 11:
        var_s3 = 6;
        sp34 = var_s3;
        break;
    }
    var_s0 = 0;
    if (sp34 > 0)
    {
        do
        {
            func_802FBE2C(arg0, var_s1, var_s2);
            var_s0 += 1;
            var_s1 += 1;
            var_s2 += 1;
        } while (var_s0 != sp34);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_s2;
}
