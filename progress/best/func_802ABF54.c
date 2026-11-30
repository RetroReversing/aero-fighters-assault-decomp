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

M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK update_rgba(M2C_UNK, u8, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8021F35C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021F4E4(); /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022A848(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
s32 func_802CE2E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_802CEB1C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802CEC3C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802CED5C();                            /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_803263F4;
extern M2C_UNK D_80326404;
extern M2C_UNK D_80326418;
extern M2C_UNK D_8032642C;
extern M2C_UNK D_80326440;
extern M2C_UNK D_80326454;
extern M2C_UNK D_80326460;
extern M2C_UNK D_8032646C;
extern M2C_UNK D_8032647C;
extern M2C_UNK D_8032648C;
extern M2C_UNK D_80326494;
extern M2C_UNK D_803264A8;
extern M2C_UNK D_803264BC;
extern M2C_UNK D_803264CC;
extern M2C_UNK D_803264DC;

void func_802ABF54(void *arg0, u8 arg1) {
    s32 unkspBF;
    s32 unkspBB;
    s32 spBC;
    s32 spB8;
    M2C_UNK sp70;
    M2C_UNK sp30;
    s32 temp_a0;

    func_8022331C();
    func_8022A848(&sp70, 0x41800000, 0x43980000, 0x41800000, 224.0f);
    func_80221B2C(&sp70);
    math_mtx4Identity(&sp30);
    func_8022149C(&sp30);
    func_802233EC(0x04C20000);
    func_8021E66C(0);
    if (M2C_FIELD(arg0, u8 *, 0x8DD) == 0) {
        spBC = 0xFF;
        spB8 = 0x80;
    } else {
        spBC = 0x80;
        spB8 = 0xFF;
    }
    if (arg1 != 0) {
        if (arg1 == 1) {
            func_8021F4E4(&D_8032648C, 0xFF, 0xFF);
            func_8021F35C(0x19, 0xA0, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0xA0, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0xC5, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x19, 0xC5, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021FCD0();
            func_8021F4E4();
            func_8021F35C(0x19, 0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0x85, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x19, 0x85, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021FCD0();
            update_rgba(0xFF, 0xFFU, 0xFF, 0xFF);
            temp_a0 = func_802CE2E0(&D_803263F4, 0, 0x140);
            if (M2C_FIELD(arg0, u8 *, 0x8DE) != 0) {
                func_8021E87C(temp_a0, 0xC4, &D_80326404);
            } else {
                func_8021E87C(temp_a0, 0xC4, &D_80326418);
            }
            update_rgba(0, unkspBF, 0, 0xFF);
            func_8021E87C(func_802CE2E0(&D_8032642C, 0, 0x140), 0x79, &D_80326440);
        } else {
            func_8021F4E4(&D_8032648C, 0xFF, 0xFF);
            func_8021F35C(0x19, 0x2B, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0x2B, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x126, 0x50, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021F35C(0x19, 0x50, 0, 0, 0, 0, 0, 0, 0xFF);
            func_8021FCD0();
            func_8021F4E4();
            func_8021F35C(0x19, 0x6B, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0x6B, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x126, 0xF0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021F35C(0x19, 0xF0, 0, 0, 0, 0, 0, 0, 0xCC);
            func_8021FCD0();
            update_rgba(0xFF, 0xFFU, 0xFF, 0xFF);
            func_8021E87C(func_802CE2E0(&D_80326454, 0, 0x140), 0x22, &D_80326460);
            update_rgba(0, unkspBB, 0, 0xFF);
            func_8021E87C(func_802CE2E0(&D_8032646C, 0, 0x140), 0x6C, &D_8032647C);
        }
    } else {
        func_802CEC3C(&D_8032648C, 0xFF, 0xFF, 0xFF, 0xFF);
        func_802CED5C();
        update_rgba(0, unkspBF, 0, 0xFF);
        func_8021E87C(func_802CE2E0(&D_80326494, 0, 0x140), 0x7D, &D_803264A8);
        update_rgba(0, unkspBB, 0, 0xFF);
        func_8021E87C(func_802CE2E0(&D_803264BC, 0, 0x140), 0x70, &D_803264CC);
        func_802CEB1C(&D_803264DC, 0, 0xFF, 0, 0xFF);
    }
    func_8021EC9C();
    func_8022337C();
}
