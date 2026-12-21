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

M2C_UNK mtxCopy(void *, M2C_UNK);             /* extern */
M2C_UNK mtxGetPosAndAngles(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK resetWeaponMount(void *);                      /* extern */
extern s32 gSlotBase;
extern f32 D_80341BFC;
extern f32 D_80341C00;
extern f32 D_80341C04;
extern f32 D_80341C08;
extern f32 D_80341C0C;
extern f32 D_80341C10;


typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x40];
    u8 unk48[0x40];
    s32 unk88;
    s32 unk8C;
    s8 unk90;
    u8 pad91[0x53];
    s32 unkE4;
    s32 unkE8;
    s32 unkEC;
    f32 unkF0;
    f32 unkF4;
    s32 unkF8;
    s8 unkFC;
    u8 padFD[3];
    f32 unk100;
    f32 unk104;
    f32 unk108;
    u8 unk10C[0x44];
    f32 unk150;
    f32 unk154;
    f32 unk158;
    f32 unk15C;
    f32 unk160;
    f32 unk164;
    f32 unk168;
    f32 unk16C;
    f32 unk170;
    s8 unk174;
    s8 unk175;
    s8 unk176;
    s8 unk177;
    s8 unk178;
    s8 unk179;
    s8 unk17A;
    s8 unk17B;
    s8 unk17C;
    s8 unk17D;
    s8 unk17E;
    s8 unk17F;
    s8 unk180;
    s8 unk181;
    s8 unk182;
    s8 unk183;
    s8 unk184;
    s8 unk185;
    s8 unk186;
    s8 unk187;
    s8 unk188;
    u8 pad189[3];
    s32 unk18C;
    s32 unk190;
} Obj49A0;

