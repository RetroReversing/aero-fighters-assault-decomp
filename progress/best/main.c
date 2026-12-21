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

M2C_UNK zeroHeapFromResetMark();                            /* extern */
M2C_UNK func_8023E3A0();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK osPiRawReadIo(s32, u8 *);                   /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80100010;
extern M2C_UNK gBootThreadStack;
extern s32 gBootAltModeFlag;
extern M2C_UNK gBootThreadBlock;
extern M2C_UNK func_8023169C;

void main(s32 arg0) {
    s32 *__g_D_80100010 = D_80100010;
    
    s32 sp7C[15];
    u8 sp3C;
    M2C_UNK *var_v0_2;
    s32 var_s1;
    u32 var_v0;
    u8 *var_s0;
    

    var_v0 = 0x800DA800;
    do {
        var_v0 += 4;
        M2C_FIELD(var_v0, s32 *, -4) = 0;
    } while (var_v0 < (u32) __g_D_80100010);
    var_v0 = *__g_D_80100010;
    var_v0_2 = var_v0;
    do {
        { M2C_FIELD(var_v0_2, s32 *, -0xC) = 0;
        do { M2C_FIELD(var_v0_2, s32 *, -8) = 0; M2C_FIELD(var_v0_2, s32 *, -4) = 0; } while (0);
        }
        M2C_FIELD(var_v0_2, s32 *, -0x10) = 0;
    } while (var_v0_2 != (M2C_UNK *)0x80125800);
    func_8023E3A0();
    var_s1 = 0xFFB000;
    var_s0 = &sp3C;
    do {
        osPiRawReadIo(var_s1, var_s0);
        var_s0 += 4;
        var_s1 += 4;
    } while ((s32)var_s0 != (s32)sp7C);
    if (sp3C == 0x2D) {
        if (var_s1 == 0x64) {
            gBootAltModeFlag = 1;
        } else if (var_s1 == 0x7A) {
            zeroHeapFromResetMark();
        }
    }
    osCreateThread(&gBootThreadBlock, 1, &func_8023169C, arg0, &gBootThreadStack, 0xC);
    osStartThread(&gBootThreadBlock);
}
