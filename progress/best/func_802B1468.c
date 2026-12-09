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

void func_8029025C(void *, unsigned short); /* matched callee */
s16 func_802AED98(void *); /* matched callee */
void func_802AF76C(u8 *); /* matched callee */
s16 func_802FB12C(void *); /* matched callee */
s32 func_8030A18C(void); /* matched callee */
s32 func_8030A2A8(void); /* matched callee */
void func_8030CDE0(s32); /* matched callee */
void *func_802A8C48(u8 *);                          /* extern */
s32 func_802A99B8(u8 *);                        /* extern */
s32 func_802A9B84(u8 *);                        /* extern */
s32 func_80309B08(s32, s32, s32);   /* extern */
extern u8 D_8032AA04;
extern u8 D_8032AA80;

typedef struct {
    char pad0[0x32A4];
    s32 m32A4;
    char pad32A8[0x9B];
    s8 m3343;
    u8 m3344;
    char pad3345[0x2E5];
    s16 m362A;
    char pad362C[0x2FD0];
    void *m65FC;
} Rec_func_802B1468_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x40];
    u8 m48;
    u8 m49;
    u8 m4A;
    u8 m4B;
    u8 m4C;
    u8 m4D;
    char pad4E[0x4];
    u16 m52;
    s32 m54;
    f32 m58;
    char pad5C[0x10];
    s8 m6C;
} Rec_func_802B1468_D_80348B50;
extern Rec_func_802B1468_D_80348B50 D_80348B50;
typedef struct {
    char pad0[0x6C];
    void *m6C;
} Rec_func_802B1468_temp_v1_2;
typedef struct {
    char pad0[0x28];
    s16 m28;
} Rec_func_802B1468_temp_v0;

void func_802B1468(u8 *arg0_in) {
    u8 *__repair_byte_address;
  u8 * arg0;
    s32 sp28;
    u8 __repair_narrow_1;
    u8 *sp24;
    int temp_a0 ;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    void *temp_v0;
    u8 *temp_v1_2;
  arg0 = arg0_in;

    func_802AF76C(arg0);
    if ((((Rec_func_802B1468_arg0 *) arg0)->m3344) == 0) {
        s32 temp_v1 = D_8032AA80;
        sp28 = (s32) temp_v1;
        (((Rec_func_802B1468_arg0 *) arg0)->m362A) = func_802FB12C(arg0 + 0x3350);
        if ((temp_v1 != 0xC) && (temp_v1 != 0xD) && (temp_v1 != 0xE)) {
            temp_a0 = (((Rec_func_802B1468_arg0 *) arg0)->m362A);
            switch (temp_a0) {
            case 0x6D:
            case 0x72:
                D_80348B50.m6C = 3;
                break;
            case 0x6F:
            case 0x71:
                D_80348B50.m6C = 2;
                break;
            case 0x6E:
            case 0x74:
                D_80348B50.m6C = 1;
                break;
            case 0x70:
            case 0x73:
                D_80348B50.m6C = 4;
                break;
            case 0x7C:
                D_80348B50.m6C = 0xA;
                break;
            case 0x75:
                D_80348B50.m6C = 0xB;
                break;
            }
            sp28 = (s32) temp_v1;
            func_8030CDE0((s32) (((Rec_func_802B1468_arg0 *) arg0)->m362A));
        }
        if ((temp_v1 == 0xC) || (temp_v1 == 0xD) || (temp_v1 == 0xE) || (temp_v1 == 0x22)) {
            func_802A9B84(arg0);
            return;
        }
        (((Rec_func_802B1468_arg0 *) arg0)->m32A4) = 3;
        func_80309B08(0, 0, 0);
        func_802A99B8(arg0);
        D_80348B50.m4C = (u8) D_80348B50.m4A;
        __repair_narrow_1 = (u8) D_80348B50.m4B;
        D_80348B50.m4D = __repair_narrow_1;
        (((Rec_func_802B1468_arg0 *) arg0)->m65FC) = func_802A8C48(arg0);
        __repair_byte_address = &D_8032AA80;
        if (((*__repair_byte_address) == 0xF) || ((*__repair_byte_address) == 0xB)) {
            temp_a0_2 = arg0 + 0x78;
            sp24 = temp_a0_2;
            func_8029025C(temp_a0_2, 2U);
        } else {
            temp_a0_3 = arg0 + 0x78;
            sp24 = temp_a0_3;
            func_8029025C(temp_a0_3, 1U);
        }
        if (D_8032AA80 == 0x10) {
            func_8029025C(sp24, 1U);
            do { do { do { do { temp_v1_2 = (((Rec_func_802B1468_arg0 *) arg0)->m65FC); } while (0); } while (0); } while (0); } while (0);
            temp_v0 = (((Rec_func_802B1468_temp_v1_2 *) temp_v1_2)->m6C);
            (*(s32 (**)(void *, u8 *))((s8 *)temp_v0 + 0x2C))((((Rec_func_802B1468_temp_v0 *) temp_v0)->m28) + temp_v1_2, arg0);
        }
    } else {
        (((Rec_func_802B1468_arg0 *) arg0)->m362A) = func_802AED98(arg0);
        D_80348B50.m4B = (u8) D_80348B50.m4D; D_80348B50.m4A = (u8) D_80348B50.m4C;
        D_80348B50.m4 = (s32) D_80348B50.m54;
        D_80348B50.m48 = (u8) D_80348B50.m49;
        if (D_80348B50.m58 < 1400.0f) {
            D_8032AA04 = 0;
        } else {
            D_8032AA04 = 1;
        }
        if (func_8030A2A8() != 0x10) {
            if ((func_8030A2A8() == 2) && (D_80348B50.m4 >= 0x19F0A1)) {
                D_8032AA80 = 0x18;
            } else if ((func_8030A2A8() == 4) && (D_8032AA04 == 0)) {
                D_8032AA80 = 0x17;
            } else if ((func_8030A2A8() == 5) && (D_80348B50.m52 & 0x80) && (D_80348B50.m52 & 0x100)) {
                D_8032AA80 = 0x19;
            } else {
                D_8032AA80 = func_8030A18C();
            }
        } else {
            D_8032AA80 = 0x10;
        }
        (((Rec_func_802B1468_arg0 *) arg0)->m32A4) = 3;
        (((Rec_func_802B1468_arg0 *) arg0)->m3343) = 0;
        func_802A99B8(arg0);
        (((Rec_func_802B1468_arg0 *) arg0)->m65FC) = func_802A8C48(arg0);
        func_8029025C(arg0 + 0x78, 1U);
    }
}
