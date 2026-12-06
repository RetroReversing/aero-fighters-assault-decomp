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

s32 func_8028B9E0();
void *SystemHeap_Malloc();
s32 SystemHeap_RunBlockFunc8();
extern char D_803403F0[];
extern s32 func_802C490C;
extern s32 func_80314230;

void *func_8029C0AC(void *arg0) {
    s32 *sp24;
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x152C), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_8028B9E0(var_s0);
        M2C_FIELD(var_s0, s32 **, 0x1A0) = D_803403F0;
        sp24 = &func_802C490C;
        SystemHeap_RunBlockFunc8(var_s0 + 0x300, 6, 0x194, &func_802C490C);
        SystemHeap_RunBlockFunc8(var_s0 + 0xC78, 2, 0x194, &func_802C490C);
        SystemHeap_RunBlockFunc8(var_s0 + 0xFA0, 3, 0x1A0, &func_80314230);
        M2C_FIELD(var_s0, s8 *, 0x14B9) = 0;
        M2C_FIELD(var_s0, u8 *, 0x14E8) = 0xFF;
        M2C_FIELD(var_s0, u8 *, 0x14FC) = 0xFF;
        M2C_FIELD(var_s0, s8 *, 0x14E9) = 0x37;
        M2C_FIELD(var_s0, s8 *, 0x14FD) = 0x37;
        M2C_FIELD(var_s0, s32 *, 0x1518) = 0xFFFF;
        M2C_FIELD(var_s0, s8 *, 0x14BA) = 0;
    }
    return var_s0;
}
