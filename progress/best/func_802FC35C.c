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
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022A848(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
s32 func_802CE2E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_802CEE34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80329184;
extern M2C_UNK D_8032918C;
extern M2C_UNK D_80329194;

void func_802FC35C(u8 *arg0) {
    s32 sp80[16];
    s32 sp40[16];
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp;

    func_8022331C();
    func_8022A848(sp80, 0x41800000, 0x43980000, 0x41800000, 224.0f);
    func_80221B2C(sp80);
    math_mtx4Identity(sp40);
    func_8022149C(sp40);
    func_802233EC(0xC20000);
    func_802CEE34(0x19, 0x70, 0x126, 0x81, 0, 0, 0, 0xFF);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8021E66C(0);
    func_8021E87C(0x52, 0x74, &D_80329194);
    func_802CEE34(0xB9, 0x98, 0x122, 0xC5, 0, 0, 0, 0xCC);
    temp = M2C_FIELD(arg0, s16 *, 4);
    temp_v0 = temp;
    if (temp_v0 == 1) {
        func_8023413C(M2C_FIELD(arg0, s32 *, 0xC));
        if (M2C_FIELD(arg0, s32 *, 0xB4) != M2C_FIELD(arg0, s16 *, 0xAA)) {
            update_rgba(0, 0x80, 0, 0xFF);
            func_8021E87C(func_802CE2E0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xAA) * 4)), M2C_UNK **, 0xB8), 0xB9, 0x122), 0xB8, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xAA) * 4)), M2C_UNK **, 0xB8));
        }
        update_rgba(0, 0xFF, 0, 0xFF);
        func_8021E87C(func_802CE2E0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xA8) * 4)), M2C_UNK **, 0xB8), 0xB9, 0x122), 0xAA, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xA8) * 4)), M2C_UNK **, 0xB8));
        if (M2C_FIELD(arg0, s16 *, 0xA6) != -1) {
            update_rgba(0, 0x80, 0, 0xFF);
            func_8021E87C(func_802CE2E0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xA6) * 4)), M2C_UNK **, 0xB8), 0xB9, 0x122), 0x9C, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xA6) * 4)), M2C_UNK **, 0xB8));
        }
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x10));
    } else if ((temp_v0 == 2) || (temp_v0 == 3)) {
        if (M2C_FIELD(arg0, s16 *, 0x160) == 0) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        func_8021E87C(func_802CE2E0(&D_8032918C, 0xB9, 0x122), 0xB8, &D_8032918C);
        if (M2C_FIELD(arg0, s16 *, 0x160) == 1) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        func_8021E87C(func_802CE2E0(&D_80329184, 0xB9, 0x122), 0x9C, &D_80329184);
    }
    func_802CEE34(0xB9, 0x28, 0x122, 0x56, 0, 0, 0, 0xCC);
    temp_v0_2 = M2C_FIELD(arg0, s16 *, 6);
    if (temp_v0_2 == 1) {
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x14));
        if (M2C_FIELD(arg0, s32 *, 0xB4) != M2C_FIELD(arg0, s16 *, 0xB0)) {
            update_rgba(0, 0x80, 0, 0xFF);
            func_8021E87C(func_802CE2E0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xB0) * 4)), M2C_UNK **, 0xB8), 0xB9, 0x122), 0x48, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xB0) * 4)), M2C_UNK **, 0xB8));
        }
        update_rgba(0, 0xFF, 0, 0xFF);
        func_8021E87C(func_802CE2E0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xAE) * 4)), M2C_UNK **, 0xB8), 0xB9, 0x122), 0x3A, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xAE) * 4)), M2C_UNK **, 0xB8));
        if (M2C_FIELD(arg0, s16 *, 0xAC) != -1) {
            update_rgba(0, 0x80, 0, 0xFF);
            func_8021E87C(func_802CE2E0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xAC) * 4)), M2C_UNK **, 0xB8), 0xB9, 0x122), 0x2C, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0xAC) * 4)), M2C_UNK **, 0xB8));
        }
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x18));
    } else if ((temp_v0_2 == 2) || (temp_v0_2 == 3)) {
        if (M2C_FIELD(arg0, s16 *, 0x162) == 0) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        func_8021E87C(func_802CE2E0(&D_8032918C, 0xB9, 0x122), 0x48, &D_8032918C);
        if (M2C_FIELD(arg0, s16 *, 0x162) == 1) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        func_8021E87C(func_802CE2E0(&D_80329184, 0xB9, 0x122), 0x2C, &D_80329184);
    }
    func_8022337C();
    func_8021EC9C();
}
