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

void func_802238F0(s32); /* matched callee */
M2C_UNK alBnkfNew(void *, s32);                     /* extern */
void *alHeapDBAlloc(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
s16 alSndpAllocate(void *, s32);                    /* extern */
s32 func_80223840(s32, s32, u16);                   /* extern */
M2C_UNK func_80223B30(s32, s32 *, s32 *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8022B460(void *, s32, s32);            /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32, u16);         /* extern */
extern void *D_8024E5B4;
extern u8 D_80252908[];
extern M2C_UNK D_8025B918;
extern void *D_8025B97C;
extern void *D_8025B984;
extern u8 *D_8025B988;
extern s32 D_8027523C;
extern u16 D_80280BC6;

void func_80205358(s32 arg0) {
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 temp_a0;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;
    void *temp_t2;
    void *temp_v0_2;

    if ((arg0 >= (s32) D_80280BC6) || (temp_a0 = *(s32 *)(D_8027523C + (arg0 * 4)), (temp_a0 == 0))) {
        func_80231A24(D_80252908, arg0, D_80280BC6);
        return;
    }
    temp_v0 = func_80223840(temp_a0, arg0, D_80280BC6);
    func_80223B30(temp_v0, &sp54, &sp5C, 0x2E43544C, 0, 2);
    func_80223B30(temp_v0, NULL, &sp58, 0x2E54424C, 0, 2);
    func_802238F0(temp_v0);
    temp_v0_2 = alHeapDBAlloc(0, 0, &D_8025B918, 1, sp54);
    func_8022B460(temp_v0_2, sp5C, sp54);
    alBnkfNew(temp_v0_2, sp58);
    temp_t2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 4);
    D_8025B97C = temp_t2;
    D_8025B984 = M2C_FIELD(temp_t2, M2C_UNK **, 0xC);
    temp_s0 = D_8024E5B4;
    D_8025B988 = alHeapDBAlloc(0, 0, &D_8025B918, 1, M2C_FIELD(D_8024E5B4, s32 *, 0x44) * 2);
    var_s1 = 0;
    temp_s3 = M2C_FIELD(D_8025B984, s32 *, 0x10);
    if (M2C_FIELD(D_8024E5B4, s32 *, 0x44) > 0) {
        var_s2 = 0;
        do {
            var_s1 += 1;
            *(D_8025B988 + var_s2) = alSndpAllocate(D_8024E5B4, temp_s3);
            var_s2 += 2;
        } while (var_s1 < M2C_FIELD(D_8024E5B4, s32 *, 0x44));
    }
}
