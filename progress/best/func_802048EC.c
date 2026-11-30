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

M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK alInit(M2C_UNK *, void *);                  /* extern */
M2C_UNK alLink(void *, void *);                     /* extern */
s32 func_80236F80(M2C_UNK);                         /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, u16); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern s32 D_80000300;
extern M2C_UNK D_80257628;
extern M2C_UNK D_80257630;
extern M2C_UNK D_80257634;
extern M2C_UNK D_80257640;
extern M2C_UNK D_802577F0;
extern M2C_UNK D_80257808;
extern M2C_UNK D_80257828;
extern M2C_UNK D_80257840;
extern M2C_UNK D_80257860;
extern M2C_UNK D_8025B8B0;
extern u8 *D_8025B8BC;
extern s32 D_8025B8C4;
extern s32 D_8025B8C8;
extern s32 D_8025B8CC;
extern M2C_UNK D_8025B8D8;
extern M2C_UNK *D_8025B8F0;
extern M2C_UNK D_8025B8F8;
extern M2C_UNK D_8025B910;
extern M2C_UNK D_80280BC0;
extern M2C_UNK func_80204C90;
extern M2C_UNK func_80205204;

void func_802048EC(void *arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    f32 sp40;
    M2C_UNK *temp_t6;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v1;
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    f32 var_fv0;
    s32 temp_ft3;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    u8 *temp_a1;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_80205204;
    temp_v0 = func_80236F80(0x5622);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_v0;
    if (D_80000300 == 0) {
        var_fv0 = ((f32) temp_v0 * 1.0f) / 50.0f;
        goto block_6;
    }
    if (D_80000300 == 1) {
        var_fv0 = ((f32) M2C_FIELD(arg0, s32 *, 0x18) * 1.0f) / 60.0f;
        goto block_6;
    }
    if (D_80000300 == 2) {
        var_fv0 = ((f32) M2C_FIELD(arg0, s32 *, 0x18) * 1.0f) / 60.0f;
block_6:
        sp40 = var_fv0;
    }
    temp_ft3 = (s32) sp40;
    var_v0 = temp_ft3;
    D_8025B8C8 = temp_ft3;
    if ((f32) var_v0 < sp40) {
        var_v0 = temp_ft3 + 1;
        D_8025B8C8 = var_v0;
    }
    if (var_v0 & 0xF) {
        var_v0 = (var_v0 & ~0xF) + 0x10;
        D_8025B8C8 = var_v0;
    }
    D_8025B8C4 = var_v0 - 0x10;
    D_8025B8CC = var_v0 + 0x74;
    alInit(&D_80257860, arg0);
    M2C_FIELD(D_8025B8BC, s32 *, 4) = 0;
    var_s2 = 0;
    var_s1 = 0;
    M2C_FIELD(D_8025B8BC, s32 *, 0) = 0;
    if ((M2C_FIELD(&D_80280BC0, u16 *, 0x3C) - 1) > 0) {
        do {
            temp_a1 = var_s1 + D_8025B8BC;
            alLink(temp_a1 + 0x14, temp_a1);
            var_s2 += 1;
            M2C_FIELD((D_8025B8BC + var_s1), M2C_UNK **, 0x10) = alHeapDBAlloc(0, 0, M2C_FIELD(arg0, s32 *, 0x14), 1, 0x800);
            var_s1 += 0x14;
        } while (var_s2 < (M2C_FIELD(&D_80280BC0, u16 *, 0x3C) - 1));
    }
    var_s0 = &D_80257628;
    M2C_FIELD((D_8025B8BC + (var_s2 * 0x14)), M2C_UNK **, 0x10) = alHeapDBAlloc(0, 0, M2C_FIELD(arg0, s32 *, 0x14), 1, 0x800);
    do {
        var_s0 += 4;
        M2C_FIELD(var_s0, M2C_UNK **, -4) = alHeapDBAlloc(0, 0, M2C_FIELD(arg0, s32 *, 0x14), 1, M2C_FIELD(&D_80280BC0, u16 *, 0x38) * 8);
    } while ((u32) var_s0 < (u32) &D_80257630);
    var_s0_2 = &D_80257628;
    do {
        temp_v0_2 = alHeapDBAlloc(0, 0, M2C_FIELD(arg0, s32 *, 0x14), 1, 0x80);
        M2C_FIELD(var_s0_2, M2C_UNK **, 8) = temp_v0_2;
        M2C_FIELD(temp_v0_2, s16 *, 0x60) = 2;
        temp_v1 = M2C_FIELD(var_s0_2, M2C_UNK **, 8);
        M2C_FIELD(temp_v1, M2C_UNK **, 0x64) = temp_v1;
        temp_t6 = M2C_FIELD(var_s0_2, M2C_UNK **, 8);
        var_s0_2 += 4;
        M2C_FIELD(temp_t6, M2C_UNK **, 0) = alHeapDBAlloc(0, 0, M2C_FIELD(arg0, s32 *, 0x14), 1, D_8025B8CC * 4);
    } while (var_s0_2 != &D_80257634);
    osCreateMesgQueue(&D_80257828, &D_80257840, 8U);
    osCreateMesgQueue(&D_802577F0, &D_80257808, 8U);
    osCreateMesgQueue(&D_8025B8D8, D_8025B8F0, M2C_FIELD(&D_80280BC0, u16 *, 0x3C));
    osCreateMesgQueue(&D_8025B8F8, &D_8025B910, 1U);
    osCreateThread(&D_80257640, 3, &func_80204C90, 0, &D_8025B8B0, (*__repair_home1));
    osStartThread(&D_80257640);
}
