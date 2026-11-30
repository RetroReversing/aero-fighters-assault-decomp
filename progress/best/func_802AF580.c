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

s32 func_80213490(s32, M2C_UNK32, M2C_UNK32, s32, M2C_UNK32, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_80213BA8(s32, M2C_UNK32, M2C_UNK32, s32, M2C_UNK32, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_80214E7C(M2C_UNK32, M2C_UNK32, s32, M2C_UNK32, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_802A93AC(void *, s32, s32, s32, f32, s32, s32); /* extern */
s32 func_802A9928(void *, s32, s32, void *, s32, s32); /* extern */
f32 func_802CF8D4(void *, M2C_UNK *);               /* extern */
M2C_UNK func_803034F8(void *);                      /* extern */
s32 func_80308728(s32);                             /* extern */
void *func_80318350(void *);                        /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_8032AA80;

s32 func_802AF580(u8 *arg0, void *arg1, M2C_UNK32 arg2, s32 arg3, f32 arg4, s32 arg5, u8 arg6) {
    s32 sp8C;
    M2C_UNK sp88;
    M2C_UNK sp84;
    s32 sp80;
    M2C_UNK sp38;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;
    u8 *temp_v0_4;
    void *temp_v1;

    var_s1 = 0;
    temp_v0 = func_80308728(M2C_FIELD(arg0, s32 *, 0x65FC));
    sp80 = temp_v0;
    if (temp_v0 != -1) {
        temp_v0_2 = func_80213BA8(func_80308728(M2C_FIELD(arg0, s32 *, 0x65FC)), M2C_FIELD(arg1, M2C_UNK32 *, 0x30), M2C_FIELD(arg1, M2C_UNK32 *, 0x34), M2C_FIELD(arg1, s32 *, 0x38), arg2, &sp8C, &sp88, &sp84);
        if (temp_v0_2 > 0) {
            var_s1 = func_802A9928(arg0, temp_v0_2, sp8C, arg1, arg5, (s32) arg6);
        }
    }
    temp_v0_3 = func_80214E7C(M2C_FIELD(arg1, M2C_UNK32 *, 0x30), M2C_FIELD(arg1, M2C_UNK32 *, 0x34), M2C_FIELD(arg1, s32 *, 0x38), arg2, &sp8C, &sp88, &sp84);
    if (temp_v0_3 > 0) {
        var_s1 = func_802A93AC(arg0, temp_v0_3, sp8C, arg3, arg4, arg5, (s32) arg6);
    }
    if ((var_s1 == 0) && (D_8032AA80 == 7)) {
        var_s1 = func_80213490(sp80, M2C_FIELD(arg1, M2C_UNK32 *, 0x30), M2C_FIELD(arg1, M2C_UNK32 *, 0x34), M2C_FIELD(arg1, s32 *, 0x38), arg2, &sp8C, &sp88, &sp84);
    }
    if ((arg5 == 4) && (var_s1 != 0) && (var_s1 != 1) && (var_s1 != 5)) {
        math_mtx4Identity(&sp38);
        temp_v0_4 = func_80318350(arg0 + 0x365C);
        temp_v1 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0_4, &sp38);
        if (func_802CF8D4(arg1, &sp38) > 1000.0f) {
            func_803034F8(arg0 + 0x3230);
        }
    }
    return var_s1;
}
