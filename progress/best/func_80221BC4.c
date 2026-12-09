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

M2C_UNK func_80203C18(M2C_UNK, M2C_UNK);            /* extern */
f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_80207210(M2C_UNK);                     /* extern */
s32 func_8022CA28(M2C_UNK *);                       /* extern */
M2C_UNK func_8022D560(); /* extern */
M2C_UNK func_80230F68(M2C_UNK);                     /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
s32 func_80231C58(s32, M2C_UNK *, M2C_UNK *);       /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osWritebackDCache(s32, M2C_UNK);            /* extern */
extern M2C_UNK D_8024C360;
extern f32 D_8024E840[];
extern s32 D_8024E858;
extern s32 D_8024E868;
extern s32 D_8024E86C;
extern u16 D_8024E874;
extern s32 D_8024E878[2];
extern s16 D_8024E884;
extern M2C_UNK (*D_8024E8A8)(s32, s32);
extern M2C_UNK D_802508F0;
extern M2C_UNK D_80253874;
extern M2C_UNK D_802562B0;
extern s32 D_80273B88;
extern s32 D_80273B8C;
extern u8 *D_80273B90;
extern M2C_UNK D_80274380;
extern s32 D_80274388;
extern M2C_UNK D_80274390;
extern void *D_802744BC;
extern M2C_UNK D_802744C0;
extern M2C_UNK D_80274570;
extern M2C_UNK D_80275A60;
extern M2C_UNK D_80280BE0;
extern M2C_UNK D_80281218;
extern M2C_UNK D_80281500;
extern M2C_UNK func_8024AE70;
extern M2C_UNK func_8024AF40;

void func_80221BC4(void) {
    s32 temp_a0 ;
    s32 sp20 ; s32 temp_v1 ;
    s32 temp_a0_2 ; u8 *temp_v0;
    u8 *__repair_phase_temp_v0;
void *temp_v0_3;
    
    u8 *p80273B90;
    int temp2;

    if (D_8024E86C == 0) {
        func_80231A24(&D_80253874);
        return;
    }
    do {
        p80273B90 = D_80273B90;
        temp_v0 = p80273B90;
    } while (0);
    D_8024E86C = 0;
    D_80273B90 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE9000000;
    p80273B90 = D_80273B90;
    __repair_phase_temp_v0 = p80273B90;
    D_80273B90 = __repair_phase_temp_v0 + 8;
    M2C_FIELD(__repair_phase_temp_v0, s32 *, 4) = 0;
    M2C_FIELD(__repair_phase_temp_v0, s32 *, 0) = 0xB8000000;
    p80273B90 = D_80273B90;
    D_8024E878[0] = (s32) (p80273B90 - *((M2C_UNK *)((s8 *)&D_80274390 + (D_8024E874 * 4)))) >> 3;
    if (func_80231C58(D_8024E878[0], "DL_NELEMENTS", &D_80280BE0) != 0) {
        *(s32 *)0 = (s32)(0);
    }
    temp2 = D_8024E874 * 4;
    M2C_FIELD(D_802744BC, s32 *, 0xC) = (s32) *((M2C_UNK *)((s8 *)&D_80274380 + temp2));
    M2C_FIELD(D_802744BC, s32 *, 0) = 0;
    M2C_FIELD(D_802744BC, M2C_UNK **, 0x50) = &D_80281500;
    M2C_FIELD(D_802744BC, M2C_UNK **, 0x54) = &D_802508F0;
    M2C_FIELD(D_802744BC, s32 *, 8) = 0x53;
    temp_v0_3 = (((D_8024E874 * 11) << 3)) + 0x10 + (u8 *)&D_802744C0;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 1;
    M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 8) = &func_8024AE70;
    M2C_FIELD(temp_v0_3, s32 *, 0xC) = (s32) (&func_8024AF40 - (s32) &func_8024AE70);
    M2C_FIELD(temp_v0_3, s32 *, 0x14) = 0x1000;
    M2C_FIELD(temp_v0_3, s32 *, 0x1C) = 0x800;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x20) = &D_80275A60;
    M2C_FIELD(temp_v0_3, s32 *, 0x24) = 0x400;
    M2C_FIELD(temp_v0_3, s32 *, 0x30) = (s32) *((M2C_UNK *)((s8 *)&D_80274390 + (D_8024E874 * 4)));
    M2C_FIELD(temp_v0_3, s32 *, 0x34) = (s32) (D_8024E878[0] * 8);
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38) = &D_80274570;
    M2C_FIELD(temp_v0_3, s32 *, 0x3C) = 0xBA0;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x10) = &D_8024C360;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x18) = &D_802562B0;
    M2C_FIELD(temp_v0_3, s32 *, 0x28) = (s32) D_80273B88;
    M2C_FIELD(temp_v0_3, s32 *, 0x2C) = (s32) D_80273B8C;
    func_8022D560(0, 0x2B, &func_8024AE70);
    osSendMesg(func_8022CA28(&D_80281218), D_802744BC, 1);
    func_80203C18(1, 0);
    if (D_8024E878[1] == 0) {
        osViBlack(0);
    } else if (D_8024E868 != 0) {
        func_80230F68(4);
    }
    D_8024E868 = 1;
    temp_a0_2 = *((M2C_UNK *)((s8 *)&D_80274380 + ((D_8024E874 ^ 1) * 4)));
    if (D_8024E8A8 != NULL) {
        sp20 = temp_a0_2;
        D_8024E8A8(temp_a0_2, D_80274388);
        osWritebackDCache(temp_a0_2, 0x25800);
    }
    D_8024E840[D_8024E874] = (f32) func_80207130(0x67);
    func_80207210(0x67);
    func_8022D560(0, 0x2A);
    do { D_8024E874 ^= 1; } while (0);
    D_8024E884 = -1;
    temp_v1 = D_8024E874 * 4;
    D_802744BC = (((D_8024E874 * 11) << 3)) + (u8 *)&D_802744C0;
    D_8024E858 = *((M2C_UNK *)((s8 *)&D_80274380 + (D_8024E874 * 4)));
    D_80273B90 = *((M2C_UNK *)((s8 *)&D_80274390 + temp_v1));
    D_8024E878[1] += 1;
}
