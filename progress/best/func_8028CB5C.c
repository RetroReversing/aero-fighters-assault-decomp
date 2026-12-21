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

s32 isButtonJustPressed(s32, s32);
void resetSelectorBank(s8 *);
void initSelectorTable(s8 *);
void setEnemyActive(s8 *, s32);
s32 updateSelectorChannel(s32);
void initEnemyDisplay(s8 *, s32, s32, s32);
extern f32 D_8033EDD0;

void func_8028CB5C(s8 *arg0) {
    s32 v0;
    s32 t0;
    s32 t1;
    s32 t6;

    if (isButtonJustPressed(0, 0x1000) != 0) {
        switch (M2C_FIELD(arg0, s16 *, 8)) {
        case 2:
            M2C_FIELD(arg0, f32 *, 0xC) = 19.0f;
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
                resetSelectorBank(M2C_FIELD(arg0, s8 **, 0) + 0x8F4);
                initSelectorTable(M2C_FIELD(arg0, s8 **, 0) + 0x8F4);
                M2C_FIELD(arg0, u8 *, 0x130) = 0;
                M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
            }
            M2C_FIELD(arg0, s16 *, 8) = 5;
            break;
        case 4:
            if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
                resetSelectorBank(M2C_FIELD(arg0, s8 **, 0) + 0x8F4);
                initSelectorTable(M2C_FIELD(arg0, s8 **, 0) + 0x8F4);
                M2C_FIELD(arg0, u8 *, 0x130) = 0;
                M2C_FIELD(arg0, f32 *, 0xC) = 6.0f;
            }
            M2C_FIELD(arg0, s16 *, 8) = 0;
            break;
        case 6:
        case 5:
        default:
            if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
                resetSelectorBank(M2C_FIELD(arg0, s8 **, 0) + 0x8F4);
                initSelectorTable(M2C_FIELD(arg0, s8 **, 0) + 0x8F4);
                M2C_FIELD(arg0, u8 *, 0x130) = 0;
            }
            M2C_FIELD(arg0, f32 *, 0xC) = D_8033EDD0;
            break;
        }
    }
    if (isButtonJustPressed(0, 0x8000) != 0) {
        v0 = M2C_FIELD(arg0, s16 *, 8);
        switch (v0) {
        case 2:
            M2C_FIELD(arg0, f32 *, 0xC) = 19.0f;
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0x1B5) > 0) {
                M2C_FIELD(arg0, s16 *, 8) = 4;
                setEnemyActive(arg0, 0);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 8) = 3;
            setEnemyActive(arg0, 1);
            break;
        }
    }
    v0 = M2C_FIELD(arg0, s16 *, 8);
    if (v0 == 3 || v0 == 4) {
        v0 = updateSelectorChannel(0);
        t0 = v0;
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            if (v0 != 0)
                t1 = 3 - v0;
            if (t1 != M2C_FIELD(arg0, s16 *, 0x12A)) {
                M2C_FIELD(arg0, s16 *, 0x12A) = t1;
                M2C_FIELD(arg0, f32 *, 0x12C) = 0.0f;
            }
        } else {
            if (v0 != 0)
                t0 = M2C_FIELD(arg0, u8 *, 0x1B5) - v0;
            t1 = M2C_FIELD(arg0, u8 *, 0x1B4);
            if (t0 != t1) {
                M2C_FIELD(arg0, u8 *, 0x1B4) = t0;
                initEnemyDisplay(arg0,
                    M2C_FIELD((s8 *)arg0 + (u8)t0 * 12, s32 *, 0x138),
                    M2C_FIELD((s8 *)arg0 + (u8)t0 * 12, s32 *, 0x13C),
                    M2C_FIELD((s8 *)arg0 + (u8)t0 * 12, s32 *, 0x140));
                M2C_FIELD(arg0, f32 *, 0x12C) = 0.0f;
            }
        }
    }
}
