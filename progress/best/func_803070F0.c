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

M2C_UNK func_803021B8(s32, void *, u8, s32, s32);   /* extern */
M2C_UNK func_80302394(s32, void *);         /* extern */
s32 func_80305E10(M2C_UNK,  M2C_UNK); /* extern */
extern s32 D_8032B734;

void func_803070F0(u8 *arg0, s32 arg1) {
int *__repair_home1 = &arg1;
u8 temp;

    temp = M2C_FIELD(arg0, u8 *, 0x380);
    if (temp != 0xFF) {
        if ((*__repair_home1) & 0xFF) {
            func_803021B8(D_8032B734 + 0x8F4, arg0 + 0x384, M2C_FIELD(arg0, u8 *, 0x380), func_80305E10(0x1F4,  0xFA), 8);
            return;
        }
        func_80302394(D_8032B734 + 0x8F4, arg0 + 0x384);
    }
}
