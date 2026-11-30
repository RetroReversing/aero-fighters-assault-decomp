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

M2C_UNK func_80205BBC(M2C_UNK, void *);             /* extern */
M2C_UNK func_80205F60(M2C_UNK);                     /* extern */
f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_80220340();                            /* extern */
M2C_UNK func_80221BC4();                            /* extern */
f32 func_80222E50();                                /* extern */
s32 func_80223E48();                                /* extern */
s32 func_80223FC4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80291664(void *);                          /* extern */
M2C_UNK func_802A5EC8(void *);                      /* extern */
M2C_UNK func_802A60DC(void *);                      /* extern */
M2C_UNK func_802A65B4(void *);                      /* extern */
M2C_UNK func_802A6700(void *);                      /* extern */
M2C_UNK func_802A6B2C(void *);                      /* extern */
M2C_UNK func_802A71CC(void *);                      /* extern */
M2C_UNK func_802A72E4(void *);                      /* extern */
M2C_UNK func_802A772C(void *);                      /* extern */
M2C_UNK func_802A78B0(void *);                      /* extern */
M2C_UNK func_802A79A0(void *);                      /* extern */
M2C_UNK func_802A7C08(void *);                      /* extern */
M2C_UNK func_802A8148(void *);                      /* extern */
M2C_UNK func_802A8390(void *);                      /* extern */
M2C_UNK func_802A89E0(void *);                      /* extern */
M2C_UNK func_802A9170(void *);                      /* extern */
M2C_UNK func_802AC678(void *, M2C_UNK);             /* extern */
M2C_UNK func_802AFC48(void *);                      /* extern */
s32 func_802AFD20(void *);                          /* extern */
s32 func_802AFD50(void *);                          /* extern */
M2C_UNK func_802CD3F8(void *, void *, void *, void *); /* extern */
M2C_UNK func_802E9B5C(s32);                         /* extern */
M2C_UNK func_802FA278(void *, void *);              /* extern */
M2C_UNK func_80302418(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_80302460(s32);                         /* extern */
M2C_UNK func_80302E54(s32, f32);                    /* extern */
M2C_UNK func_8031762C(void *, void *, void *);      /* extern */
s32 func_80317D90(void *);                          /* extern */
f32 func_80318340(void *);                          /* extern */
M2C_UNK func_8031A6A4();                            /* extern */
extern u8 D_8032AA80;

void func_802AF8D8(u8 *arg0) {
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    void *sp2C;
    void *sp28;
    f32 temp_fv0;
    u8 temp_s3;
    void *temp_s1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a0;
    void *var_s1;
    void *var_s2;

    if (func_80223E48() != 0) {
        sp34 = arg0 + 0x3228;
        sp38 = arg0 + 0x8F4;
        sp3C = arg0 + 0x362C;
        do {
            func_802E9B5C(sp3C);
            func_802AFC48(arg0);
            temp_s3 = D_8032AA80;
            if (M2C_FIELD(arg0, u8 *, 0x4E38) == 0) {
                temp_fv0 = func_80222E50();
                M2C_FIELD(arg0, f32 *, 0x32B0) = temp_fv0;
                M2C_FIELD(arg0, f32 *, 0x32A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x32A8) + temp_fv0);
            }
            func_80302460(sp38);
            func_80302E54(sp34, (f32) func_80207130(0));
            if (func_802AFD50(arg0) != 0) {
                func_802A89E0(arg0);
                if (func_80318340(arg0 + 0x365C) > 0.0f) {
                    func_802A72E4(arg0);
                }
            }
            var_s1 = arg0 + 0x4DD4;
            if (M2C_FIELD(arg0, u8 *, 0x3343) != 0) {
                var_s2 = arg0 + 0x4E3C;
                func_802A71CC(arg0);
                goto block_25;
            }
            func_802A6700(arg0);
            func_802A8148(arg0);
            if (M2C_FIELD(arg0, M2C_UNK **, 0x65FC) != NULL) {
                if (func_802AFD20(arg0) == 0) {
                    func_802A60DC(arg0);
                    func_802A6B2C(arg0);
                    func_802A5EC8(arg0);
                    func_802A79A0(arg0);
                    func_802A65B4(arg0);
                    func_802A772C(arg0);
                    func_802A7C08(arg0);
                    if (M2C_FIELD(arg0, M2C_UNK **, 0x65FC) != NULL) {
                        func_802A8390(arg0);
                        if (M2C_FIELD(arg0, s32 *, 0x4E1C) != 0) {
                            func_802A78B0(arg0);
                        }
                        goto block_14;
                    }
                } else {
block_14:
                    func_8031A6A4();
                    if (M2C_FIELD(arg0, M2C_UNK **, 0x65FC) != NULL) {
                        if ((temp_s3 != 0x1E) && (temp_s3 != 0x20)) {
                            var_s1 = arg0 + 0x4DD4;
                            if (temp_s3 != 0x21) {
                                var_a0 = arg0 + 0x20;
                                goto block_23;
                            }
                        }
                        if ((func_80223FC4(0, 0x1000) != 0) || (var_a0 = arg0 + 0x20, (func_80223FC4(0, 0x8000) != 0))) {
                            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
                            sp28 = arg0 + 0x340C;
                            sp2C = arg0 + 0x3350;
                            M2C_FIELD(temp_v1, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(temp_v1, s16 *, 0x50) + temp_v0);
                            func_802A9170(arg0);
                            M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                            func_802CD3F8(arg0 + 0x32BC, arg0, sp2C, sp28);
                            M2C_FIELD(arg0, u8 *, 0x3343) = 1U;
                        } else {
                            var_s1 = arg0 + 0x4DD4;
block_23:
                            var_s2 = arg0 + 0x4E3C;
                            if (func_80291664(var_a0) != 0) {
                                func_802FA278(arg0 + 0x10, var_s1);
                            }
block_25:
                            func_80220340();
                            func_80302418(sp38, 0, var_s1);
                            func_80205BBC(0, var_s1);
                            func_80205F60(0);
                            if ((func_80317D90(var_s2) != 0) && (temp_s3 == 0xC)) {
                                temp_s1 = arg0 + 0x65B8;
                                if (M2C_FIELD(arg0, s32 *, 0x65B4) != 0xD) {
                                    func_8031762C(var_s2, temp_s1, arg0 + 0x65B4);
                                }
                                func_80205BBC(1, temp_s1);
                                func_80205F60(1);
                            }
                            if (((s32) temp_s3 >= 0x11) && ((s32) temp_s3 < 0x1B)) {
                                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                                if (temp_v0_2 != NULL) {
                                    temp_v1_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x6C);
                                    if (M2C_FIELD(temp_v1_2, s32 (**)(void *), 0x74)(M2C_FIELD(temp_v1_2, s16 *, 0x70) + temp_v0_2) != 0) {
                                        func_80205BBC(1, arg0 + 0x65B8);
                                        func_80205F60(1);
                                    }
                                }
                            }
                            func_802AC678(arg0, 0);
                            func_80221BC4();
                        }
                    }
                }
            }
        } while (func_80223E48() != 0);
    }
}
