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

s32 isButtonJustPressed();                /* extern */
s32 playMenuClickSound(s32);        /* extern */
extern s32 D_803270BC;

s32 func_802CCF54(u8 *arg0) {
    u8 sp24;
    s32 temp_a0;
    s32 temp_t0;
    
    s32 temp_t9;
    s32 var_v0;
    u8 temp_v0;
    u8 var_a3;
    void *temp_a2;
    void *temp_v1;

    do { temp_v0 = (*(u8 *)((s8 *)arg0 + 0x89)); } while (0);
    if (temp_v0 == 1) {
        sp24 = (*(u8 *)((s8 *)arg0 + 0x1B));
    } else {
        sp24 = (*(u8 *)((s8 *)arg0 + 0x1C));
    }
    var_a3 = sp24;
    if (isButtonJustPressed(temp_v0 - 1, 1, var_a3) != 0) {
        var_v0 = 0;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 2) != 0) {
        var_v0 = 1;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 4) != 0) {
        var_v0 = 2;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 8) != 0) {
        var_v0 = 3;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x10) != 0) {
        var_v0 = 4;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x20) != 0) {
        var_v0 = 5;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x100) != 0) {
        var_v0 = 6;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x200) != 0) {
        var_v0 = 7;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x400) != 0) {
        var_v0 = 8;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x800) != 0) {
        var_v0 = 9;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x2000) != 0) {
        var_v0 = 0xA;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x4000) != 0) {
        var_v0 = 0xB;
        goto block_30;
    }
    sp24 = var_a3;
    if (isButtonJustPressed((*(u8 *)((s8 *)arg0 + 0x89)) - 1, 0x8000) != 0) {
        temp_v0 = 0;
        var_v0 = 0xC;
block_30:
        temp_a2 = arg0 + (var_a3 * 4);
        temp_t9 = *(&D_803270BC + var_v0);
        temp_t0 = (*(s32 *)((s8 *)temp_a2 + 0x38));
        if (temp_t9 == temp_t0) {
            __shared_return_1:
    return 1;
        }
loop_32:
        temp_v1 = arg0 + (temp_v0 + (temp_v0 + (temp_v0 << 1)));
        { void *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_a0 = (*(s32 *)((s8 *)__fence_temp_v1 + 0x38)); }
        if ((temp_t9 == temp_a0) && (temp_t9 = temp_a0 ^ temp_t0, (temp_v0 != var_a3))) {
            (*(s32 *)((s8 *)temp_v1 + 0x38)) = temp_t9;
            temp_t0 = (*(s32 *)((s8 *)temp_a2 + 0x38)) ^ temp_t9;
            (*(s32 *)((s8 *)temp_a2 + 0x38)) = temp_t0;
            (*(s32 *)((s8 *)temp_v1 + 0x38)) = (s32) ((*(s32 *)((s8 *)temp_v1 + 0x38)) ^ temp_t0);
        } else {
            temp_t9 = (temp_v0 + 1) & 0xFF;
            temp_v0 = temp_t9;
            temp_t9 = temp_v0;
            if (temp_t9 < 0xD) {
                do { goto loop_32; } while (0);
            }
        }
        playMenuClickSound((*(s32 *)((s8 *)arg0 + 8)));
        return 0;
    }
    goto __shared_return_1;
}
