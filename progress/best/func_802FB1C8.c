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

void mtxCopy(void *, void *); /* matched callee */
f32 getFrameTime(void); /* matched callee */
s32 isButtonJustPressed(s32, s32); /* matched callee */
void playMenuSound(s32); /* matched callee */
void playMenuClickSound(s32); /* matched callee */
void setSelectorEntry(s32, s32); /* matched callee */
void initMenuRowLayout(void *, u8); /* matched callee */
s32 lookupVehicleStateCode(void *, s32); /* matched callee */
void animQueueBegin(s32); /* matched callee */
void queueAnimClip(void *, s32, f32, f32); /* matched callee */
void animQueueEnd(s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK uvDobjSetModel(s32, s16);                    /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK uvDobjGetPosm(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK applySpriteProps(M2C_UNK, s32, M2C_UNK, s32, M2C_UNK); /* extern */
s8 updateSelectorChannel(M2C_UNK);                          /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
extern M2C_UNK D_80328E64;
extern M2C_UNK D_80328E7C;
extern M2C_UNK D_80328E94;
extern M2C_UNK D_80328EAC;
extern M2C_UNK D_80328EC4;
extern M2C_UNK D_80328EDC;
extern M2C_UNK D_80328EF4;
extern M2C_UNK D_80328F0C;
extern M2C_UNK D_80328F24;
extern s8 gCraftSideFlag;
extern f32 D_8034485C;
extern M2C_UNK menuCursorFlags;

s32 func_802FB1C8(void *arg0) {
    f32 spC0[3];
    f32 sp90;
    f32 sp88[2];
    f64 sp40[9];
    M2C_UNK *sp2C;
    s32 sp24[2];
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s32 temp_t5;
    s32 temp_v0_2;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s8 temp_v0;
    s8 temp_v1;
    u8 temp_s0;
    u8 var_a2;
    u8 *var_s0;

    sp88[1] = 1;
    temp_fv0 = getFrameTime();
    sp88[0] = temp_fv0;
    temp_v0 = M2C_FIELD(arg0, s8 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + temp_fv0);
    if (temp_v0 == 1) {
        if (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) & 0x400) {
            M2C_FIELD(&menuCursorFlags, u8 *, 0x5C) = (u8) (M2C_FIELD(&menuCursorFlags, u8 *, 0x5C) | 0x20);
        }
        if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
            sp88[1] = 0;
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            playMenuClickSound(M2C_FIELD(arg0, s32 *, 0));
            temp_v0_2 = lookupVehicleStateCode(arg0, 1);
            switch (temp_v0_2) {
            case 3:
                var_v0 = (M2C_FIELD(arg0, s8 *, 0xD) == 0) ? 0x6D : 0x72;
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0;
                animQueueBegin(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                queueAnimClip(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x46, 0.05f, 1.0f);
                animQueueEnd(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 1:
                var_v0_2 = (M2C_FIELD(arg0, s8 *, 0xD) == 0) ? 0x74 : 0x6E;
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0_2;
                animQueueBegin(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                queueAnimClip(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x50, 0.05f, 1.0f);
                animQueueEnd(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 2:
                var_v0_3 = (M2C_FIELD(arg0, s8 *, 0xD) == 0) ? 0x71 : 0x6F;
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0_3;
                animQueueBegin(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                queueAnimClip(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x62, 0.05f, 1.0f);
                animQueueEnd(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 4:
                var_v0_4 = (M2C_FIELD(arg0, s8 *, 0xD) == 0) ? 0x70 : 0x73;
                M2C_FIELD(arg0, s16 *, 0x54) = var_v0_4;
                animQueueBegin(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                queueAnimClip(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x3C, 0.05f, 1.0f);
                animQueueEnd(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 10:
                M2C_FIELD(arg0, s16 *, 0x54) = 0x7C;
                animQueueBegin(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                queueAnimClip(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x5A, 0.05f, 1.0f);
                animQueueEnd(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            case 11:
                M2C_FIELD(arg0, s16 *, 0x54) = 0x75;
                animQueueBegin(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                queueAnimClip(M2C_FIELD(arg0, s32 *, 0) + 0x8F4, 0x6F, 0.05f, 1.0f);
                animQueueEnd(M2C_FIELD(arg0, s32 *, 0) + 0x8F4);
                break;
            }
            gCraftSideFlag = M2C_FIELD(arg0, s8 *, 0xD);
        } else if (isButtonJustPressed(0, 0x4000) != 0) {
            sp88[1] = 0;
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            playMenuClickSound(M2C_FIELD(arg0, s32 *, 0));
        } else if (isButtonJustPressed(0, 0x10) != 0) {
            playMenuSound(M2C_FIELD(arg0, s32 *, 0));
            var_v0_5 = 0;
            if (M2C_FIELD(arg0, s8 *, 0xD) == 0) {
                M2C_FIELD(arg0, s8 *, 0xD) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0xD) = 0;
            }
            sp2C = &D_80328F24;
            var_s0 = arg0;
            do {
                M2C_FIELD(arg0, s16 *, 0x54) = (s16) *(sp2C + (M2C_FIELD(arg0, s8 *, 0xD) * 0x18));
                sp24[1] = var_v0_5;
                uvDobjGetPosm(M2C_FIELD(var_s0, s32 *, 0x14), 0, sp40);
                uvDobjSetModel(M2C_FIELD(var_s0, s32 *, 0x14), M2C_FIELD(arg0, s16 *, 0x54));
                getEntityPartMatrix(M2C_FIELD(var_s0, s32 *, 0x14), 0, sp40);
                do { var_v0_5 = sp24[1] + 4; } while (0);
                sp2C += 4;
                var_s0 += 4;
            } while (var_v0_5 != 0x18);
            M2C_FIELD(arg0, s16 *, 0x54) = (s16) *(&D_80328F24 + ((M2C_FIELD(arg0, s8 *, 0xC) * 4) + (M2C_FIELD(arg0, s8 *, 0xD) * 0x18)));
        } else {
            temp_s0 = (u8) M2C_FIELD(arg0, s8 *, 0xC);
            M2C_FIELD(arg0, s8 *, 0xC) = updateSelectorChannel(0);
            temp_v1 = M2C_FIELD(arg0, s8 *, 0xC);
            switch (temp_v1) {
                case 4:
                    var_v0_7 = (!(M2C_FIELD(arg0, u8 *, 0x4C) != 0));
                    if ((var_v0_7 != 0) && (M2C_FIELD(arg0, u8 *, 0x4D) != 0) && (temp_s0 == 3)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = (s8) (temp_v1 + 1);
                        setSelectorEntry(0, 5);
                        var_v0_7 = (M2C_FIELD(arg0, u8 *, 0x4C) != 0) == 0;
                    }
                    var_a2 = temp_s0;
                    if ((var_v0_7 != 0) && (M2C_FIELD(arg0, u8 *, 0x4D) != 0) && (temp_s0 == 5)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 3;
                        sp24[0] = (s32) temp_s0;
                        setSelectorEntry(0, 3);
                        var_a2 = (u8) sp24[0];
                        var_v0_7 = (M2C_FIELD(arg0, u8 *, 0x4C) != 0) == 0;
                    }
                    if ((var_v0_7 != 0) && (M2C_FIELD(arg0, u8 *, 0x4D) == 0)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 0;
                        sp24[0] = (s32) var_a2;
                        setSelectorEntry(0, 0);
                    }
                    break;
                case 5:
                    var_v0_6 = (M2C_FIELD(arg0, u8 *, 0x4D) != 0) == 0;
                    if ((var_v0_6 != 0) && (temp_s0 == 4)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 0;
                        setSelectorEntry(0, 0);
                        var_v0_6 = (M2C_FIELD(arg0, u8 *, 0x4D) != 0) == 0;
                    }
                    var_a2 = temp_s0;
                    if ((var_v0_6 != 0) && (temp_s0 == 0)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 4;
                        sp24[0] = (s32) temp_s0;
                        setSelectorEntry(0, 4);
                        var_a2 = (u8) sp24[0];
                    }
                    if ((M2C_FIELD(arg0, u8 *, 0x4C) == 0) && (M2C_FIELD(arg0, u8 *, 0x4D) == 0) && (var_a2 == 0)) {
                        M2C_FIELD(arg0, s8 *, 0xC) = 3;
                        sp24[0] = (s32) var_a2;
                        setSelectorEntry(0, 3);
                    }
                    break;
                default:
                    var_a2 = temp_s0;
                    break;
            }
            if (var_a2 != M2C_FIELD(arg0, s8 *, 0xC)) {
                M2C_FIELD(arg0, s8 *, 4) = 2;
                M2C_FIELD(arg0, f32 *, 8) = 0.0f;
                if ((s32) var_a2 < M2C_FIELD(arg0, s8 *, 0xC)) {
                    if (M2C_FIELD(arg0, s8 *, 0xC) < 6) {
                        M2C_FIELD(arg0, u8 *, 0x70) = 1U;
                        M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
                        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
                        M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
                        initMenuRowLayout(arg0, 1U);
                        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x98) - M2C_FIELD(arg0, f32 *, 0x64)) * 2.0f);
                    }
                } else if (M2C_FIELD(arg0, s8 *, 0xC) >= 0) {
                    M2C_FIELD(arg0, u8 *, 0x70) = 1U;
                    M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
                    initMenuRowLayout(arg0, 2U);
                    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x98) - M2C_FIELD(arg0, f32 *, 0x64)) * 2.0f);
                }
            }
        }
    } else if (temp_v0 == 2) {
        if (M2C_FIELD(arg0, f32 *, 8) > 0.25f) {
            applySpriteProps(0x3E800000, M2C_FIELD(arg0, s32 *, 0x48), 9, *(&D_80328E64 + (M2C_FIELD(arg0, s8 *, 0xC) * 4)), 0);
            temp_t5 = M2C_FIELD(arg0, s8 *, 0xC) * 4;
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) *(&D_80328E7C + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) *(&D_80328E94 + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) *(&D_80328EC4 + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) *(&D_80328EDC + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) *(&D_80328EF4 + temp_t5);
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) *(&D_80328F0C + temp_t5);
            M2C_FIELD(arg0, s8 *, 4) = 3;
            M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) *(&D_80328EAC + temp_t5);
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        }
    } else if (temp_v0 == 3) {

    }
    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + (M2C_FIELD(arg0, f32 *, 0x8C) * sp88[0]));
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + (M2C_FIELD(arg0, f32 *, 0x90) * sp88[0]));
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x60) + (M2C_FIELD(arg0, f32 *, 0x94) * sp88[0]));
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(arg0, f32 *, 0x9C) * sp88[0]));
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + sp88[0]);
        if (M2C_FIELD(arg0, f32 *, 0x78) <= M2C_FIELD(arg0, f32 *, 0x74)) {
            M2C_FIELD(arg0, u8 *, 0x70) = 0U;
            M2C_FIELD(arg0, s8 *, 4) = 1;
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
        }
        if (((M2C_FIELD(arg0, f32 *, 0x78) / 2.0f) <= M2C_FIELD(arg0, f32 *, 0x74)) && (M2C_FIELD(arg0, u8 *, 0x7C) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x7C) = 1U;
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) 1.570797f;
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((1.570797f - M2C_FIELD(arg0, f32 *, 0x64)) * 2.0f);
        }
        if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
            M2C_FIELD(arg0, f32 *, 0xB4) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) + (sp88[0] * 2.0f));
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xB4);
            if (temp_fv0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
            } else if (temp_fv0_2 > 1.0f) {
                M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
            }
        }
    }
    math_mtx4Identity(&sp90);
    spC0[0] = M2C_FIELD(arg0, f32 *, 0x58);
    spC0[1] = M2C_FIELD(arg0, f32 *, 0x5C);
    spC0[2] = M2C_FIELD(arg0, f32 *, 0x60);
    mtxRotateAxis(&sp90, M2C_FIELD(arg0, f32 *, 0x64), 0x7A);
    mtxRotateAxis(&sp90, M2C_FIELD(arg0, f32 *, 0x68), 0x78);
    mtxRotateAxis(&sp90, M2C_FIELD(arg0, f32 *, 0x6C), 0x79);
    mtxCopy(M2C_FIELD(arg0, s32 *, 0) + 0x4DD4, &sp90);
    return sp88[1];
}
