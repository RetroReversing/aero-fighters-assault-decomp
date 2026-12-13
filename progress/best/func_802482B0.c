/* Partial candidate from function #1357209667845 in project #316; rechecked locally. */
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

M2C_UNK func_80248994();                            /* extern */
M2C_UNK __osLeoResume();                            /* extern */
M2C_UNK func_80248C50(void *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 gDdStatusFlags;
extern s32 gDdDetected;
extern u8 *gDdStatePtr;
extern s32 D_A4600010;
extern s32 D_A5000508;
extern s32 D_A5000510;

typedef struct { unsigned char pad[16]; int value; } __repair_field_10;
typedef struct { int value; } __repair_field_0;
s32 func_802482B0(void) {
    s32 sp34[3];
int __repair_load_C;
    u8 *sp2C;
    u32 temp_t3;
    u8 *temp_t8;
    void *temp_t9;
    u8 *temp;
    u8 *sp30;

    if (gDdDetected == 0) {
        return 0;
    }
    do {
    temp_t8 = gDdStatePtr + 0x14;
    sp30 = temp_t8;
    temp = temp_t8 + 0x18;
    sp2C = temp + (M2C_FIELD(gDdStatePtr, u16 *, 0x1A) * 0x24);
    sp34[1] = D_A4600010;
    } while (0);
    if (sp34[1] & 1) {
        D_A4600010 = 3;
        sp34[1] = D_A4600010;
        if (sp34[1] & 2) {
            do {
                sp34[1] = D_A4600010;
            } while (sp34[1] & 2);
        }
        sp34[2] = D_A5000508;
        if (sp34[2] & 0x02000000) {
            sp34[1] = D_A4600010;
            if (sp34[1] & 2) {
                do {
                    sp34[1] = D_A4600010;
                } while (sp34[1] & 2);
            }
            D_A5000510 = ((__repair_field_10 *)sp30)->value;
            D_A5000510 |= 0x01000000;
        }
        ((__repair_field_0 *)sp2C)->value = 0x4B;
        func_80248994();
        { return 1; }
    }
    sp34[1] = D_A4600010;
    if (sp34[1] & 2) {
        do {
            sp34[1] = D_A4600010;
        } while (sp34[1] & 2);
    }
    sp34[2] = D_A5000508;
    if (sp34[2] & 0x02000000) {
        sp34[1] = D_A4600010;
        if (sp34[1] & 2) {
            do {
                sp34[1] = D_A4600010;
            } while (sp34[1] & 2);
        }
        D_A5000510 = ((__repair_field_10 *)sp30)->value | 0x01000000;
        ((__repair_field_0 *)sp2C)->value = 0;
        return 0;
    }
    if (sp34[2] & 0x08000000) {
        ((__repair_field_0 *)sp2C)->value = 3;
        D_A4600010 = 2;
        __osLeoResume();
        gDdStatusFlags |= 0x100401;
        { return 1; }
    }
    if (((__repair_field_0 *)sp30)->value == 1) {
        if (!(sp34[2] & 0x40000000)) {
            if ((M2C_FIELD(sp30, s32 *, 8) + 1) != (M2C_FIELD(sp30, u16 *, 4) * 0x55)) {
                ((__repair_field_0 *)sp2C)->value = 6;
                func_80248994();
            } else {
                D_A4600010 = 2;
                gDdStatusFlags |= 0x100401;
                ((__repair_field_0 *)sp2C)->value = 0;
                __osLeoResume();
            }
        } else {
            M2C_FIELD(sp2C, s32 *, 4) = (s32) (M2C_FIELD(sp2C, s32 *, 4) + M2C_FIELD(sp2C, s32 *, 0xC));
            M2C_FIELD(sp30, s32 *, 8) = (s32) (M2C_FIELD(sp30, s32 *, 8) + 1);
            func_80248C50(gDdStatePtr, 1, 0x05000400, M2C_FIELD(sp2C, s32 *, 4), M2C_FIELD(sp2C, s32 *, 0xC));
        }
        { return 1; }
    }
    if (((__repair_field_0 *)sp30)->value == 0) {
        if (M2C_FIELD(sp30, u16 *, 4) == 3) {
            if ((((__repair_field_10 *)sp2C)->value + 0x11) < M2C_FIELD(sp30, s32 *, 8)) {
                ((__repair_field_0 *)sp2C)->value = 0;
                func_80248994();
                { return 1; }
            }
            if (!(sp34[2] & 0x40000000)) {
                ((__repair_field_0 *)sp2C)->value = 0x11;
                func_80248994();
                { return 1; }
            }
            goto block_31;
        }
        M2C_FIELD(sp2C, s32 *, 4) = (s32) (M2C_FIELD(sp2C, s32 *, 4) + M2C_FIELD(sp2C, s32 *, 0xC));
block_31:
        sp34[0] = D_A5000510;
        if (((sp34[0] & 0x200000) && (sp34[0] & 0x400000)) || (sp34[0] & 0x02000000)) {
            if ((u32) ((__repair_field_10 *)sp2C)->value >= 4U) {
                if ((M2C_FIELD(sp30, u16 *, 4) != 3) || (M2C_FIELD(sp30, s32 *, 8) >= 0x53)) {
                    ((__repair_field_0 *)sp2C)->value = 0x11;
                    func_80248994();
                    { return 1; }
                }
                goto block_39;
            }
            temp_t3 = ((__repair_field_10 *)sp2C)->value;
            M2C_FIELD((sp2C + (temp_t3 * 4)), s32 *, 0x14) = (s32) (M2C_FIELD(sp30, s32 *, 8) + 1);
block_39:
            ((__repair_field_10 *)sp2C)->value = (u32) (((__repair_field_10 *)sp2C)->value + 1);
            goto block_40;
        }
block_40:
        if (sp34[2] & 0x10000000) {
            if (M2C_FIELD(sp30, s32 *, 8) != 0x57) {
                ((__repair_field_0 *)sp2C)->value = 6;
                func_80248994();
            M2C_FIELD(sp30, s32 *, 8) = -1;
                }
            if ((M2C_FIELD(sp30, u16 *, 4) == 2) && (M2C_FIELD(sp30, u16 *, 6) == 0)) {
                M2C_FIELD(sp30, u16 *, 6) = 1U;
                M2C_FIELD(sp30, s32 *, 0x40) = (s32) (M2C_FIELD(sp30, s32 *, 0x40) - M2C_FIELD(sp30, s32 *, 0x48));
            } else {
                D_A4600010 = 2;
                gDdStatusFlags |= 0x100401;
            }
            func_80248C50(gDdStatePtr, 0, 0x05000000, M2C_FIELD(sp2C, s32 *, 8), M2C_FIELD(sp2C, s32 *, 0xC) * 4);
            ((__repair_field_0 *)sp2C)->value = 0;
            return 1;
        }
        if ((M2C_FIELD(sp30, s32 *, 8) == -1) && (M2C_FIELD(sp30, u16 *, 4) == 2) && (M2C_FIELD(sp30, u16 *, 6) == 1)) {
            void *sp24 = sp30 + 0x18;
            if (M2C_FIELD(sp30, s32 *, 0x28) == 0) {
                temp_t9 = M2C_FIELD(sp30, M2C_UNK **, 0x20);
                __repair_load_C = M2C_FIELD(temp_t9, s32 *, 0xC);
if ((__repair_load_C | (((__repair_field_0 *)temp_t9)->value | (M2C_FIELD(temp_t9, s32 *, 4) | M2C_FIELD(temp_t9, s32 *, 8)))) != 0) {
                    ((__repair_field_0 *)sp2C)->value = 6;
                    func_80248994();
                    { return 1; }
                }
            }
            ((__repair_field_0 *)sp2C)->value = 0;
            __osLeoResume();
            goto block_55;
        }
block_55:
        M2C_FIELD(sp30, s32 *, 8) = (s32) (M2C_FIELD(sp30, s32 *, 8) + 1);
        if (sp34[2] & 0x40000000) {
            if (M2C_FIELD(sp30, s32 *, 8) >= 0x55) {
                ((__repair_field_0 *)sp2C)->value = 6;
                func_80248994();
                { return 1; }
            }
            func_80248C50(gDdStatePtr, 0, 0x05000400, M2C_FIELD(sp2C, s32 *, 4), M2C_FIELD(sp2C, s32 *, 0xC));
            ((__repair_field_0 *)sp2C)->value = 0;
            return 1;
        }
        if (M2C_FIELD(sp30, s32 *, 8) < 0x55) {
            ((__repair_field_0 *)sp2C)->value = 6;
            func_80248994();
        }
        { return 1; }
    }
    ((__repair_field_0 *)sp2C)->value = 0x4B;
    func_80248994();
    return 1;
}
