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

M2C_UNK func_80220C44(s32);                         /* extern */
M2C_UNK func_802219B8(M2C_UNK *);                   /* extern */
s32 func_80222FE0(s32, s32, s32, s32, s32);         /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_80228F38(M2C_UNK *);                   /* extern */
extern void *D_80273B90;
extern s32 D_802744B4;
extern s32 D_802744B8;

void func_8022F490(void *arg0, void *arg1, s32 arg2, void *arg3) {
int *__repair_home2 = &arg2;

    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    M2C_UNK sp8C;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    void *temp_s1;
    void *temp_s7;
    void *temp_t9;
    void *temp_v0;
    void *temp_v0_3;
    u8 *temp_v1;

    temp_s7 = M2C_FIELD(arg1, s32 *, 8) + (((*__repair_home2) & 0xFF) * 8);
    var_s3 = 0;
    var_s4 = 0;
    if ((s32) M2C_FIELD(temp_s7, u8 *, 4) > 0) {
        var_s6 = 0;
loop_2:
        temp_a0 = M2C_FIELD(temp_s7, s32 *, 0);
        temp_s1 = temp_a0 + var_s6;
        if ((M2C_FIELD(arg0, s32 *, 0x1C) & (1 << var_s4)) || (var_s2 = 1, ((M2C_FIELD(temp_s1, u8 *, 7) & 1) != 0))) {
            var_s2 = 0;
        }
        if ((var_s2 == 0) && (M2C_FIELD(temp_s1, u8 *, 7) & 2)) {
            temp_v0 = temp_a0 + var_s6;
            if (var_s4 < (M2C_FIELD(temp_s7, u8 *, 4) - 1)) {
                var_s0 = 0;
                temp_s2 = M2C_FIELD(temp_v0, u8 *, 6) - M2C_FIELD(temp_v0, u8 *, 0x2A);
                if (temp_s2 > 0) {
                    do {
                        func_802230E4();
                        var_s0 += 1;
                        var_s3 -= 1;
                    } while (var_s0 != temp_s2);
                }
            }
            goto block_25;
        }
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 8);
        temp_s0 = var_s4 * 4;
        var_s3 += 1;
        if (*(s32 *)(temp_v0_2 + temp_s0) != 0) {
            temp_v1 = D_80273B90;
            D_80273B90 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 *, 0) = 0x01040040;
            M2C_FIELD(temp_v1, s32 *, 4) = (s32) *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_s0);
        } else {
            *(s32 *)(D_802744B8 + (D_802744B4 * 4)) = temp_v0_2 + (var_s4 * 4);
            D_802744B4 += 1;
            M2C_MEMCPY_ALIGNED(sp, M2C_FIELD(arg0, s32 *, 4) + (var_s4 << 6), 0x40);
            *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_s0) = func_80222FE0(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3, 1);
        }
        if (var_s2 != 0) {
            var_s0_2 = 0;
            if (M2C_FIELD(temp_s1, u8 *, 0x20) != 0) {
                temp_t9 = M2C_FIELD(arg0, s32 *, 4) + (var_s4 << 6);
                M2C_MEMCPY_ALIGNED(sp + 8, temp_t9, 0x3C);
                M2C_FIELD((sp + 0x3C), s32 *, 8) = (s32) M2C_FIELD(temp_t9, s32 *, 0x3C);
                func_80228F38(&sp8C);
                spBC += M2C_FIELD(arg3, f32 *, 0x30);
                spC0 += M2C_FIELD(arg3, f32 *, 0x34);
                spC4 += M2C_FIELD(arg3, f32 *, 0x38);
                func_802219B8(&sp8C);
            }
            if ((s32) M2C_FIELD(temp_s1, u8 *, 4) > 0) {
                do {
                    func_80220C44(M2C_FIELD(temp_s1, s32 *, 0) + (var_s0_2 * 0x10));
                    var_s0_2 += 1;
                } while (var_s0_2 < (s32) M2C_FIELD(temp_s1, u8 *, 4));
            }
        }
        if ((var_s4 + 1) == M2C_FIELD(temp_s7, u8 *, 4)) {

        } else {
            var_s0_3 = 0;
            temp_v0_3 = M2C_FIELD(temp_s7, s32 *, 0) + var_s6;
            temp_s2_2 = M2C_FIELD(temp_v0_3, u8 *, 6) - M2C_FIELD(temp_v0_3, u8 *, 0x2A);
            var_s3 = (var_s3 - temp_s2_2) - 1;
            if (temp_s2_2 >= 0) {
                do {
                    func_802230E4();
                    var_s0_3 += 1;
                } while ((temp_s2_2 + 1) != var_s0_3);
            }
block_25:
            var_s4 += 1;
            var_s6 += 0x24;
            if (var_s4 < (s32) M2C_FIELD(temp_s7, u8 *, 4)) {
                goto loop_2;
            }
        }
        var_s4 = 0;
    }
    if (var_s3 > 0) {
        do {
            func_802230E4();
            var_s4 += 1;
        } while (var_s4 != var_s3);
    }
}
