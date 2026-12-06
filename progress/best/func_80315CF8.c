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

M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_802C4950(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *, M2C_UNK), s32, s32); /* extern */
M2C_UNK func_802D6928(void *, M2C_UNK);             /* extern */
M2C_UNK func_8031731C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8031DE2C(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_803471C0;

#define sp28 (*(s32 *)(sp + 0x28))
void func_80315CF8(u8 *arg0, s32 arg1) {
    u8 sp[48];
    void *temp_v0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x1A0) = &D_803471C0;
        func_8021BAE0(M2C_FIELD(arg0, s32 *, 4));
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xEA4);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + arg0 + 0xDF4, 0);
        func_8031DE2C(arg0 + 0xDF4, 2);
        func_802C4950(arg0 + 0xC24, 2);
        sp28 = (s32)func_802C4950;
        SystemHeap_RunBlockFunc1Reverse(arg0 + 0x768, 3, 0x194, func_802C4950, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(arg0 + 0x2AC, 3, 0x194, func_802C4950, 0, 0);
        func_802D6928(arg0 + 0x1A4, 2);
        func_8031731C(arg0, 0);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}
