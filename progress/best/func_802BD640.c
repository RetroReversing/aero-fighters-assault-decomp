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

M2C_UNK applyAnimLine(); /* extern */
M2C_UNK applyEntityProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK uvDobjGetPosm(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK math_mtx4Mult(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK mtxTranslateBy(M2C_UNK *, f32, f32, f32);    /* extern */
f32 randomUnitFloat();                                /* extern */
f32 getSlotBaseFloat(s32);                             /* extern */
f32 getVehicleFrameTime(s32);                             /* extern */
s32 getObjectSlot(s32, M2C_UNK);                    /* extern */
s32 getObjField18C(void *);                          /* extern */
M2C_UNK updateObjectBursts(void *, f32, f32, M2C_UNK *, f32); /* extern */
M2C_UNK actorDispatchMode(void *, f32, f32);            /* extern */
M2C_UNK setObjField18C(void *, M2C_UNK);             /* extern */
M2C_UNK getChanPosition(M2C_UNK, f32 *, f32 *, f32 *); /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK);     /* extern */
f32 approxLength3(f32, f32, f32);                   /* extern */
M2C_UNK startSoundEmitter(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 sumVarArgs(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK aimTurretAtTarget(void *, f32, f32);            /* extern */
void *getVehicleObj(s32);                           /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_803268C4;
extern f32 D_80341A40;
extern f32 D_80341A44;
extern f32 D_80341A48;

void func_802BD640(u8 *arg0, M2C_UNK *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp31C;
    
    s32 sp318;
    f32 sp34C;
    f32 sp348;
    f32 sp340;
    f32 sp33C;
    f32 sp338;
    f32 sp334;
    M2C_UNK sp2E4;
    M2C_UNK sp2A4;
    f32 sp2A0;
    f32 sp29C;
    f32 sp298;
    M2C_UNK sp250;
    M2C_UNK sp208;
    M2C_UNK sp1C8;
    f32 sp1C4;
    M2C_UNK sp178;
    M2C_UNK sp138;
    M2C_UNK spF4;
    M2C_UNK spB4;
    M2C_UNK sp74;
    M2C_UNK sp34;
    void *sp30;
    void *sp2C;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_ft4;
    f32 var_fv0;
f32 __repair_var_fv0_2;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 temp_v0_11;
    u8 temp_v0_12;
    u8 temp_v0_6;
    u8 temp_v0_7;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_v0;
    u8 *temp_v0_10;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    u8 *temp_v0_8;
    u8 *temp_v0_9;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    u8 temp2;

    sp34C = getVehicleFrameTime(M2C_FIELD(arg0, s32 *, 0x2E8));
    sp348 = getSlotBaseFloat(M2C_FIELD(arg0, s32 *, 0x2E8));
    temp2 = M2C_FIELD(arg0, u8 *, 0xF1C);
    if (temp2 == 0)
    {
        M2C_UNK *temp;
        temp = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        temp_v0 = temp;
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp2E4);
        getChanPosition(0, &sp2A0, &sp29C, &sp298);
        temp_fv0 = sp31C - sp298;
        temp_fa0 = sp31C - sp2A0;
        sp338 = temp_fv0;
        temp_fa1 = sp318 - sp29C;
        sp340 = temp_fa0;
        sp33C = temp_fa1;
        temp_fv0_2 = approxLength3(temp_fa0, temp_fa1, temp_fv0);
        sp334 = temp_fv0_2;
        if ((temp_fv0_2 > 500.0f) && (temp_fv0_2 < 2000.0f))
        {
            math_mtx4Identity(&sp2A4);
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v0_2 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
            mtxRotateAxis(&sp2A4, -M2C_FIELD(temp_v0_2, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v0_2, s16 *, 0x48) + temp_v1), 0x78);
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v0_3 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xD8);
            mtxRotateAxis(&sp2A4, -M2C_FIELD(temp_v0_3, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v0_3, s16 *, 0x40) + temp_v1_2), 0x7A);
            temp_fv0_3 = (sp334 - 500.0f) * D_80341A40;
            mtxTranslateBy(&sp2A4, (temp_fv0_3 * sp340) / sp334, (temp_fv0_3 * sp33C) / sp334, (temp_fv0_3 * sp338) / sp334);
            temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v0_4 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0xD8);
            mtxRotateAxis(&sp2A4, M2C_FIELD(temp_v0_4, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v0_4, s16 *, 0x40) + temp_v1_3), 0x7A);
            temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v0_5 = M2C_FIELD(temp_v1_4, M2C_UNK **, 0xD8);
            mtxRotateAxis(&sp2A4, M2C_FIELD(temp_v0_5, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v0_5, s16 *, 0x48) + temp_v1_4), 0x78);
            getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 4), 4, &sp2A4);
        }
        if ((sp334 > 2000.0f) && (M2C_FIELD(arg0, u8 *, 0x28C) != 1))
        {
            M2C_FIELD(arg0, u8 *, 0x28D) = 2U;
        }
        else if ((sp334 < 1800.0f) && (M2C_FIELD(arg0, u8 *, 0x28C) == 1))
        {
            M2C_FIELD(arg0, u8 *, 0x28D) = 1U;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x28C) == 4) && (M2C_FIELD(arg0, u8 *, 0x28E) != 0) && (M2C_FIELD(arg0, f32 *, 0x2A4) < sp348))
        {
            M2C_FIELD(arg0, u8 *, 0x28D) = 3U;
            M2C_FIELD(arg0, u8 *, 0x291) = 0U;
            M2C_FIELD(arg0, f32 *, 0x2A4) = (f32) ((randomUnitFloat() * 8.0f) + sp348);
        }
        temp_v0_6 = M2C_FIELD(arg0, u8 *, 0x28D);
        if (temp_v0_6 == 2)
        {
            M2C_FIELD(arg0, f32 *, 0x2A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2A0) + sp34C);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 2, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 3, 0);
            if (M2C_FIELD(arg0, f32 *, 0x2A0) > 1.0f)
            {
                M2C_FIELD(arg0, u8 *, 0x28D) = 0U;
                M2C_FIELD(arg0, u8 *, 0x28C) = 1U;
                M2C_FIELD(arg0, f32 *, 0x2A0) = 1.0f;
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 4, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 5, 0);
            }
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x4C, M2C_FIELD(arg0, f32 *, 0x2A0));
        }
        else if (temp_v0_6 == 1)
        {
            M2C_FIELD(arg0, f32 *, 0x2A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2A0) - sp34C);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 4, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 5, 0);
            if (M2C_FIELD(arg0, f32 *, 0x2A0) < 0.0f)
            {
                M2C_FIELD(arg0, u8 *, 0x28C) = 4U;
                M2C_FIELD(arg0, u8 *, 0x28D) = 0U;
                M2C_FIELD(arg0, f32 *, 0x2A0) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x2A4) = (f32) ((randomUnitFloat() * 8.0f) + sp348);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 2, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 3, 0);
            }
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x4C, M2C_FIELD(arg0, f32 *, 0x2A0));
        }
        else if (temp_v0_6 == 3)
        {
            if (M2C_FIELD(arg0, u8 *, 0x291) != 0)
            {
                M2C_FIELD(arg0, f32 *, 0x2A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2A0) - (sp34C * 5.0f));
            }
            else
            {
                M2C_FIELD(arg0, f32 *, 0x2A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2A0) + (sp34C * 5.0f));
            }
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 4, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 5, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 2, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 3, 0);
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x2A0);
            if (temp_fv1 > 1.0f)
            {
                M2C_FIELD(arg0, u8 *, 0x291) = 1U;
                M2C_FIELD(arg0, f32 *, 0x2A0) = 1.0f;
            }
            else if (temp_fv1 < 0.0f)
            {
                if (M2C_FIELD(arg0, u8 *, 0x292) != 0)
                {
                    M2C_FIELD(arg0, u8 *, 0x28D) = 4U;
                    M2C_FIELD(arg0, u8 *, 0x291) = 0U;
                    M2C_FIELD(arg0, u8 *, 0x292) = 0U;
                }
                else
                {
                    M2C_FIELD(arg0, u8 *, 0x28D) = 0U;
                }
                M2C_FIELD(arg0, f32 *, 0x2A0) = 0.0f;
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 2, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 3, 0);
            }
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x4C, M2C_FIELD(arg0, f32 *, 0x2A0));
        }
        else if (temp_v0_6 == 4)
        {
            if (M2C_FIELD(arg0, u8 *, 0x291) != 0)
            {
                var_ft4 = M2C_FIELD(arg0, f32 *, 0x2A0);
                var_ft4 = var_ft4 - (sp34C * 5.0f);
                M2C_FIELD(arg0, f32 *, 0x2A0) = var_ft4;
            }
            else
            if (M2C_FIELD(arg0, f32 *, 0x2A8) < sp348)
            {
                var_ft4 = M2C_FIELD(arg0, f32 *, 0x2A0);
                var_ft4 = var_ft4 + (sp34C * 5.0f);
                M2C_FIELD(arg0, f32 *, 0x2A0) = var_ft4;
            }
            if ((M2C_FIELD(arg0, f32 *, 0x2A8) < sp348) && (M2C_FIELD(arg0, u8 *, 0x293) != 0))
            {
                M2C_FIELD(arg0, u8 *, 0x291) = 1U;
                M2C_FIELD(arg0, u8 *, 0x293) = 0U;
            }
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 4, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 5, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 2, 0);
            applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 2, 3, 0);
            temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x2A0);
            if (temp_fv1_2 > 0.5f)
            {
                M2C_FIELD(arg0, f32 *, 0x2A0) = 0.5f;
                temp_ft4 = randomUnitFloat();
                temp_ft4 = temp_ft4 * 3.0f;
                M2C_FIELD(arg0, u8 *, 0x293) = 1U;
                M2C_FIELD(arg0, f32 *, 0x2A8) = (f32) (temp_ft4 + (sp348 + 2.0f));
            }
            else if (temp_fv1_2 < 0.0f)
            {
                M2C_FIELD(arg0, u8 *, 0x28D) = 0U;
                M2C_FIELD(arg0, f32 *, 0x2A0) = 0.0f;
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 2, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 4), 3, 3, 0);
            }
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x4C, M2C_FIELD(arg0, f32 *, 0x2A0));
            applyAnimLine(M2C_FIELD(arg0, s32 *, 4), 0x4D, M2C_FIELD(arg0, f32 *, 0x2A0));
        }
        temp_v0_6 = M2C_FIELD(arg0, u8 *, 0x28C);
        if (temp_v0_6 == 2)
        {
            M2C_FIELD(arg0, f32 *, 0x298) = (f32) (M2C_FIELD(arg0, f32 *, 0x298) + (D_80341A44 * sp34C));
            if (M2C_FIELD(arg0, f32 *, 0x298) > 1.0f)
            {
                M2C_FIELD(arg0, u8 *, 0x28F) = 1U;
                M2C_FIELD(arg0, f32 *, 0x298) = 1.0f;
                D_803268C4 = 0;
                M2C_FIELD(arg0, u8 *, 0x28C) = 4U;
                M2C_FIELD(arg0, f32 *, 0x2AC) = (f32) (sp348 + 4.0f);
            }
            else if (D_803268C4 == 0)
            {
                temp_v0_8 = getVehicleObj(getObjectSlot(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
                temp_v1_5 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_5, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_5, s16 *, 0x10) + temp_v0_8, &sp250);
                startSoundEmitter(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, arg0 + 0x2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                D_803268C4 = 1;
            }
            applyAnimLine(M2C_FIELD(arg0, s32 *, 0xE14), 0x4B, M2C_FIELD(arg0, f32 *, 0x298));
        }
        else if (temp_v0_6 == 3)
        {
            M2C_FIELD(arg0, f32 *, 0x298) = (f32) (M2C_FIELD(arg0, f32 *, 0x298) - (D_80341A48 * sp34C));
            if (M2C_FIELD(arg0, f32 *, 0x298) < 0.0f)
            {
                M2C_FIELD(arg0, u8 *, 0x28F) = 0U;
                M2C_FIELD(arg0, f32 *, 0x298) = 0.0f;
                D_803268C4 = 0;
                M2C_FIELD(arg0, u8 *, 0x28C) = 4U;
                M2C_FIELD(arg0, f32 *, 0x2AC) = (f32) (sp348 + 4.0f);
                temp_v0_9 = getVehicleObj(getObjectSlot(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
                temp_v1_6 = M2C_FIELD(temp_v0_9, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_6, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_6, s16 *, 0x10) + temp_v0_9, &sp208);
                startSoundEmitter(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, arg0 + 0x2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 2, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 6, 0);
            }
            else if (D_803268C4 == 0)
            {
                temp_v0_10 = getVehicleObj(getObjectSlot(M2C_FIELD(arg0, s32 *, 0x2E8), 1));
                temp_v1_7 = M2C_FIELD(temp_v0_10, M2C_UNK **, 0xD8);
                M2C_FIELD(temp_v1_7, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_7, s16 *, 0x10) + temp_v0_10, &sp1C8);
                startSoundEmitter(M2C_FIELD(arg0, s32 *, 0x2E8) + 0x8F4, arg0 + 0x2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                D_803268C4 = 1;
            }
            applyAnimLine(M2C_FIELD(arg0, s32 *, 0xE14), 0x4B, M2C_FIELD(arg0, f32 *, 0x298));
        }
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 4), 0, arg1);
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xE0C);
        if (temp_a0 != 0xFFFF)
        {
            getEntityPartMatrix(temp_a0, 0, arg1);
        }
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xE10);
        if (temp_a0_2 != 0xFFFF)
        {
            getEntityPartMatrix(temp_a0_2, 0, arg1);
        }
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0xE14);
        if (temp_a0_3 != 0xFFFF)
        {
            getEntityPartMatrix(temp_a0_3, 0, arg1);
        }
        temp_a0_4 = M2C_FIELD(arg0, s32 *, 0xE18);
        if (temp_a0_4 != 0xFFFF)
        {
            getEntityPartMatrix(temp_a0_4, 0, arg1);
        }
        temp_a0_5 = M2C_FIELD(arg0, s32 *, 0xE1C);
        if (temp_a0_5 != 0xFFFF)
        {
            getEntityPartMatrix(temp_a0_5, 0, arg1);
        }
        temp_a0_6 = arg0 + 0x2F0;
        if (M2C_FIELD(arg0, u8 *, 0x28E) == 0)
        {
            var_fv0 = 1.0f - ((M2C_FIELD(arg0, f32 *, 0xE24) - sp348) / 30.0f);
            var_fa0 = 2.0f - ((2.0f * M2C_FIELD(arg0, f32 *, 0x4C)) / M2C_FIELD(arg0, f32 *, 0x2EC));
            if (var_fv0 < 0.0f)
            {
                var_fv0 = 0.0f;
            }
            if (var_fv0 > 1.0f)
            {
                __repair_var_fv0_2 = 1.0f;
            }
            if (var_fa0 < 0.0f)
            {
                var_fa0 = 0.0f;
            }
            if (__repair_var_fv0_2 < var_fa0)
            {
                var_fv1 = var_fa0;
            }
            else
            {
                var_fv1 = __repair_var_fv0_2;
            }
            sp1C4 = var_fv1;
            applyAnimLine(M2C_BITWISE(s32, var_fa0), 0, M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0xE0C)), 0x54, var_fv1);
            applyAnimLine(M2C_FIELD(arg0, s32 *, 0xE10), 0x53, var_fv1);
        }
        else
        {
            sp30 = temp_a0_6;
            updateObjectBursts(temp_a0_6, sp348, sp34C, arg1, 0.0f);
            aimTurretAtTarget(temp_a0_6, sp348, sp34C);
        }
        temp_v0_11 = M2C_FIELD(arg0, u8 *, 0x28E);
        temp_a0_7 = arg0 + 0x490;
        if ((temp_v0_11 == 1) || (temp_v0_11 == 2) || (temp_v0_11 == 3))
        {
            sp30 = temp_a0_7;
            if ((getObjField18C(temp_a0_7) != 0) && (M2C_FIELD(arg0, f32 *, 0x29C) == -1.0f))
            {
                uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 4, &sp178);
                math_mtx4Mult(&sp178, arg1, &sp178);
                mtxTranslateBy(&sp178, 0.0f, 50.0f, 0.0f);
                updateObjectBursts(sp30, sp348, sp34C, &sp178, 0.0f);
                actorDispatchMode(sp30, sp348, sp34C);
                if (getObjField18C(sp30) == 0)
                {
                    M2C_FIELD(arg0, f32 *, 0x2B0) = (f32) (sp348 + 4.0f);
                }
            }
            else if (M2C_FIELD(arg0, f32 *, 0x2B0) < sp348)
            {
                setObjField18C(sp30, 3);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x28E) == 2)
        {
            if ((M2C_FIELD(arg0, u8 *, 0x28F) == 0) && (M2C_FIELD(arg0, u8 *, 0x28C) == 2))
            {
                M2C_FIELD(arg0, f32 *, 0x2BC) = 60.0f;
                M2C_FIELD(arg0, f32 *, 0x2B4) = sp348;
            }
            if (M2C_FIELD(arg0, u8 *, 0x28F) != 0)
            {
                temp_v0_12 = M2C_FIELD(arg0, u8 *, 0x28C);
                if ((temp_v0_12 != 3) && (temp_v0_12 != 1))
                {
                    if (M2C_FIELD(arg0, f32 *, 0x2B4) < sp348)
                    {
                        M2C_FIELD(arg0, f32 *, 0x2BC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2BC) + 60.0f);
                        M2C_FIELD(arg0, f32 *, 0x2B4) = (f32) (sp348 + 1.0f);
                    }
                    if ((M2C_FIELD(arg0, f32 *, 0x2C4) > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x29C) == -1.0f))
                    {
                        temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                        M2C_FIELD(temp_v0_13, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_13, s16 *, 0x60) + arg0, &sp138);
                        mtxTranslateBy(&sp138, M2C_FIELD(arg0, f32 *, 0x2BC), 10.0f, 0.0f);
                        temp_a0_8 = arg0 + 0x7B8;
                        sp30 = temp_a0_8;
                        updateObjectBursts(temp_a0_8, sp348, sp34C, &sp138, 0.0f);
                        actorDispatchMode(sp30, sp348, sp34C);
                    }
                    if ((M2C_FIELD(arg0, f32 *, 0x2C0) > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x29C) == -1.0f))
                    {
                        temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                        M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_14, s16 *, 0x60) + arg0, &sp138);
                        mtxTranslateBy(&sp138, -M2C_FIELD(arg0, f32 *, 0x2BC), 10.0f, 0.0f);
                        temp_a0_9 = arg0 + 0x624;
                        sp30 = temp_a0_9;
                        updateObjectBursts(temp_a0_9, sp348, sp34C, &sp138, 0.0f);
                        actorDispatchMode(sp30, sp348, sp34C);
                    }
                }
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x28E) == 3) && (M2C_FIELD(arg0, f32 *, 0x29C) == -1.0f))
        {
            if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
            {
                var_v1 = getObjField18C(arg0 + 0x94C);
            }
            else
            {
                if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                {
                    var_v1 = getObjField18C(arg0 + 0xAE0);
                }
                else
                {
                  var_v1 = 0;
                }
            }
            if (var_v1 == 3)
            {
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    temp_v0_15 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    sp30 = arg0 + 0x94C;
                    M2C_FIELD(temp_v0_15, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_15, s16 *, 0x60) + arg0, &spF4);
                    mtxTranslateBy(&spF4, -123.5f, 106.9f, 23.4f);
                    updateObjectBursts(sp30, sp348, sp34C, &spF4, 0.0f);
                    actorDispatchMode(sp30, sp348, sp34C);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                {
                    temp_v0_16 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    sp2C = arg0 + 0xAE0;
                    M2C_FIELD(temp_v0_16, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_16, s16 *, 0x60) + arg0, &spF4);
                    mtxTranslateBy(&spF4, 123.5f, 106.9f, 23.4f);
                    updateObjectBursts(sp2C, sp348, sp34C, &spF4, 0.0f);
                    actorDispatchMode(sp2C, sp348, sp34C);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    var_v1_2 = getObjField18C(arg0 + 0x94C);
                }
                else
                {
                    if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                    {
                        var_v1_2 = getObjField18C(arg0 + 0xAE0);
                    }
                    else
                    {
                      var_v1_2 = 0;
                    }
                }
                if (var_v1_2 == 0)
                {
                    M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) (sp348 + 5.0f);
                }
            }
            else if (var_v1 == 2)
            {
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    temp_v0_17 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    sp30 = arg0 + 0x94C;
                    M2C_FIELD(temp_v0_17, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_17, s16 *, 0x60) + arg0, &spB4);
                    mtxTranslateBy(&spB4, -123.5f, 106.9f, -23.4f);
                    updateObjectBursts(sp30, sp348, sp34C, &spB4, 0.0f);
                    actorDispatchMode(sp30, sp348, sp34C);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                {
                    temp_v0_18 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    sp2C = arg0 + 0xAE0;
                    M2C_FIELD(temp_v0_18, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_18, s16 *, 0x60) + arg0, &spB4);
                    mtxTranslateBy(&spB4, 123.5f, 106.9f, -23.4f);
                    updateObjectBursts(sp2C, sp348, sp34C, &spB4, 0.0f);
                    actorDispatchMode(sp2C, sp348, sp34C);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    var_v1_3 = getObjField18C(arg0 + 0x94C);
                }
                else
                {
                    if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                    {
                        var_v1_3 = getObjField18C(arg0 + 0xAE0);
                    }
                    else
                    {
                      var_v1_3 = 0;
                    }
                }
                if (var_v1_3 == 0)
                {
                    M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) (sp348 + 5.0f);
                }
            }
            else if (var_v1 == 1)
            {
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    temp_v0_19 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    sp30 = arg0 + 0x94C;
                    M2C_FIELD(temp_v0_19, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_19, s16 *, 0x60) + arg0, &sp74);
                    mtxTranslateBy(&sp74, -83.0f, 106.9f, 0.0f);
                    updateObjectBursts(sp30, sp348, sp34C, &sp74, 0.0f);
                    actorDispatchMode(sp30, sp348, sp34C);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                {
                    temp_v0_20 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    sp2C = arg0 + 0xAE0;
                    M2C_FIELD(temp_v0_20, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_20, s16 *, 0x60) + arg0, &sp74);
                    mtxTranslateBy(&sp74, 83.0f, 106.9f, 0.0f);
                    updateObjectBursts(sp2C, sp348, sp34C, &sp74, 0.0f);
                    actorDispatchMode(sp2C, sp348, sp34C);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    var_v1_4 = getObjField18C(arg0 + 0x94C);
                }
                else
                {
                    if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                    {
                        var_v1_4 = getObjField18C(arg0 + 0xAE0);
                    }
                    else
                    {
                      var_v1_4 = 0;
                    }
                }
                if (var_v1_4 == 0)
                {
                    M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) (sp348 + 5.0f);
                }
            }
            else if (M2C_FIELD(arg0, f32 *, 0x2B8) < sp348)
            {
                sp2C = arg0 + 0xAE0;
                temp_a0_10 = arg0 + 0x94C;
                if (M2C_FIELD(arg0, f32 *, 0x2C8) > 0.0f)
                {
                    setObjField18C(temp_a0_10, 3);
                }
                else
                {
                    setObjField18C(temp_a0_10, 0);
                }
                if (M2C_FIELD(arg0, f32 *, 0x2CC) > 0.0f)
                {
                    setObjField18C(sp2C, 3);
                }
                else
                {
                    setObjField18C(sp2C, 0);
                }
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x28E) == 4) && (M2C_FIELD(arg0, f32 *, 0x29C) == -1.0f))
        {
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 4, &sp34);
            math_mtx4Mult(&sp34, arg1, &sp34);
            mtxTranslateBy(&sp34, 0.0f, 50.0f, 0.0f);
            temp_a0_11 = arg0 + 0xC74;
            sp30 = temp_a0_11;
            updateObjectBursts(temp_a0_11, sp348, sp34C, &sp34, 0.0f);
            actorDispatchMode(sp30, sp348, sp34C);
        }
    }
}
