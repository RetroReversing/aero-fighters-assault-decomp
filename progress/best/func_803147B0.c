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

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void scaleMatrix(void *, f32, f32, f32); /* matched callee */
void * spawnBlastIfClear(u8 *, s32); /* matched callee */
f32 getVehicleFrameTime(void *); /* matched callee */
void updateVehicleEmitterPair(s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK applyAnimLine(s32, M2C_UNK, f32);           /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK uvDobjGetPosm(s32, M2C_UNK, f32 *);         /* extern */
f32 randomUnitFloat();                                /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK updateAimedPartMatrix(void *);                      /* extern */
M2C_UNK playVehicleSound(void *, M2C_UNK, u8);         /* extern */
M2C_UNK setObjAltSoundEmitter(void *, M2C_UNK);             /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u8 *gVehicleManager;
extern f32 D_803472F0;

void func_803147B0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 temp_fv0;
    f32 sp290[3];
    f32 sp260[12];
    f32 sp250[4];
    M2C_UNK sp20C[17];
    M2C_UNK sp1CC[16];
    f32 temp_fv0_3;
    f32 sp1BC[3];
    f32 sp18C[12];
    f32 temp_fv0_4;
    s32 sp17C[3];
    f32 sp14C[12];
    f32 sp148;
    M2C_UNK sp104[17];
    u8 temp_v0_7;
    f32 spF4[3];
    f32 spC4[12];
    void *temp_v0;
    s32 spB4[3];
    f32 sp84[12];
    f32 sp7C[2];
    u8 *temp_v1;
    f32 sp6C[3];
    f32 sp3C[12];
    f32 sp38;
    f32 sp34;
    f32 sp30;

    sp250[3] = getVehicleFrameTime(gVehicleManager);
    do { if (M2C_FIELD(arg0, u8 *, 0xDB8) == 1) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32 *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + temp_v1, sp260);
        sp250[2] = sp290[0];
        sp250[1] = sp290[1];
        sp250[0] = sp290[2];
        M2C_FIELD(arg0, f32 *, 0xDC8) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC8) + (M2C_FIELD(arg0, f32 *, 0xDC4) * sp250[3]));
        math_mtx4Identity(sp260);
        mtxTranslateBy(sp260, sp250[2], sp250[1], sp250[0]);
        mtxRotateAxis(sp260, M2C_FIELD(arg0, f32 *, 0xDC8), 0x7A);
        if ((M2C_FIELD(arg0, u8 *, 0xDB9) == 3) || (M2C_FIELD(arg0, u8 *, 0xDB9) == 4)) {
            M2C_FIELD(arg0, f32 *, 0xDCC) = (f32) ((M2C_FIELD(arg0, f32 *, 0xDC4) * sp250[3]) + M2C_FIELD(arg0, f32 *, 0xDCC));
            mtxRotateAxis(sp260, M2C_FIELD(arg0, f32 *, 0xDCC), 0x78);
        }
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 4), 0, sp260);
        func_80317114(arg0, 0x3A, 0x3F800000, 0xFF, 0xFF);
    } } while (0);
    if (M2C_FIELD(arg0, u8 *, 0xDB8) == 2) {
        switch (M2C_FIELD(arg0, u8 *, 0xDB9)) {
        case 0:
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0xDBC) / M2C_FIELD(arg0, f32 *, 0xDC0);
            M2C_FIELD(arg0, f32 *, 0xDD0) = temp_fv0;
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x59, temp_fv0);
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x5A, M2C_FIELD(arg0, f32 *, 0xDD0));
            func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, sp20C);
            updateVehicleEmitterPair((s32) arg0, (s32) sp20C);
            setObjAltSoundEmitter(arg0, 1);
            playVehicleSound(arg0, 1, M2C_FIELD(arg0, u8 *, 0xDD4));
            break;
        case 2:
            temp_fv0 = 1.0f - (M2C_FIELD(arg0, f32 *, 0xDBC) / M2C_FIELD(arg0, f32 *, 0xDC0));
            M2C_FIELD(arg0, f32 *, 0xDD0) = temp_fv0;
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x59, temp_fv0);
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x5A, M2C_FIELD(arg0, f32 *, 0xDD0));
            func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, sp1CC);
            updateVehicleEmitterPair((s32) arg0, (s32) sp1CC);
            setObjAltSoundEmitter(arg0, 1);
            playVehicleSound(arg0, 1, M2C_FIELD(arg0, u8 *, 0xDD4));
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            M2C_FIELD(arg0, f32 *, 0xDC8) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC8) + (M2C_FIELD(arg0, f32 *, 0xDC4) * sp250[3]));
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 0, sp260);
            mtxRotateAxis(sp260, M2C_FIELD(arg0, f32 *, 0xDC8), 0x79);
            getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 4), 0, sp260);
            func_80317114(arg0, 0x3A, 0x3F800000, 0xFF, 0xFF);
            playVehicleSound(arg0, 0, M2C_FIELD(arg0, u8 *, 0xDD4));
            setObjAltSoundEmitter(arg0, 0);
            break;
        }
        updateAimedPartMatrix(arg0);
    }
    {
if (M2C_FIELD(arg0, u8 *, 0xDB8) == 1) {
if (M2C_FIELD(arg0, u8 *, 0xDB9) == 5) {
goto ladder_body_4;
}
}
if (!((M2C_FIELD(arg0, u8 *, 0xDB8) == 2) && (M2C_FIELD(arg0, u8 *, 0xDB9) == 8))) {
goto ladder_done_4;
}
ladder_body_4:
{
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xDD0);
        if ((temp_fv0_3 * D_803472F0) < M2C_FIELD(arg0, f32 *, 0xDBC)) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (temp_fv0_3 + 1.0f);
            sp148 = (randomUnitFloat() - 0.5f) * 2.0f;
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 0, sp14C);
            math_mtx4Identity(sp18C);
            sp1BC[0] = sp17C[0] + (50.0f * sp148);
            sp1BC[1] = sp17C[1] + (100.0f * sp148);
            sp1BC[2] = sp17C[2] + (40.0f * sp148);
            scaleMatrix(sp18C, 40.0f, 40.0f, 40.0f);
            spawnBlastIfClear(gVehicleManager, (s32) sp18C);
        }
    }
