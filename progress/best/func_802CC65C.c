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

s32 func_80223FC4();
void func_802B183C();
s32 func_802CD1F4();
u8 func_8030990C();
s32 func_8030A2A8();
s32 func_8030BF18();
s32 func_80231A24();
s32 func_802C9D00();
s32 func_802CA010();
s32 func_802CA05C();
s32 func_802CA21C();
s32 func_802CA300();
s32 func_802CA350();
s32 func_802CB998();
s32 func_8030BFA0();
extern char D_803276A0[];
extern char D_803276E0[];
extern s32 D_8032AA74;
extern s8 D_8032AA80;
extern u8 D_8032AA90;
extern u8 D_80348B98;
extern u8 D_80348B99;
extern u16 D_80348BA2;

u8 func_802CC65C(void *arg0) {
    u8 sp1F;
    s32 sp18;
    s32 temp_t8_2;
    s32 var_v1;
    u8 temp_t8;

    sp1F = 1;
    sp18 = D_8032AA74;
    func_802CB998(arg0, 1);
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        func_802B183C(sp18);
        temp_t8 = M2C_FIELD(arg0, u8 *, 0x1B);
        switch (temp_t8) {
        case 0:
            func_802CA350(arg0);
            break;
        case 1:
            if ((D_80348BA2 == 0) || (D_80348BA2 & 0x400) || ((D_80348BA2 & 0x40) && !(D_80348BA2 & 0x200))) {
                D_80348B98 = func_8030990C();
                D_80348B99 = func_8030990C();
                func_8030BF18();
                func_8030BFA0(0);
                if (D_8032AA90 != 0) {
                    func_802CA300(arg0);
                } else {
                    D_8032AA80 = 0x10;
                    func_802B183C(sp18);
                    sp1F = func_802CD1F4(arg0, 8);
                }
            } else if (D_8032AA90 != 0) {
                func_802CA300(arg0);
            } else {
                func_802CA010(arg0);
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
                func_802CA05C(arg0);
            } else {
                func_80231A24(D_803276A0);
            }
            break;
        case 3:
            func_802C9D00(arg0);
            break;
        case 4:
            func_802CA21C(arg0);
            break;
        case 5:
            if ((D_80348BA2 != 0) && !(D_80348BA2 & 0x400) && (temp_t8_2 = (D_80348BA2 & 0x40) != 0, (D_8032AA90 == 0))) {
                var_v1 = temp_t8_2;
                if (temp_t8_2 != 0) {
                    var_v1 = ((D_80348BA2 & 0x200) != 0) == 0;
                }
                if (var_v1 == 0) {
                    D_8032AA80 = func_8030A2A8();
                    M2C_FIELD(arg0, s8 *, 0x18) = 0;
                    M2C_FIELD(arg0, s8 *, 0x88) = 1;
                    sp1F = 0;
                } else {
                    goto block_27;
                }
            } else {
block_27:
                func_80231A24(D_803276E0);
            }
            break;
        }
    } else {
        func_80223FC4(0, 0x4000);
    }
    return sp1F;
}
