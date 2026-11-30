/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80224CA8(s32);                     /* extern */
s32 func_80228DE0(s32);                         /* extern */
s32 func_802CFE58(s32, s32, s32, s32, s32); /* extern */
s32 func_803023CC(s32);                         /* extern */
s32 func_80302AB0(s32);                         /* extern */
s32 func_80309B08(s32, s32, s32);   /* extern */
extern s32 D_8032AA74;
extern u8 D_8032AA80;
extern s32 D_80348B50;

s32 func_8029DDD8(u8 *arg0) {
    s32 sp34;
    
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v0;
    u8 temp_t2;
    

    sp34 = D_8032AA74;
    func_80228DE0(arg0 + 0x74);
    (*(s8 *)((s8 *)arg0 + 0xB5)) = 0;
    (*(s8 *)((s8 *)arg0 + 0xB7)) = 0;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    func_80224CA8(6);
    temp_a0 = sp34 + 0x8F4;
    sp34 = temp_a0;
    func_80302AB0(temp_a0);
    func_803023CC(temp_a0);
    func_802CFE58(2, 0, 1, 0, 1);
    if ((*(u8 *)((s8 *)arg0 + 0xB4)) == 2) {
        (*(u8 *)((s8 *)arg0 + 0xB6)) = (u8) (*(u8 *)((s8 *)&D_80348B50 + 0x48));
        if (D_8032AA80 == 1) {
            temp_t2 = (*(u8 *)((s8 *)&D_80348B50 + 0x66)) + 1;
            temp_a0_2 = temp_t2 & 0xFF;
            do { temp_a0 = temp_a0_2; } while (0);
            (*(u8 *)((s8 *)&D_80348B50 + 0x66)) = temp_t2;
            if (temp_a0_2 >= 4) {
                temp_t2 = temp_a0_2 - 1;
                (*(u8 *)((s8 *)&D_80348B50 + 0x66)) = temp_t2;
                var_v0 = temp_t2 & 0xFF;
            }
            if (var_v0 == 3) {
                (*(u8 *)((s8 *)&D_80348B50 + 0x5C)) = (u8) ((*(u8 *)((s8 *)&D_80348B50 + 0x5C)) | 0x10);
            }
        }
    }
    func_80309B08(0, 0, 0);
    return 1;
}
