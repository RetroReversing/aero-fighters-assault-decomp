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

M2C_UNK func_80220C44(s32);                         /* extern */
M2C_UNK func_802219B8(s32);                         /* extern */
s32 func_80222F30(s32, M2C_UNK);                    /* extern */
M2C_UNK func_802230E4();                            /* extern */
s32 func_80223108(s32);                             /* extern */
M2C_UNK func_80223648();                            /* extern */
extern s32 D_8025C3E0;
extern s32 D_8025C3E4[];
extern s32 D_8025C3E8;
extern s32 D_8025C3F4;
extern u16 D_8025C3F8;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80273B90;
extern s32 D_802744B4;
extern s32 D_802744B8;

void func_8021C5AC(u8 *arg0, void *arg1, u8 arg2) {
s32 __repair_operand;

    void *sp74;
    s32 sp44;
    M2C_UNK (*temp_v0)(s32);
    M2C_UNK (*temp_v0_5)(s32);
    s32 *temp_v0_3;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    u16 temp_s2;
    u8 var_v1;
    void *temp_s3;
    void *temp_t9;
    void *temp_v0_2;
    void *temp_v0_4;
    u8 *temp_v1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x14);
    if (temp_v0 != NULL) {
        temp_v0(M2C_FIELD(arg0, s32 *, 0x1C));
    }
    *(s32 *)(D_8025C3F4 + (D_8025C3F8 * 4)) = (s32) ((s32) arg0 - (s32) D_8025C3E0) / 36;
    D_8025C3F8 += 1;
    if (M2C_FIELD(arg0, u8 *, 8) & 8) {
        func_80223648();
    }
    var_s4 = 0;
    __repair_operand = M2C_FIELD(arg1, s32 *, 8);
    temp_t9 = (char *)__repair_operand + (((u8)arg2) * 8);
    sp74 = temp_t9;
    var_v1 = M2C_FIELD(temp_t9, u8 *, 4);
    var_s6 = 0;
    if ((s32) var_v1 > 0) {
        sp44 = 0;
loop_6:
        temp_a0 = M2C_FIELD(sp74, s32 *, 0);
        var_s5 = 1;
        temp_s3 = temp_a0 + sp44;
        if (var_s6 < 0x20) {
            if ((M2C_FIELD(arg0, s32 *, 0x10) & (1 << var_s6)) || (M2C_FIELD(temp_s3, u8 *, 7) & 1)) {
                var_s5 = 0;
            } else {
                var_s5 = 1;
            }
        }
        if ((var_s5 == 0) && (M2C_FIELD(temp_s3, u8 *, 7) & 2)) {
            if (var_s6 < (var_v1 - 1)) {
                temp_v0_2 = temp_a0 + sp44;
                var_s0 = 0;
                temp_s1 = M2C_FIELD(temp_v0_2, u8 *, 6) - M2C_FIELD(temp_v0_2, u8 *, 0x2A);
                if (temp_s1 > 0) {
                    do {
                        func_802230E4();
                        var_s0 += 1;
                        var_s4 -= 1;
                    } while (var_s0 != temp_s1);
                    var_v1 = M2C_FIELD(sp74, u8 *, 4);
                }
            }
            goto block_38;
        }
        temp_s2 = *(s32 *)(M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(temp_s3, u8 *, 5) * 2));
        temp_s0 = temp_s2 * 4;
        if (*(s32 *)(D_8025C3E8 + temp_s0) != 0) {
            switch (var_s6){case 0:{
                var_s1 = 6;
            }break;default:{
                var_s1 = 4;
            }break;}
            gRawWords(D_80273B90++, ((var_s1 & 0xFF) << 0x10) | 0x01000000 | 0x40, *(s32 *)(D_8025C3E8 + temp_s0));
        } else {
            *(s32 *)(D_802744B8 + (D_802744B4 * 4)) = (temp_s2 * 4) + D_8025C3E8;
            D_802744B4 += 1;
            if (var_s6 == 0) {
                *(s32 *)(D_8025C3E8 + temp_s0) = func_80223108(D_8025C3E4[0] + (temp_s2 << 6));
            } else {
                *(s32 *)(D_8025C3E8 + temp_s0) = func_80222F30(D_8025C3E4[0] + (temp_s2 << 6), 1);
            }
        }
        var_s4 += 1;
        if (var_s5 != 0) {
            var_s0_2 = 0;
            if (M2C_FIELD(temp_s3, u8 *, 0x20) != 0) {
                func_802219B8(D_8025C3E4[0] + (temp_s2 << 6));
            }
            if ((s32) M2C_FIELD(temp_s3, u8 *, 4) > 0) {
                do {
                    if (M2C_FIELD(arg0, u8 *, 8) & 0x20) {
                        temp_s1_2 = var_s0_2 * 0x10;
                        temp_v0_3 = M2C_FIELD(temp_s3, s32 *, 0) + temp_s1_2;
                        temp_s2_2 = *temp_v0_3;
                        *temp_v0_3 = temp_s2_2 | 0x10000000;
                        func_80220C44(M2C_FIELD(temp_s3, s32 *, 0) + (var_s0_2 * 0x10));
                        *(s32 *)(M2C_FIELD(temp_s3, s32 *, 0) + temp_s1_2) = temp_s2_2;
                    } else {
                        func_80220C44(M2C_FIELD(temp_s3, s32 *, 0) + (var_s0_2 * 0x10));
                    }
                    var_s0_2 += 1;
                } while (var_s0_2 < (s32) M2C_FIELD(temp_s3, u8 *, 4));
            }
        }
        var_v1 = M2C_FIELD(sp74, u8 *, 4);
        if ((var_s6 + 1) == var_v1) {

        } else {
            var_s0_3 = 0;
            temp_v0_4 = M2C_FIELD(sp74, s32 *, 0) + sp44;
            temp_s1_3 = M2C_FIELD(temp_v0_4, u8 *, 6) - M2C_FIELD(temp_v0_4, u8 *, 0x2A);
            if (temp_s1_3 >= 0) {
                do {
                    func_802230E4();
                    var_s0_3 += 1;
                    var_s4 -= 1;
                } while ((temp_s1_3 + 1) != var_s0_3);
                var_v1 = M2C_FIELD(sp74, u8 *, 4);
            }
block_38:
            var_s6 += 1;
            sp44 += 0x24;
            if (var_s6 < (s32) var_v1) {
                goto loop_6;
            }
        }
        var_s6 = 0;
    }
    if (var_s4 > 0) {
        do {
            func_802230E4();
            var_s6 += 1;
        } while (var_s6 != var_s4);
    }
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x18);
    if (temp_v0_5 != NULL) {
        temp_v0_5(M2C_FIELD(arg0, s32 *, 0x20));
    }
}
