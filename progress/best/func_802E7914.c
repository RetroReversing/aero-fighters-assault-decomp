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

M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK mtxCopy(void *, M2C_UNK *);           /* extern */
void *getActiveVehicle(s32);                           /* extern */
M2C_UNK setSlotFieldValue(s32, void *, M2C_UNK);        /* extern */
M2C_UNK clearSubObjectState(void *);                      /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 sGameMode;
extern s32 gVehicleManager;
extern f32 D_80343FA8;
extern f32 D_80343FD8;
extern void *D_80343FDC;
typedef struct { f32 field_0; f32 field_1; } __repair_tentative_D_80343FE0;
__repair_tentative_D_80343FE0 D_80343FE0;
extern f32 D_80343FE8;
extern void *D_80343FEC;
extern f32 D_80343FF0;
extern f32 D_80343FF4;
extern f32 D_80343FF8;
extern void *D_80343FFC;
extern f32 D_80344000;
extern f32 D_80344004;
extern f32 D_80344008;
extern f32 D_8034400C;
extern void *D_80344010;

void func_802E7914(u8 *arg0_in) {
    __repair_tentative_D_80343FE0 *__ptr_D_80343FE0 = &D_80343FE0;
  u8 * arg0;
    f32 sp88[3];
    M2C_UNK sp58;
    u8 sp57;
    f32 sp4C[2];
    s32 sp44;
    u8 *sp38;
    s32 temp_t5;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    u8 *temp_v0_7;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_12;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_8;
    void *temp_v1_9;
  arg0 = arg0_in;

    sp57 = 0;
    sp44 = (s32) sGameMode;
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + arg0, &sp58);
    clearSubObjectState(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 4), 3);
    M2C_FIELD(arg0, s8 *, 0x77D) = 1;
    do { if (((M2C_FIELD(arg0, u8 *, 0x1D)) != 0) && (sp44 == 7)) {
        temp_v0_2 = getActiveVehicle(gVehicleManager);
        temp_v1 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x9C)(M2C_FIELD(temp_v1, s16 *, 0x98) + temp_v0_2, &sp58);
        sp57 = 1;
    } else if (sp44 == 0xE) {
        temp_v0_3 = getActiveVehicle(gVehicleManager);
        temp_v1_3 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x6C);
        sp38 = temp_v0_3;
        if (M2C_FIELD(temp_v1_3, s32 (**)(void *), 0x6C)(M2C_FIELD(temp_v1_3, s16 *, 0x68) + temp_v0_3) == 6) {
            temp_v1_4 = M2C_FIELD(sp38, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x9C)(M2C_FIELD(temp_v1_4, s16 *, 0x98) + sp38, &sp58, sp38);
            sp57 = 1;
        }
    } else if (((M2C_FIELD(arg0, u8 *, 0x1D)) != 0) && (sp44 == 0xB)) {
        temp_v0_4 = getActiveVehicle(gVehicleManager);
        temp_v1_5 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0x6C);
        M2C_FIELD(temp_v1_5, M2C_UNK (**)(void *, M2C_UNK *), 0x9C)(M2C_FIELD(temp_v1_5, s16 *, 0x98) + temp_v0_4, &sp58);
        sp57 = 1;
    } } while (0);
    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x770);
    if (temp_a1 != NULL) {
        temp_v0_5 = M2C_FIELD(temp_a1, M2C_UNK **, 0x100);
        M2C_FIELD(temp_a1, s16 *, 0x1B4) = 1;
        M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, void *), 0x7C)(M2C_FIELD(temp_v0_5, s16 *, 0x78) + temp_a1 + 0x50, temp_a1);
    }
    temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x774);
    if (temp_a1_2 != NULL) {
        temp_v0_6 = M2C_FIELD(temp_a1_2, M2C_UNK **, 0x100);
        M2C_FIELD(temp_a1_2, s16 *, 0x1B4) = 1;
        M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, void *), 0x7C)(M2C_FIELD(temp_v0_6, s16 *, 0x78) + temp_a1_2 + 0x50, temp_a1_2);
    }
    if (sp57 == 0) {
        sp4C[1] = sp88[0];
        sp4C[0] = sp88[1];
        math_mtx4Identity(&sp58);
        sp88[0] = sp4C[1];
        sp88[1] = sp4C[0];
        sp88[2] = D_80343FA8;
    }
    temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v1_6 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_v1_6, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v1_6, s16 *, 0xA8) + temp_v0_7, &sp58);
    mtxCopy(arg0 + 0x8F4, &sp58);
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 5) {
        setSlotFieldValue(gVehicleManager, arg0, 5);
    } else {
        setSlotFieldValue(gVehicleManager, arg0, 0xB);
    }
    temp_t5 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s8 *, 0x8F1) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x19B) = 0;
    M2C_FIELD(arg0, s8 *, 0x790) = 0;
    M2C_FIELD(arg0, s8 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0x934) = 0;
    M2C_FIELD(arg0, s8 *, 0x19C) = 0;
    switch (temp_t5) {
    case 3:
        M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343FD8;
        M2C_FIELD(arg0, M2C_UNK **, 0x310) = (void *) D_80343FDC;
        M2C_FIELD(arg0, f32 *, 0x308) = (f32) __ptr_D_80343FE0->field_0;
        temp_v1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
        M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) D_80343FD8;
        M2C_FIELD(arg0, M2C_UNK **, 0x400) = (void *) D_80343FDC;
        M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) __ptr_D_80343FE0->field_1;
        M2C_FIELD(temp_v1_10, M2C_UNK (**)(), 0x1C)(M2C_FIELD(temp_v1_10, s16 *, 0x18) + arg0 + 0x2B8, NULL);
        temp_v1_8 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
        M2C_FIELD(temp_v1_8, M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD(temp_v1_8, s16 *, 0x18) + arg0 + 0x3A8, 0.0f);
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343FE8;
        M2C_FIELD(arg0, M2C_UNK **, 0x310) = (void *) D_80343FEC;
        M2C_FIELD(arg0, f32 *, 0x308) = (f32) D_80343FF0;
        temp_v1_9 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
        M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) D_80343FE8;
        M2C_FIELD(arg0, M2C_UNK **, 0x400) = (void *) D_80343FEC;
        M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) D_80343FF4;
        M2C_FIELD(temp_v1_9, M2C_UNK (**)(), 0x1C)(M2C_FIELD(temp_v1_9, s16 *, 0x18) + arg0 + 0x2B8, 0);
        temp_v1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
        M2C_FIELD(temp_v1_10, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v1_10, s16 *, 0x18) + arg0 + 0x3A8, 0);
        break;
    case 10:
        M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80343FF8;
        M2C_FIELD(arg0, M2C_UNK **, 0x310) = (void *) D_80343FFC;
        M2C_FIELD(arg0, f32 *, 0x308) = (f32) D_80344000;
        temp_v1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
        M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) D_80343FF8;
        M2C_FIELD(arg0, M2C_UNK **, 0x400) = (void *) D_80343FFC;
        M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) D_80344004;
        M2C_FIELD(temp_v1_10, M2C_UNK (**)(void *, void *, M2C_UNK), 0x1C)(D_80343FFC, M2C_FIELD(temp_v1_10, s16 *, 0x18) + arg0 + 0x2B8, 0);
        temp_v1_12 = M2C_FIELD(arg0, M2C_UNK **, 0x458);
        M2C_FIELD(temp_v1_12, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v1_12, s16 *, 0x18) + arg0 + 0x3A8, 0);
        break;
    case 1:
        temp_v1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
        M2C_FIELD(arg0, f32 *, 0x308) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK **, 0x310) = NULL;
        M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_80344008;
        M2C_FIELD(temp_v1_10, M2C_UNK (**)(), 0x1C)(M2C_FIELD(temp_v1_10, s16 *, 0x18) + arg0 + 0x2B8, NULL);
        break;
    case 11:
        temp_v1_10 = M2C_FIELD(arg0, M2C_UNK **, 0x368);
        M2C_FIELD(arg0, f32 *, 0x308) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x30C) = (f32) D_8034400C;
        M2C_FIELD(arg0, M2C_UNK **, 0x310) = (void *) D_80344010;
        M2C_FIELD(temp_v1_10, M2C_UNK (**)(), 0x1C)(M2C_FIELD(temp_v1_10, s16 *, 0x18) + arg0 + 0x2B8, NULL);
        break;
    }
    M2C_FIELD(arg0, s8 *, 0x541) = 1;
}
