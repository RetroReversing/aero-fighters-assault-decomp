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
void setObjScale(void *, f32); /* matched callee */
s32 spawnEffectObj(u8 *, s32, s32, f32); /* matched callee */
void * initNamedEffectPool(s32, s32); /* matched callee */
void setSubObjectLink(void *); /* matched callee */
s32 getVehicleObj(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK applyEntityProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK mtxTranslateBy(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 randomUnitFloat();                                /* extern */
void *getAuxSlot(s32, M2C_UNK);                  /* extern */
void *getObjectSlot(s32, M2C_UNK);                  /* extern */
M2C_UNK startSoundEmitter(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 sumVarArgs(M2C_UNK, M2C_UNK, f32);       /* extern */
f32 scaleByLevelGap(M2C_UNK, f32, void *, s32, M2C_UNK, f32); /* extern */
extern u8 D_803268D0;
extern s32 gSlotBase;

s32 func_802C0174(u8 *arg0_in, f32 arg1, M2C_UNK arg2, s32 arg3) {
    int record_index;
    int unused_choice;
    s32 chain_once_0;
  u8 * arg0;
    f32 sp21C;
    s32 sp218;
    f32 sp204;
    f32 sp200;
    f32 sp1FC;
    f32 sp1CC;
    f32 sp1C8;
    f32 sp1C4;
    f32 sp1C0;
    f32 sp1BC;
    f32 sp1B0;
    f32 sp1AC;
    f32 sp1A8;
    f32 sp178;
    f32 sp174;
    f32 sp170;
    f32 sp16C;
    f32 sp100[3];
    f32 sp168;
    f32 sp15C;
    f32 sp158;
    f32 sp154;
    f32 sp124;
    f32 sp120;
    f32 sp11C;
    f32 sp118;
    f32 sp114;
    f32 spD0;
    f32 spCC_1;
    f32 spCC_2;
    f32 spCC_3;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    s32 spBC;
    f32 sp7C;
    M2C_UNK sp30;
    f32 temp_fv0;
    f32 var_fv0;
    s32 temp_v0;
    s32 temp_v0_11;
    s32 temp_v0_13;
    s32 temp_v0_15;
    s32 temp_v0_17;
    s32 temp_v0_19;
    s32 temp_v0_21;
    s32 temp_v0_23;
    s32 temp_v0_25;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_9;
    void *temp_v0_10;
    void *temp_v0_12;
    void *temp_v0_14;
    void *temp_v0_16;
    void *temp_v0_18;
    void *temp_v0_20;
    void *temp_v0_22;
    void *temp_v0_24;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    u8 *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v1;
  arg0 = arg0_in;

    sp218 = 0;
    sp21C = 0.0f;
    if ((M2C_FIELD(arg0, s32 *, 0xE0C) == (temp_v0 = M2C_FIELD(arg0, s32 *, 0xE08))) || (M2C_FIELD(arg0, s32 *, 0xE10) == temp_v0)) {
        var_fv0 = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0xE20), arg2, arg1);
        goto block_43;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == temp_v0) {
        sp21C = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
        if (arg1 != 0.0f) {
            M2C_FIELD(arg0, s8 *, 0x28D) = 3;
            M2C_FIELD(arg0, s8 *, 0x291) = 0;
            M2C_FIELD(arg0, s8 *, 0x292) = 1;
            M2C_FIELD(arg0, s8 *, 0x293) = 0;
        }
    } else {
chain_0:
    if (M2C_FIELD(arg0, s32 *, 0xE14) == temp_v0) {
        switch (arg3) {
case 0: break;

        case 1:
        case 2:
        case 3:
        case 4:
            temp_fv0 = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x2C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C0) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0x2C0) <= 0.0f) {
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 1, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 3, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 4, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 2, 0);
                sp1BC = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_2, s16 *, 0x60) + arg0, &sp1CC);
                mtxTranslateBy(&sp1CC, 0xC2C80000, 0xC1A00000, 0xC1A00000);
                sp1C8 = sp1FC;
                sp1C4 = sp200;
                sp1C0 = sp204;
                math_mtx4Identity(&sp1CC);
                sp1FC = sp1C8;
                sp200 = sp1C4;
                sp204 = sp1C0;
                temp_v0_3 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp1CC, 0, 1.0f);
                if (temp_v0_3 != 0) {
                    setObjScale((void *) temp_v0_3, sp1BC);
                }
                sp1BC = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_4, s16 *, 0x60) + arg0, &sp1CC);
                mtxTranslateBy(&sp1CC, 0xC3480000, 0x41A00000, 0);
                sp1C8 = sp1FC;
                sp1C4 = sp200;
                sp1C0 = sp204;
                math_mtx4Identity(&sp1CC);
                sp1FC = sp1C8;
                sp200 = sp1C4;
                sp204 = sp1C0;
                temp_v0_5 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp1CC, 0, 1.0f);
                if (temp_v0_5 != 0) {
                    setObjScale((void *) temp_v0_5, sp1BC);
                }
                sp1BC = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_6, s16 *, 0x60) + arg0, &sp1CC);
                mtxTranslateBy(&sp1CC, 0xC3960000, 0xC1200000, 0x41200000);
                sp1C8 = sp1FC;
                sp1C4 = sp200;
                sp1C0 = sp204;
                math_mtx4Identity(&sp1CC);
                sp1FC = sp1C8;
                sp200 = sp1C4;
                sp204 = sp1C0;
                temp_v0_7 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp1CC, 0, 1.0f);
                if (temp_v0_7 != 0) {
                    setObjScale((void *) temp_v0_7, sp1BC);
                }
            }
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            temp_fv0 = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C4) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0x2C4) <= 0.0f) {
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 5, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 7, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 8, 0);
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE14), 3, 6, 0);
                sp168 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_8, s16 *, 0x60) + arg0, &sp178);
                mtxTranslateBy(&sp178, 0x42C80000, 0xC1A00000, 0xC1A00000);
                sp174 = sp1A8;
                sp170 = sp1AC;
                sp16C = sp1B0;
                math_mtx4Identity(&sp178);
                sp1A8 = sp174;
                sp1AC = sp170;
                sp1B0 = sp16C;
                temp_v0_9 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp178, 0, 1.0f);
                if (temp_v0_9 != 0) {
                    setObjScale((void *) temp_v0_9, sp168);
                }
                sp168 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_10, s16 *, 0x60) + arg0, &sp178);
                mtxTranslateBy(&sp178, 0x43160000, 0x41A00000, 0);
                sp174 = sp1A8;
                sp170 = sp1AC;
                sp16C = sp1B0;
                math_mtx4Identity(&sp178);
                sp1A8 = sp174;
                sp1AC = sp170;
                sp1B0 = sp16C;
                temp_v0_11 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp178, 0, 1.0f);
                if (temp_v0_11 != 0) {
                    setObjScale((void *) temp_v0_11, sp168);
                }
                sp168 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_12, s16 *, 0x60) + arg0, &sp178);
                mtxTranslateBy(&sp178, 0x43480000, 0xC1200000, 0x41200000);
                sp174 = sp1A8;
                sp170 = sp1AC;
                sp16C = sp1B0;
                math_mtx4Identity(&sp178);
                sp1A8 = sp174;
                sp1AC = sp170;
                sp1B0 = sp16C;
                temp_v0_13 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp178, 0, 1.0f);
                if (temp_v0_13 != 0) {
                    setObjScale((void *) temp_v0_13, sp168);
                }
            }
            break;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xE18) == temp_v0) {
        switch (arg3)
        {
          case 1:
            temp_fv0 = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x2C8) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C8) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0x2C8) <= 0.0f) {
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE18), 3, 1, 0);
                sp114 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_20 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_20, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_20, s16 *, 0x60) + arg0, &sp124);
                mtxTranslateBy(&sp124, 0xC2C80000, 0, 0);
                sp120 = sp154;
                sp11C = sp158;
                sp118 = sp15C;
                math_mtx4Identity(&sp124);
                sp154 = sp120;
                sp158 = sp11C;
                sp15C = sp118;
                temp_v0_21 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp124, 0, 1.0f);
                if (temp_v0_21 != 0) {
                    setObjScale((void *) temp_v0_21, sp114);
                }
                sp114 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_22 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_22, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_22, s16 *, 0x60) + arg0, &sp124);
                mtxTranslateBy(&sp124, 0xC3480000, 0, 0xC2C80000);
                sp120 = sp154;
                sp11C = sp158;
                sp118 = sp15C;
                math_mtx4Identity(&sp124);
                sp154 = sp120;
                sp158 = sp11C;
                sp15C = sp118;
                temp_v0_23 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp124, 0, 1.0f);
                if (temp_v0_23 != 0) {
                    setObjScale((void *) temp_v0_23, sp114);
                }
                sp114 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_24 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_24, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_24, s16 *, 0x60) + arg0, &sp124);
                mtxTranslateBy(&sp124, 0xC3480000, 0, 0x42C80000);
                sp120 = sp154;
                sp11C = sp158;
                sp118 = sp15C;
                math_mtx4Identity(&sp124);
                sp154 = sp120;
                sp158 = sp11C;
                sp15C = sp118;
                temp_v0_25 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &sp124, 0, 1.0f);
                if (temp_v0_25 != 0) {
                    setObjScale((void *) temp_v0_25, sp114);
                }
            }
            break;

          case 2:
            temp_fv0 = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x2CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2CC) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0x2CC) <= 0.0f) {
                applyEntityProps(M2C_FIELD(arg0, s32 *, 0xE18), 3, 2, 0);
                spC0 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_14, s16 *, 0x60) + arg0, &spD0);
                mtxTranslateBy(&spD0, 0x42C80000, 0, 0);
                spCC_1 = sp100[0];
                record_index = 1;
                unused_choice = arg0_in ? 1 : 2;
                spC8 = sp100[record_index];
                spC4 = sp100[2];
                math_mtx4Identity(&spD0);
                sp100[0] = spCC_1;
                sp100[record_index] = spC8;
                sp100[2] = spC4;
                temp_v0_15 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &spD0, 0, 1.0f);
                if (temp_v0_15 != 0) {
                    setObjScale((void *) temp_v0_15, spC0);
                }
                spC0 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_16 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_16, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_16, s16 *, 0x60) + arg0, &spD0);
                mtxTranslateBy(&spD0, 0x43480000, 0, 0xC2C80000);
                spCC_2 = sp100[0];
                spC8 = sp100[record_index];
                spC4 = sp100[2];
                math_mtx4Identity(&spD0);
                sp100[0] = spCC_2;
                sp100[record_index] = spC8;
                sp100[2] = spC4;
                temp_v0_17 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &spD0, 0, 1.0f);
                if (temp_v0_17 != 0) {
                    setObjScale((void *) temp_v0_17, spC0);
                }
                spC0 = (randomUnitFloat() * 50.0f) + 100.0f;
                temp_v0_18 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_18, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_18, s16 *, 0x60) + arg0, &spD0);
                mtxTranslateBy(&spD0, 0x43480000, 0, 0x42C80000);
                spCC_3 = sp100[0];
                spC8 = sp100[record_index];
                spC4 = sp100[2];
                math_mtx4Identity(&spD0);
                sp100[0] = spCC_3;
                sp100[record_index] = spC8;
                sp100[2] = spC4;
                temp_v0_19 = spawnEffectObj(M2C_FIELD(arg0, u8 **, 0x2E8), (s32) &spD0, 0, 1.0f);
                if (temp_v0_19 != 0) {
                    setObjScale((void *) temp_v0_19, spC0);
                }
            }
            break;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xE1C) == temp_v0) {
        var_fv0 = scaleByLevelGap(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
block_43:
        sp21C = var_fv0;
    }
    }
    do { chain_once_0 = 0; } while (0);
    if (chain_once_0) goto chain_0;
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - sp21C);
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= 0.0f) {
        spBC = gSlotBase;
        temp_v0_26 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_26, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v0_26, s16 *, 0x60) + arg0, &sp7C);
        temp_v0_27 = getAuxSlot(spBC, 1);
        M2C_FIELD(temp_v0_27, s32 *, 0x78) = 0;
        setSubObjectLink(temp_v0_27);
        M2C_FIELD(arg0, M2C_UNK **, 0xF18) = initNamedEffectPool(spBC, (s32) &sp7C);
        setObjScale(spawnEffectObj((u8 *) spBC, (s32) &sp7C, 2, 3.0f), 600.0f);
        temp_v0_28 = M2C_FIELD(arg0, M2C_UNK **, 0xED8);
        M2C_FIELD(temp_v0_28, M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD(temp_v0_28, s16 *, 0x18) + arg0 + 0xE28, 0.0f);
        mtxCopy(arg0 + 0xE2C, &sp7C);
        M2C_FIELD(arg0, s8 *, 0xED4) = 1;
        M2C_FIELD(arg0, s8 *, 0xF1C) = 1;
        M2C_FIELD(arg0, f32 *, 0x4C) = 2.0f;
        sp218 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        if (D_803268D0 == 0) {
            temp_v0_29 = getVehicleObj(getObjectSlot(spBC, 1));
            temp_v1 = M2C_FIELD(temp_v0_29, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0_29, &sp30);
            startSoundEmitter(spBC + 0x8F4, arg0 + 0x2E0, 0x31, sumVarArgs(0x1F4, 0xFA, 0.0f), 0x38);
            D_803268D0 = 1;
        }
    }
    return sp218;
}
