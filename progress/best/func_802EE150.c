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

void func_8021E66C(s32); /* matched callee */
void func_8021E6EC(f64, f64); /* matched callee */
void func_802F61B0(void *, s32); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
void func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
void func_8021EC9C();                            /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
void func_8023072C(); /* extern */
void func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
void func_802EDD04(void *);                      /* extern */
void func_802EDFD0();                            /* extern */
void func_802F3634(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void func_802F3F2C(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
void func_802F40CC(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80328560;
extern M2C_UNK D_80328564;
extern M2C_UNK D_80328568;
extern M2C_UNK D_8032856C;
extern M2C_UNK D_80328578;
extern M2C_UNK D_80328588;
extern M2C_UNK D_80328598;
extern M2C_UNK D_803285A8;
extern M2C_UNK D_803285B4;
extern M2C_UNK D_803285C0;
extern M2C_UNK D_803285C8;
extern M2C_UNK D_803285D0;
extern M2C_UNK D_803285DC;
extern M2C_UNK D_803285E4;
extern M2C_UNK D_803285EC;
extern u8 D_8032AA80;
extern f32 D_80344308;
extern f32 D_8034430C;
extern f32 D_80344310;
extern f32 D_8034432C;
extern f32 D_80344330;
extern f32 D_80344334;
extern f32 D_80344350;
extern f32 D_80344354;
extern f32 D_80344358;
extern f32 D_80344374;
extern f32 D_80344378;
extern f32 D_8034437C;
extern f32 D_80344380;
extern f32 D_80344384;
extern f32 D_80344388;
extern f32 D_8034438C;
extern f64 D_80344390;

typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x48];
    s32 m64;
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    char pad78[0x28];
    s32 mA0;
    char padA4[0x1C];
    s8 mC0;
    char padC1[0xF];
    f32 mD0;
    char padD4[0x2C];
    s32 m100;
    s32 m104;
    s32 m108;
    s32 m10C;
    char pad110[0x24];
    s32 m134;
    s32 m138;
    s32 m13C;
    s32 m140;
    s32 m144;
    char pad148[0x10];
    s32 m158;
    char pad15C[0x6E];
    u8 m1CA;
    char pad1CB[0x1];
    s32 m1CC;
    char pad1D0[0x4];
    s32 m1D4;
} Rec_func_802EE150_arg0;

void func_802EE150(void *arg0) {
    M2C_UNK sp40;
    s32 sp4C;
s32 __repair_phase_sp4C;
    s32 temp_a2_90;
    s32 temp_a3;
    
    s32 var_v0;

    func_802EDFD0();
    func_802EDD04(arg0);
    func_8021E66C(1);
    func_8021E6EC(0.0, 1.0);
    var_v0 = D_8032AA80;
    if ((var_v0 != 9) && (var_v0 != 8) && (var_v0 != 7) && (var_v0 != 0xB) && (var_v0 != 6) && (var_v0 != 0xA) && (var_v0 != 2)) {
        switch (((((Rec_func_802EE150_arg0 *) arg0)->m1CA))) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 3:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0xC350;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 4:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, (((Rec_func_802EE150_arg0 *) arg0)->m8), 0);
            break;
        case 5:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), 0xC8, 0x57, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), ((((Rec_func_802EE150_arg0 *) arg0)->m74)));
            break;
        default:                                    /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), 0xC8, 0x57, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), ((((Rec_func_802EE150_arg0 *) arg0)->m74)));
            break;
        }
        var_v0 = D_8032AA80;
    } else {
        if ((var_v0 != 9) && (var_v0 != 6) && (var_v0 != 2)) {
            switch (((((Rec_func_802EE150_arg0 *) arg0)->m1CA))) {                          /* switch 2 */
            case 0:                                     /* switch 2 */
                (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x1F4;
                (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
                func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x1F4, 0xC350);
                func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
                func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
                func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
                func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
                func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
                func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
                func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
                break;
            case 1:                                     /* switch 2 */
                (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x3E8;
                (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
                func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
                func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x3E8, 0x2710);
                func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
                func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
                func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
                func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
                func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
                func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
                break;
            case 2:                                     /* switch 2 */
                (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x2710;
                (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
                func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
                func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
                func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x2710, 0x4E20);
                func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
                func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
                func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
                func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
                func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
                break;
            case 3:                                     /* switch 2 */
            case 4:                                     /* switch 2 */
                (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0xC350;
                (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
                func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
                func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
                func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
                func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x64, 0x3D090);
                func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
                func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
                func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
                func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m74)));
                break;
            case 5:                                     /* switch 2 */
                (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
                (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
                func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
                func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
                func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
                func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
                func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
                func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
                func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
                func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), ((((Rec_func_802EE150_arg0 *) arg0)->m74)));
                break;
            default:                                    /* switch 2 */
                (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
                (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
                func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
                func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
                func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
                func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
                func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
                func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
                func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
                func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m74)), ((((Rec_func_802EE150_arg0 *) arg0)->m74)));
                break;
            }
            var_v0 = D_8032AA80;
        }
    }
    if ((var_v0 == 2) || (var_v0 == 6)) {
        switch (((((Rec_func_802EE150_arg0 *) arg0)->m1CA))) {                          /* switch 3 */
        case 0:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            break;
        case 3:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0xC350;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        case 4:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        case 5:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        default:                                    /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m64)), ((((Rec_func_802EE150_arg0 *) arg0)->m64)) + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m68)), ((((Rec_func_802EE150_arg0 *) arg0)->m68)) + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m6C)), ((((Rec_func_802EE150_arg0 *) arg0)->m6C)) + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m70)), ((((Rec_func_802EE150_arg0 *) arg0)->m70)) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        }
        var_v0 = D_8032AA80;
    }
    if (var_v0 == 9) {
        var_v0 = (((Rec_func_802EE150_arg0 *) arg0)->m1CA);
        switch (var_v0) {                        /* switch 4 */
        case 0:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 1:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m138)));
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 2:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), ((((Rec_func_802EE150_arg0 *) arg0)->m138)));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m13C)));
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 3:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), ((((Rec_func_802EE150_arg0 *) arg0)->m138)));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), ((((Rec_func_802EE150_arg0 *) arg0)->m13C)));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m140)));
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 4:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), ((((Rec_func_802EE150_arg0 *) arg0)->m138)));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), ((((Rec_func_802EE150_arg0 *) arg0)->m13C)));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), ((((Rec_func_802EE150_arg0 *) arg0)->m140)));
            func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m144)), 0xC8, 0x57, (((Rec_func_802EE150_arg0 *) arg0)->m8), ((((Rec_func_802EE150_arg0 *) arg0)->m144)));
            break;
        case 5:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xF423F, 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), ((((Rec_func_802EE150_arg0 *) arg0)->m138)));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), ((((Rec_func_802EE150_arg0 *) arg0)->m13C)));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), ((((Rec_func_802EE150_arg0 *) arg0)->m140)));
            func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m144)), 0xC8, 0x57, ((((Rec_func_802EE150_arg0 *) arg0)->m144)), ((((Rec_func_802EE150_arg0 *) arg0)->m144)));
            break;
        default:                                    /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) 0.45f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xF423F, 0x7D0, 0x30D40);
            func_802F3F2C(arg0, 1, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), 0xC8, 0xB7, ((((Rec_func_802EE150_arg0 *) arg0)->m134)), ((((Rec_func_802EE150_arg0 *) arg0)->m134)));
            func_802F3F2C(arg0, 2, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), 0xC8, 0x9F, ((((Rec_func_802EE150_arg0 *) arg0)->m138)), ((((Rec_func_802EE150_arg0 *) arg0)->m138)));
            func_802F3F2C(arg0, 3, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), 0xC8, 0x87, ((((Rec_func_802EE150_arg0 *) arg0)->m13C)), ((((Rec_func_802EE150_arg0 *) arg0)->m13C)));
            func_802F3F2C(arg0, 4, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), 0xC8, 0x6F, ((((Rec_func_802EE150_arg0 *) arg0)->m140)), ((((Rec_func_802EE150_arg0 *) arg0)->m140)));
            func_802F3F2C(arg0, 5, ((((Rec_func_802EE150_arg0 *) arg0)->m144)), 0xC8, 0x57, ((((Rec_func_802EE150_arg0 *) arg0)->m144)), ((((Rec_func_802EE150_arg0 *) arg0)->m144)));
            break;
        }
    }
    func_8021E66C(7);
    if (((((Rec_func_802EE150_arg0 *) arg0)->m1CA) == 5) || (temp_a2_90 = (((Rec_func_802EE150_arg0 *) arg0)->mA0), ((temp_a2_90 < ((((Rec_func_802EE150_arg0 *) arg0)->m1D4) + (((Rec_func_802EE150_arg0 *) arg0)->m1CC) + (((Rec_func_802EE150_arg0 *) arg0)->m100) + (((Rec_func_802EE150_arg0 *) arg0)->m104) + (((Rec_func_802EE150_arg0 *) arg0)->m108) + (((Rec_func_802EE150_arg0 *) arg0)->m10C))) == 0))) {
        sp4C = (((Rec_func_802EE150_arg0 *) arg0)->m1D4); temp_a3 = sp4C + (((Rec_func_802EE150_arg0 *) arg0)->m1CC);
        if (D_8032AA80 != 9) {
            func_8023072C(&sp40, &D_80328560, temp_a3 + (((Rec_func_802EE150_arg0 *) arg0)->m100) + (((Rec_func_802EE150_arg0 *) arg0)->m104) + (((Rec_func_802EE150_arg0 *) arg0)->m108) + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
        } else {
            func_8023072C(&sp40, &D_80328564, temp_a3);
        }
        __repair_phase_sp4C = 0xA - (func_8022FF90(&sp40) % 10);
        update_rgba(0U, 0U, 0U, 0xFFU);
        func_8021E87C((__repair_phase_sp4C * 8) + 0xBE, 0x26, &sp40);
        (((Rec_func_802EE150_arg0 *) arg0)->mC0) = 0;
    } else {

        func_8023072C(&sp40, &D_80328568);
        __repair_phase_sp4C = 0xA - (func_8022FF90(&sp40) % 10);
        update_rgba(0U, 0U, 0U, 0xFFU);
        func_8021E87C((__repair_phase_sp4C * 8) + 0xBE, 0x26, &sp40);
    }
    func_8021EC9C();
    func_8021E66C(1);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->mC), 9, 0x13, 2, 0x112, 0x73, 0xB, 1, 0);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->m10), 9, 0x13, 2, 0x112, 0x8B, 0xB, 1, 0);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->m14), 9, 0x13, 2, 0x112, 0xA3, 0xB, 1, 0);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->m18), 9, 0x13, 2, 0x112, 0xBB, 0xB, 1, 0);
    if ((D_8032AA80 != 9) && (D_8032AA80 != 8) && (D_8032AA80 != 2) && (D_8032AA80 != 6) && (D_8032AA80 != 7) && (D_8032AA80 != 0xA) && (D_8032AA80 != 0xB)) {
        func_802F40CC(arg0, 4);
        func_802F61B0(arg0, 5);
    } else if (D_8032AA80 == 9) {
        func_802F61B0(arg0, 5);
    } else if (D_8032AA80 == 8) {
        func_802F40CC(arg0, 3);
        func_802F61B0(arg0, 4);
    } else if ((D_8032AA80 == 7) || (D_8032AA80 == 0xA) || (D_8032AA80 == 0xB)) {
        func_802F40CC(arg0, 3);
        func_802F61B0(arg0, 4);
    } else if ((D_8032AA80 == 2) || (D_8032AA80 == 6)) {
        func_802F40CC(arg0, 4);
        func_802F61B0(arg0, 4);
    }
    update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
    if (D_8032AA80 != 9) {
        func_8021E87C(0x28, 0xB0, &D_8032856C);
        func_8021E87C(0x28, 0x98, &D_80328578);
        func_8021E87C(0x28, 0x80, &D_80328588);
        if ((D_8032AA80 != 8) && (D_8032AA80 != 7) && (D_8032AA80 != 0xA) && (D_8032AA80 != 0xB)) {
            func_8021E87C(0x28, 0x68, &D_80328598);
            if ((D_8032AA80 != 2) && (D_8032AA80 != 6)) {
                func_8021E87C(0x28, 0x50, &D_803285A8);
            }
        } else {
            func_8021E87C(0x28, 0x68, &D_803285B4);
        }
    } else {
        func_8021E87C(0x28, 0xB0, &D_803285C0);
        func_8021E87C(0x28, 0x98, &D_803285C8);
        func_8021E87C(0x28, 0x80, &D_803285D0);
        func_8021E87C(0x28, 0x68, &D_803285DC);
        func_8021E87C(0x28, 0x50, &D_803285E4);
    }
    func_8021E66C(0);
    func_8021E6EC(D_80344390, D_80344390);
    update_rgba(0U, 0U, 0U, 0xFFU);
    func_8021E87C(0x28, 0x26, &D_803285EC);
    func_8021EC9C();
}