ladder_done_4:;
}
    if (M2C_FIELD(arg0, u8 *, 0xDB8) == 3) {
        func_80317114(arg0, 0x3A, 0x3F800000, 0xFF, 0xFF);
        M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) ((0.5f * sp250[3]) + M2C_FIELD(arg0, f32 *, 0xDD0));
        if (M2C_FIELD(arg0, f32 *, 0xDD0) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = 0.0f;
        }
        applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x57, M2C_FIELD(arg0, f32 *, 0xDD0));
        if ((M2C_FIELD(arg0, u8 *, 0xDB9) == 1) || (M2C_FIELD(arg0, u8 *, 0xDB9) == 3)) {
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x56, M2C_FIELD(arg0, f32 *, 0xDBC) / M2C_FIELD(arg0, f32 *, 0xDC0));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1A0), s16 *, 0x60) + arg0, sp104);
            updateVehicleEmitterPair((s32) arg0, (s32) sp104);
            playVehicleSound(arg0, 1, M2C_FIELD(arg0, u8 *, 0xDD5));
        } else {
            playVehicleSound(arg0, 0, M2C_FIELD(arg0, u8 *, 0xDD5));
        }
        updateAimedPartMatrix(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0xDB8) == 4) && ((temp_v0_7 = M2C_FIELD(arg0, u8 *, 0xDB9), (temp_v0_7 == 1)) || (temp_v0_7 == 2))) {
        temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0xDD0);
        if ((temp_fv0_4 * 0.75f) < M2C_FIELD(arg0, f32 *, 0xDBC)) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (temp_fv0_4 + 1.0f);
            sp7C[1] = (randomUnitFloat() - 0.5f) * 2.0f;
            sp7C[0] = (randomUnitFloat() - 0.5f) * 2.0f;
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 0, sp84);
            math_mtx4Identity(spC4);
            spF4[2] = spB4[0] + (125.0f * sp7C[1]);
            spF4[0] = spB4[2];
            spF4[1] = spB4[1] + (125.0f * sp7C[0]);
            scaleMatrix(spC4, 40.0f, 40.0f, 40.0f);
            spawnBlastIfClear(gVehicleManager, (s32) spC4);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xDB8) == 5) && (M2C_FIELD(arg0, f32 *, 0xDBC) <= 15.0f)) {
        M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xDD0) + (0.5f * sp250[3]));
        if (M2C_FIELD(arg0, f32 *, 0xDD0) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = 0.0f;
        }
        applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x57, M2C_FIELD(arg0, f32 *, 0xDD0));
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x27C), M2C_UNK (**)(void *, f32 *, f32 *, f32 *), 0x54)(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x27C), s16 *, 0x50) + arg0 + 0x1A4, &sp38, &sp34, &sp30);
        math_mtx4Identity(sp3C);
        sp6C[0] = sp38;
        sp6C[1] = sp34;
        sp6C[2] = sp30 + (M2C_FIELD(arg0, f32 *, 0xDBC) * sp250[3]);
        mtxRotateAxis(sp3C, 1.7935011f, 0x7A);
        mtxTranslateBy(sp3C, 0.0f, M2C_FIELD(arg0, f32 *, 0xDBC) * 20.0f * sp250[3], 0.0f);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x27C), M2C_UNK (**)(void *, f32 *), 0xAC)(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x27C), s16 *, 0xA8) + arg0 + 0x1A4, sp3C);
        updateAimedPartMatrix(arg0);
    }
}
