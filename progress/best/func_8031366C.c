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

void func_8021E66C();
void func_8021E83C();
f32 func_802AED64();
void func_80312714();
s32 func_8021EC9C();
s32 func_8023072C();
s32 func_802AED6C();
s32 func_802AFD20();
s32 func_802BCE4C();
s32 func_80309D6C();
s32 func_80311EA8();
extern void *D_8032AA74;
extern char D_8032B4D0[];
extern char D_8032B4D8[];
extern char D_8032B4E4[];
extern char D_8032B4E8[];
extern char D_8032B4F8[];
extern char D_8032B504[];
extern char D_8032B510[];

void func_8031366C(u8 *arg0) {
    s32 unset_v0;
    void *sp5C;
    s32 sp58;
    s32 *sp54;
    s32 temp_t3 ; s32 sp38 ;
    s32 temp_v0;
    u16 temp_t6;
    void *temp_a0;

    temp_a0 = D_8032AA74;
    sp5C = temp_a0;
    sp58 = func_802AED6C(temp_a0, 1);
    sp54 = NULL;
    if (func_802AFD20(temp_a0) == 0) {
        temp_t6 = M2C_FIELD(arg0, u16 *, 0x618);
        if (temp_t6 < 7U) {
            switch (temp_t6) {                      /* switch 1 */
case 7: goto switch_1_7;
case 8: goto switch_1_8;
case 9: goto switch_1_9;
case 10: goto switch_1_10;
case 12: goto switch_1_12;
case 13: goto switch_1_13;
            case 0:                                 /* switch 1 */
                sp54 = D_8032B4D0;
                break;
            case 3:                                 /* switch 1 */
                sp54 = D_8032B4D8;
                func_802BCE4C(sp58, 0);
                do { func_80309D6C(0, 0, 0, M2C_FIELD(arg0, s16 *, 0x46A)); } while (0);
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x468) + 3;
                M2C_FIELD(arg0, s32 *, 0x468) = temp_v0;
                if (temp_v0 < 0) {
                    M2C_FIELD(arg0, s32 *, 0x468) = 0;
                } else if (temp_v0 >= 0x81) {
                    M2C_FIELD(arg0, s32 *, 0x468) = 0x80;
                }
                break;
            case 6:                                 /* switch 1 */
                sp54 = D_8032B4E4;
                break;
            case 5:                                 /* switch 1 */
                func_8021E66C(8);
                temp_t3 = M2C_FIELD(arg0, s32 *, 0x3F8);
                switch (temp_t3) {                  /* switch 2 */
switch_1_7:
switch_1_8:
switch_1_9:
switch_1_10:
                case 1:                             /* switch 2 */
                case 2:                             /* switch 2 */
                case 3:                             /* switch 2 */
                case 4:                             /* switch 2 */
                    func_80311EA8(arg0 + 0x70);
                    func_8023072C(&sp38, D_8032B4E8, M2C_FIELD(arg0, u8 *, 0x3EB));
                    func_80312714((s32) arg0, 0xD7, 0xD5, (s32) &sp38);
                    break;
switch_1_12:
                case 6:                             /* switch 2 */
                    func_8023072C(&sp38, D_8032B4F8, M2C_FIELD(arg0, s16 *, 0x400) - M2C_FIELD(sp5C, u8 *, 0x898));
                    func_80312714((s32) arg0, 0xE6, 0xD5, (s32) &sp38);
                    break;
switch_1_13:
                case 7:                             /* switch 2 */
                    func_8023072C(&sp38, D_8032B504, 5 - M2C_FIELD(arg0, s16 *, 0x3F4));
                    func_80312714((s32) arg0, 0xE1, 0xD5, (s32) &sp38);
                    break;
                }
            case 11:                                /* switch 1 */
                func_8023072C(&sp38, D_8032B510, (u8) (s32) (func_802AED64(sp5C) - M2C_FIELD(sp5C, f32 *, 0x32A8)));
                func_80312714((s32) arg0, 0x1A, 0xD5, (s32) &sp38);
                break;
            }
        }
        if (sp54 != NULL) {
            func_8021E66C(0);
            func_8021E83C((s32) sp54);
            func_80312714((s32) arg0, (s32) (0x140 - unset_v0) >> 1, 0x74, (s32) sp54);
        }
        func_8021EC9C();
    }
}
