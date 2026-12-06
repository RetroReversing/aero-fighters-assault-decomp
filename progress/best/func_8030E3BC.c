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

void func_80205AA0(s32, s32); /* matched callee */
void func_80205E0C(s32, s32); /* matched callee */
void func_80205EBC(s32, s32); /* matched callee */
s32 func_80223E1C(s32); /* matched callee */
void func_80234990(s32); /* matched callee */
void func_8029166C(void *, u8); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
void func_802B43FC(void *, s32, f32, f32, f32); /* matched callee */
void func_802B4490(s32, s32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_802AB22C(void *, void *);              /* extern */
M2C_UNK func_802B3EE4(void *, M2C_UNK);             /* extern */
M2C_UNK func_80309A98();                            /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8030DE60(void *);                      /* extern */
M2C_UNK func_8030F150(void *);                      /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
extern s8 D_8032AA88;
extern M2C_UNK D_80348B50;

s32 func_8030E3BC(u8 *arg0, void *arg1, f32 arg2) {
    void *sp2C;
    s32 temp_a1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    M2C_FIELD(arg0, s32 *, 0x24) = 7;
    M2C_FIELD(arg0, s16 *, 0x1C34) = 0x800;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1C36) = 4;
    M2C_FIELD(arg0, s16 *, 0x1C38) = 0x200;
    M2C_FIELD(arg0, s16 *, 0x1C3A) = 1;
    M2C_FIELD(arg0, s16 *, 0x1C3C) = 0x400;
    M2C_FIELD(arg0, s16 *, 0x1C3E) = 8;
    M2C_FIELD(arg0, s16 *, 0x1C40) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x1C42) = 2;
    M2C_FIELD(arg0, s16 *, 0x1C44) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1C46) = 0x10;
    M2C_FIELD(arg0, s16 *, 0x1C48) = 0x2000;
    M2C_FIELD(arg0, f32 *, 0x18) = arg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    if (func_80223E1C(0) == 0) {
        func_8030F150(arg0);
    }
    func_80224CA8(0x41);
    func_80224CA8(0x2E);
    func_80224CA8(0x1D);
    func_80224CA8(0x15);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    func_80224CA8(5);
    D_8032AA88 = 0;
    func_80205AA0(0, 3);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x7168) = temp_a1;
    if (temp_a1 >= 0) {
        func_80205E0C(0, temp_a1);
    }
    func_80205EBC(0, M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s32 *, 0x7168) = 4;
    func_80205E0C(0, 4);
    func_802AFFF8(M2C_FIELD(arg0, M2C_UNK **, 0x14), 14.5f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s8 *, 0x716C) = 1;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), s8 *, 0x716D) = 0x64;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x7160) = 9.0f;
    M2C_FIELD(arg0, s32 *, 0x1C30) = (s32) M2C_FIELD(&D_80348B50, u8 *, 0x4A);
    M2C_FIELD(&D_80348B50, u8 *, 0x4A) = 3U;
    func_80309A98();
    func_8030DE60(arg0);
    temp_a0 = arg0 + 0x80;
    sp2C = temp_a0;
    func_802B3EE4(temp_a0, 0x54);
    func_802B43FC(temp_a0, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) temp_a0, 1);
    func_80318C1C(temp_a0, 0);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x220);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg0 + 0x80, 5);
    func_80318E00(temp_a0, 9000.0f);
    func_802AB22C(M2C_FIELD(arg0, M2C_UNK **, 0x14), sp2C);
    temp_a0_2 = arg0 + 0x720;
    sp2C = temp_a0_2;
    func_802B3EE4(temp_a0_2, 0x54);
    func_802B43FC(temp_a0_2, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) temp_a0_2, 1);
    func_80318C1C(temp_a0_2, 0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x8C0);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_2, s16 *, 0xB0) + arg0 + 0x720, 5);
    func_80318E00(temp_a0_2, 9000.0f);
    func_802AB22C(M2C_FIELD(arg0, M2C_UNK **, 0x14), sp2C);
    temp_a0_3 = arg0 + 0xDC0;
    sp2C = temp_a0_3;
    func_802B3EE4(temp_a0_3, 0x54);
    func_802B43FC(temp_a0_3, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) temp_a0_3, 1);
    func_80318C1C(temp_a0_3, 0);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xF60);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg0 + 0xDC0, 5);
    func_80318E00(temp_a0_3, 9000.0f);
    func_802AB22C(M2C_FIELD(arg0, M2C_UNK **, 0x14), sp2C);
    temp_a0_4 = arg0 + 0x1460;
    sp2C = temp_a0_4;
    func_802B3EE4(temp_a0_4, 0x54);
    func_802B43FC(temp_a0_4, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) temp_a0_4, 1);
    func_80318C1C(temp_a0_4, 0);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1600);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_4, s16 *, 0xB0) + arg0 + 0x1460, 5);
    func_80318E00(temp_a0_4, 9000.0f);
    func_802AB22C(M2C_FIELD(arg0, M2C_UNK **, 0x14), sp2C);
    func_80234990(0);
    M2C_FIELD(arg0, s8 *, 0x1BF4) = 1;
    M2C_FIELD(arg0, s8 *, 0x1C2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C2B) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C2A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C29) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C2D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C28) = 0;
    M2C_FIELD(arg0, s8 *, 0x1BF5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1BF6) = 0;
    M2C_FIELD(arg0, f32 *, 0x1BF0) = 255.0f;
    func_8029166C(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x20, 1U);
    func_80309B08(0, 0, 0);
    return 1;
}
