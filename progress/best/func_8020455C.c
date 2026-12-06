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

void func_802011EC(void); /* matched callee */
s32 func_80204530(void); /* matched callee */
void func_802238F0(s32); /* matched callee */
s32 func_8022BA58(s32); /* matched callee */
M2C_UNK alCSPNew(s32, M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK alHeapInit(M2C_UNK *, s32, s32);            /* extern */
M2C_UNK alSeqFileNew(M2C_UNK *, s32);               /* extern */
M2C_UNK alSndpNew(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_802000A0();                            /* extern */
M2C_UNK func_80203930();                            /* extern */
M2C_UNK func_802048EC(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_80223840(s32);                             /* extern */
M2C_UNK func_80223B30(s32, M2C_UNK, s32 *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8022B460(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_8022B780(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80231A24(); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_8024E5AC;
extern s32 D_8024E5B0;
extern s32 D_8024E5B4;
extern M2C_UNK D_8024E5B8;
extern M2C_UNK D_80252860;
extern M2C_UNK D_8025288C;
extern s32 D_8025B8BC;
extern s32 D_8025B8D0;
extern s32 D_8025B8F0;
extern M2C_UNK D_8025B8F8;
extern M2C_UNK D_8025B918;
extern M2C_UNK D_8025B928;
extern M2C_UNK D_8025B950;
extern M2C_UNK D_8025B970;
extern M2C_UNK *D_8025B98C;
extern M2C_UNK *D_8025B990;
extern s32 D_80275244;
extern u16 D_80280BFC;

void func_8020455C(void) {
    s32 sp4A;
    s32 sp16C;
    s32 sp168;
    M2C_UNK sp58;
    s32 sp54;
    M2C_UNK sp48;
    s32 sp40;
    M2C_UNK *temp_v0_6;
    M2C_UNK *var_v1;
    s16 temp_a2;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    sp40 = func_80204530();
    func_80231A24(&D_80252860, sp40, func_80204530() + 0x80000400, 0x80000400);
    temp_v0 = func_8022BA58(D_80280BFC * 0x14);
    D_8025B8BC = temp_v0;
    func_8022B780(temp_v0, 0, D_80280BFC * 0x14);
    temp_v0_2 = func_8022BA58(D_80280BFC * 0x18);
    D_8025B8D0 = temp_v0_2;
    func_8022B780(temp_v0_2, 0, D_80280BFC * 0x18);
    temp_v0_3 = func_8022BA58(D_80280BFC * 4);
    D_8025B8F0 = temp_v0_3;
    func_8022B780(temp_v0_3, 0, D_80280BFC * 4);
    func_802011EC();
    func_802000A0();
    func_80203930();
    func_8022B780(D_8024E5AC, 0, func_80204530());
    alHeapInit(&D_8025B918, D_8024E5AC, func_80204530());
    M2C_FIELD(&D_8025B928, s32 *, 0) = 0x20;
    M2C_FIELD(&D_8025B928, s32 *, 4) = 0x20;
    M2C_FIELD(&D_8025B928, s32 *, 8) = 0x100;
    M2C_FIELD(&D_8025B928, s32 *, 0x10) = 0;
    M2C_FIELD(&D_8025B928, s8 *, 0x1C) = 6;
    M2C_FIELD(&D_8025B928, s32 *, 0x18) = 0;
    M2C_FIELD(&D_8025B928, M2C_UNK **, 0x14) = &D_8025B918;
    if ((6 & 0xFF) == 6) {
        M2C_MEMCPY_ALIGNED(&sp58, &D_8024E5B8, 0x108);
        M2C_FIELD(&D_8025B928, M2C_UNK **, 0x20) = &sp58;
    }
    func_802048EC(&D_8025B928, 0x6E);
    M2C_FIELD(&D_8025B950, s32 *, 0) = 0x10;
    M2C_FIELD(&D_8025B950, s32 *, 4) = 0x100;
    M2C_FIELD(&D_8025B950, s8 *, 8) = 0x10;
    M2C_FIELD(&D_8025B950, M2C_UNK **, 0xC) = &D_8025B918;
    M2C_FIELD(&D_8025B970, s32 *, 0) = 0x10;
    M2C_FIELD(&D_8025B970, s32 *, 4) = 0x100;
    M2C_FIELD(&D_8025B970, M2C_UNK **, 8) = &D_8025B918;
    alSndpNew(D_8024E5B4, &D_8025B970, &D_8025B950, &D_8025B918);
    alCSPNew(D_8024E5B0, &D_8025B950, &D_8025B950);
    osSendMesg(&D_8025B8F8, 0, 1);
    if (D_80275244 != 0) {
        temp_v0_4 = func_80223840(D_80275244);
        sp54 = temp_v0_4;
        func_80223B30(temp_v0_4, 0, &sp16C, 0x53455153, 0, 2);
        func_802238F0(sp54);
        func_8022B460(&sp48, sp16C, 8);
        temp_v0_5 = (sp4A * 8) + 4;
        sp168 = temp_v0_5;
        temp_v0_6 = alHeapDBAlloc(0, 0, &D_8025B918, 1, temp_v0_5);
        D_8025B98C = temp_v0_6;
        func_8022B460(temp_v0_6, sp16C, sp168);
        alSeqFileNew(D_8025B98C, sp16C);
        var_v0 = 0;
        temp_a2 = M2C_FIELD(D_8025B98C, s16 *, 2);
        var_v1 = D_8025B98C;
        if (temp_a2 > 0) {
            do {
                temp_a0 = M2C_FIELD(var_v1, s32 *, 8);
                var_v0 += 8;
                if (temp_a0 >= var_s0) {
                    var_s0 = temp_a0;
                }
                var_v1 += 2;
            } while (var_v0 < (temp_a2 * 8));
        }
        if (var_s0 & 1) {
            var_s0 += 1;
        }
        D_8025B990 = alHeapDBAlloc(0, 0, &D_8025B918, 1, var_s0);
        return;
    }
    func_80231A24(&D_8025288C);
}
