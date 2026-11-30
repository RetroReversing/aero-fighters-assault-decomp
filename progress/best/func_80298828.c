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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205E0C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205EBC(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022A210(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802977C0(void *);                      /* extern */
M2C_UNK func_802979B0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80297D2C(void *, s32);                 /* extern */
M2C_UNK func_802AA418(void *, void *, M2C_UNK);     /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802B1DE8(void *);                      /* extern */
M2C_UNK func_802B21A4(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_80318784(void *);                          /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

s32 func_80298828(u8 *arg0, s32 arg1, M2C_UNK arg2, u8 *arg3) {
    M2C_UNK sp38;
    void *sp2C;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    func_80224CA8(0x4E);
    func_80205AA0(0, 3);
    func_80205E0C(0, 4);
    func_80205EBC(0, 9);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x7168) = 4;
    func_80205E0C(0, 4);
    temp_a0 = arg0 + 0x61C;
    sp2C = temp_a0;
    func_802B1DE8(temp_a0);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x7BC);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1, s16 *, 0xB0) + arg0 + 0x61C, 2);
    func_80318C1C(temp_a0, 0x43340000);
    func_802B21A4(temp_a0, 0, 0, 0, 500.0f);
    func_802B21A4(temp_a0, 1, 0x447A0000, 0, 500.0f);
    func_802AA418(M2C_FIELD(arg0, M2C_UNK **, 0x14), sp2C, 0);
    temp_a0_2 = arg0 + 0xCF0;
    sp2C = temp_a0_2;
    func_802977C0(temp_a0_2);
    math_mtx4Identity(&sp38);
    func_8022A0D0(&sp38, 0x42F80000, 0xC3B40000, 0x44040000);
    func_802D0154(&sp38, 0x40490FE0, 0x7A);
    func_802D0154(&sp38, 0x3D8EFA39, 0x78);
    func_8022A210(&sp38, 0x3F800000, 0x40800000, 0x3F800000);
    func_802979B0(sp2C, &sp38);
    func_80297D2C(arg0, func_80318784(arg3));
    temp_v1_2 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + arg3, 4, arg3);
    func_80318D84(arg3, 0, 0xC57A0000, 0x44160000);
    func_80318C1C(arg3, 0);
    M2C_FIELD(arg0, s8 *, 0xB74) = 1;
    temp_v0 = func_802AED6C(arg1, 1);
    M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x78) & ~0x1000);
    func_802BCEA0(temp_v0);
    return 1;
}
