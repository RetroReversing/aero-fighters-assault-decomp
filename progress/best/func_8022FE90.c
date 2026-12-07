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

u16 *func_8022FB4C();                               /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32);              /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80254B4C;
extern M2C_UNK D_80254B74;

void func_8022FE90(s32 arg1_in) {
  s32 arg1;
char *__repair_addr;

    s32 temp_a0;
    u16 *temp_v0;
    void *temp_v1;
  arg1 = arg1_in;
  arg1_in = 0;

    temp_v0 = func_8022FB4C();
    if (temp_v0 != NULL) {
        if (arg1 == 0xFFFF) {
            { *temp_v0 = (u16) arg1; return; }
        }
        temp_v1 = *(s32 *)((temp_a0 = M2C_FIELD(D_8024E710, s32 *, 0x1C)) + (arg1 * 4));
        if (temp_v1 == NULL) {
            func_80231A24(&D_80254B4C, arg1);
            return;
        }
__repair_addr = (char *)(M2C_FIELD(temp_v1, M2C_UNK **, 8));

        if (M2C_FIELD(__repair_addr, u8 *, 4) != M2C_FIELD(M2C_FIELD(*(s32 *)(temp_a0 + (*temp_v0 * 4)), M2C_UNK **, 8), u8 *, 4)) {
            func_80231A24(&D_80254B74, arg1);
            return;
        }
        *temp_v0 = (u16) arg1;
    }
}
