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

s32 func_8021E66C();
s32 update_rgba();
s32 func_8021E83C();
s32 func_8021E87C();
s32 func_8022FF90();
s32 func_802CB730();
s32 func_802CB860();
s32 func_802CB914();
extern char D_8032727C[];
extern char D_80327284[];
extern char D_80327290[];
extern char D_803272A8[];
extern char D_803272C4[];

void func_802CA8E4(void *arg0) {
    s32 sp44;
    s32 *temp_s0;
    s32 var_s1;
    s32 var_s3;
    u8 *temp_v0;
    s32 temp;

    func_802CB914(arg0, D_80327284);
    do { func_802CB860(arg0, 0x1E); } while (0);
    temp_v0 = ((*(u8 *)((s8 *)arg0 + 0x1B))) + ((*(s32 *)((s8 *)arg0 + 0x28)));
    if ((s32) *temp_v0 >= 2) {
        *temp_v0 = 1;
    }
    func_8021E66C(0);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8021E87C(0x28, 0x7E, D_80327290);
    func_8021E87C(0x28, 0x74, D_803272A8);
    func_8021E87C(0x28, 0x6A, D_803272C4);
    var_s3 = 0x7B;
    for (var_s1 = 0; ; ) {
        if (sp44 != 0) goto skip_join_1;
         {
            temp = sp44 * 8;
            temp_s0 = D_8032727C + temp + (var_s1 * 4);
            if (func_8022FF90(*temp_s0) != 0) {
                temp_s0 = D_8032727C + temp + (var_s1 * 4);
                { s32 *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); do { do { func_802CB730(arg0, *__fence_temp_s0, var_s3, 0x48, sp44, var_s1); } while (0); } while (0); }
            }
            var_s3 = var_s3 + func_8021E83C(*temp_s0) + 5;
        }
        do { skip_join_1: var_s1 += 1; } while (0);
        if (var_s1 == 2) break;
    }
}