/* Initialises a weapon mount: stores its kind and matrix, clears its runtime state, then sets per-kind timing, range and angle defaults. */ void initWeaponMount(Obj49A0 *mount, s32 kind, M2C_UNK mtxSrc, s32 param) {
    M2C_UNK dummyVec;

    mount->unk0 = (s32) gSlotBase;
    M2C_FIELD(mount->unk48, s32 *, -0x44) = kind;
    mtxCopy(mount->unk48, mtxSrc);
    mount->unk8C = param;
    mtxGetPosAndAngles(mount->unk48, &dummyVec, &dummyVec, &dummyVec, &mount->unk88, &dummyVec, &dummyVec);
    mount->unkE4 = 0;
    mount->unkE8 = 0;
    mount->unkEC = 0;
    mount->unk174 = 0;
    mount->unk179 = 0;
    mount->unk17E = 0;
    mount->unk184 = 0;
    mount->unkFC = 0;
    mount->unkF8 = 0;
    mount->unk190 = 0;
    mount->unkF0 = 0.0f;
    mount->unkF4 = 0.0f;
    mount->unk100 = 0.0f;
    mount->unk104 = 0.0f;
    mount->unk108 = 0.0f;
    switch (mount->unk4) {
    case 0x0:
        mount->unk18C = 0xA;
        mount->unk154 = 0.0f;
        mount->unk158 = 0.0f;
        mount->unk168 = 0.0f;
        mount->unk185 = 0;
        mount->unk150 = 1.0f;
        return;
    case 0x1:
        mount->unk18C = 0xA;
        mount->unk154 = 0.0f;
        mount->unk158 = 0.0f;
        mount->unk168 = 0.0f;
        mount->unk186 = 0;
        mount->unk150 = 1.0f;
        return;
    case 0x2:
        mount->unk18C = 0xA;
        mount->unk154 = 0.0f;
        mount->unk158 = 0.0f;
        mount->unk168 = 0.0f;
        mount->unk187 = 0;
        mount->unk150 = 1.0f;
        return;
    case 0x3:
        mount->unk18C = 0xA;
        mount->unk154 = 0.0f;
        mount->unk158 = 0.0f;
        mount->unk168 = 0.0f;
        mount->unk188 = 0;
        mount->unk150 = 1.0f;
        return;
    case 0xA:
        mount->unk18C = 0x3E8;
        mount->unk150 = 0.0f;
        mount->unk17F = 0;
        mount->unk154 = 480.0f;
        mount->unk158 = 15.0f;
        mount->unk168 = 0.125f;
        return;
    case 0xB:
        mount->unk18C = 0x3E8;
        mount->unk150 = 0.5f;
        mount->unk154 = 600.0f;
        mount->unk158 = 15.0f;
        mount->unk168 = (f32) D_80341BFC;
        mount->unk180 = 0;
        return;
    case 0xC:
        mount->unk18C = 0x3E8;
        mount->unk150 = 0.75f;
        mount->unk154 = 480.0f;
        mount->unk158 = 15.0f;
        mount->unk168 = (f32) D_80341C00;
        mount->unk181 = 0;
        return;
    case 0xD:
        mount->unk18C = 0x3E8;
        mount->unk168 = 0.0f;
        mount->unk182 = 0;
        mount->unk150 = 1.0f;
        mount->unk154 = 1200.0f;
        mount->unk158 = 15.0f;
        return;
    case 0xE:
        mount->unk18C = 0x3E8;
        mount->unk168 = 0.0f;
        mount->unk183 = 0;
        mount->unk150 = 2.0f;
        mount->unk154 = 250.0f;
        mount->unk158 = 15.0f;
        return;
    case 0x14:
        mount->unk18C = 2;
        mount->unk168 = 0.0f;
        mount->unk175 = 0;
        mount->unk150 = 5.0f;
        mount->unk154 = 240.0f;
        mount->unk158 = 20.0f;
        return;
    case 0x15:
        resetWeaponMount(mount->unk10C);
        mount->unk18C = 2;
        mount->unk150 = 5.0f;
        mount->unk154 = (f32) D_80341C04;
        mount->unk158 = 20.0f;
        mount->unk168 = (f32) D_80341C08;
        mount->unk176 = 0;
        return;
    case 0x16:
        mount->unk18C = 2;
        mount->unk168 = 0.0f;
        mount->unk90 = 3;
        mount->unk177 = 0;
        mount->unk150 = 5.0f;
        mount->unk154 = 600.0f;
        mount->unk158 = 20.0f;
        return;
    case 0x17:
        mount->unk18C = 2;
        mount->unk168 = 0.0f;
        mount->unk178 = 0;
        mount->unk150 = 5.0f;
        mount->unk158 = 5.0f;
        mount->unk154 = 240.0f;
        return;
    case 0x1E:
        mount->unk18C = 0x3E8;
        mount->unk150 = 2.5f;
        mount->unk154 = 600.0f;
        mount->unk158 = 15.0f;
        mount->unk168 = (f32) D_80341C0C;
        mount->unk17A = 0;
        return;
    case 0x1F:
        mount->unk18C = 0x3E8;
        mount->unk190 = 4;
        mount->unk168 = 0.0f;
        mount->unk17B = 0;
        mount->unk150 = 5.0f;
        mount->unk154 = 2160.0f;
        mount->unk158 = 30.0f;
        return;
    case 0x20:
        mount->unk18C = 0x3E8;
        mount->unk190 = 2;
        mount->unk168 = 0.0f;
        mount->unk17C = 0;
        mount->unk150 = 4.0f;
        mount->unk154 = 1200.0f;
        mount->unk158 = 45.0f;
        return;
    case 0x21:
        mount->unk18C = 0x3E8;
        mount->unk190 = 1;
        mount->unk168 = 0.0f;
        mount->unk17D = 0;
        mount->unk150 = 2.5f;
        mount->unk154 = 1200.0f;
        mount->unk158 = 35.0f;
        return;
    case 0x28:
        mount->unk18C = 0xC8;
        mount->unk150 = 5.0f;
        mount->unk154 = (f32) D_80341C10;
        return;
    case 0x29:
        mount->unk18C = 0x3E8;
        mount->unk150 = 1.0f;
        mount->unk154 = 300.0f;
        mount->unk15C = 90.0f;
        mount->unk160 = 20.0f;
        mount->unk164 = -30.0f;
        return;
    case 0x2A:
        mount->unk18C = 0x3E8;
        mount->unk164 = 0.0f;
        mount->unk15C = 180.0f;
        mount->unk150 = 2.0f;
        mount->unk154 = 300.0f;
        mount->unk160 = 90.0f;
        return;
    case 0x2B:
        mount->unk18C = 0x3E8;
        mount->unk164 = 0.0f;
        mount->unk150 = 2.0f;
        mount->unk154 = 600.0f;
        mount->unk15C = 150.0f;
        mount->unk160 = 60.0f;
        return;
    case 0x33:
        mount->unk18C = 0x3E8;
        mount->unk15C = 180.0f;
        mount->unk150 = 1.5f;
        mount->unk154 = 900.0f;
        mount->unk160 = 45.0f;
        mount->unk164 = -45.0f;
        return;
    case 0x2C:
        mount->unk18C = 1;
        mount->unk150 = 0.0f;
        mount->unk154 = 600.0f;
        mount->unk15C = 20.0f;
        mount->unk160 = 10.0f;
        mount->unk164 = -20.0f;
        return;
    case 0x2D:
        mount->unk18C = 0x3E8;
        mount->unk150 = 4.0f;
        mount->unk154 = 1000.0f;
        mount->unk15C = 17.5f;
        mount->unk160 = 35.0f;
        mount->unk164 = -15.0f;
        return;
    case 0x2E:
        mount->unk18C = 0x3E8;
        mount->unk15C = 180.0f;
        mount->unk150 = 2.0f;
        mount->unk154 = 2000.0f;
        mount->unk160 = 40.0f;
        mount->unk164 = -5.0f;
        return;
    case 0x2F:
        mount->unk18C = 0x3E8;
        mount->unk164 = 5.0f;
        mount->unk150 = 3.0f;
        mount->unk154 = 1000.0f;
        mount->unk15C = 90.0f;
        mount->unk160 = 60.0f;
        return;
    case 0x30:
        mount->unk18C = 0x3E8;
        mount->unk164 = 5.0f;
        mount->unk150 = 12.0f;
        mount->unk154 = 600.0f;
        mount->unk15C = 160.0f;
        mount->unk160 = 90.0f;
        return;
    default:
        return;
    case 0x31:
        mount->unk18C = 0x3E8;
        mount->unk164 = 0.0f;
        mount->unk15C = 180.0f;
        mount->unk16C = 180.0f;
        mount->unk150 = 1.0f;
        mount->unk154 = 900.0f;
        mount->unk160 = 90.0f;
        mount->unk170 = 40.0f;
        return;
    case 0x32:
        mount->unk18C = 0x3E8;
        mount->unk150 = 0.0f;
        mount->unk154 = 1000.0f;
        mount->unk15C = 180.0f;
        mount->unk160 = 30.0f;
        mount->unk164 = 0.0f;
        return;
    }
}
