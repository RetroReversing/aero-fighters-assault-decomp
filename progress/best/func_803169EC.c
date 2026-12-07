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

void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
s32 func_803021B8(s32, s32, M2C_UNK, s32, s32);     /* extern */
M2C_UNK func_80302394(s32, s32);                    /* extern */
M2C_UNK func_80302558(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_803025AC(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_803026EC(s32, s32, M2C_UNK);           /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
s32 func_803173BC(void *);                          /* extern */
s32 func_80317D90(void *);                          /* extern */
extern s32 D_8032AA74;
extern u8 D_8032B704;

void func_803169EC(s32 arg0_in, u8 arg1) {
  s32 sp74;
    s32 arg0;
                                
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 __repair_unused_frame_6;
    s32 __repair_unused_frame_7;
    void *sp70;
    M2C_UNK sp30;
    s32 sp28;
    s32 sp24;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0_2;
    u8 *temp_v0;
    void *temp_v1;
    u8 *__base_D_8032B704;
  arg0 = arg0_in;

    __base_D_8032B704 = &D_8032B704;

    sp74 = D_8032AA74;
    temp_v0 = func_802AEDD4(D_8032AA74, 1);
    sp70 = temp_v0;
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, &sp30);
    if ((func_80317D90(sp70) != 0) && (func_803173BC(sp70) == 0) && (arg1 != (*__base_D_8032B704))) {
        if (arg1 != 0) {
            temp_v0_2 = func_80305E10(0x12C, 0);
            temp_a0 = (sp74 + 0x8F4);
            temp_a1 = arg0 + 0x1B8;
            sp24 = temp_a1;
            sp28 = temp_a0;
            if (func_803021B8(temp_a0, temp_a1, 0x29, temp_v0_2, 8) != 0) {
                func_803025AC(temp_a0, sp24, 0x3F4CCCCD);
                func_803026EC(sp28, sp24, 0);
            }
            func_80302558(sp28, sp24, &sp30);
        } else {
            func_80302394(sp74 + 0x8F4, arg0 + 0x1B8);
        }
        (*__base_D_8032B704) = arg1;
    }
}
