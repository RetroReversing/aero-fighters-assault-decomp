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

void uvGfxStatePush(void); /* matched callee */
f32 getObjFloat18(void *); /* matched callee */
void setObjFloat18(void *, f32); /* matched callee */
f32 getSlotBaseFloat(void *); /* matched callee */
s32 isTargetInRange(void *, s32); /* matched callee */
s32 isTargetAimedAt(void *); /* matched callee */
u8 getVehicleActive(void *); /* matched callee */
f32 getStatCurrent(void *); /* matched callee */
s32 getObjWord14(void *); /* matched callee */
f32 getObjFloat6CCopy(void *); /* matched callee */
void setObjFloat6CAlt(void *, f32); /* matched callee */
M2C_UNK uvGfxStatePop();                            /* extern */
s32 func_802AD9D0(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32 *, s32, f32, f32, s32); /* extern */
s32 func_802BA0B4(void *, s32, void *, M2C_UNK **, void **, M2C_UNK **, void **, M2C_UNK **, void **); /* extern */
s32 projectNodeToScreen(void *, s32, s32, M2C_UNK **, void **); /* extern */
M2C_UNK drawHudIconQuads(); /* extern */
extern void *gSlotBase;
extern u8 sGameMode;
extern f32 D_80341728;
extern f32 D_8034172C;
extern f32 D_80341730;
extern f32 D_80341734;
extern f32 D_80341738;
extern f32 D_8034173C;
extern f32 D_80341740;
extern f32 D_80341744;
extern f32 D_80341748;
extern f32 D_8034174C;
extern f32 D_80341750;
extern f32 D_80341754;
extern f32 D_80341758;
extern f32 D_8034175C;
extern f32 D_80341760;

void func_802B8B98(void *arg0, s32 arg1) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
    f32 __repair_pin_3;
    f32 __repair_pin_4;
    s32 spE8[16];
    void *sp170;
    void *sp16C;
    void *sp168;
    void *sp164;
    void *sp160;
    void *sp15C;
    f32 sp158;
    u8 sp118[0x40];
    u8 sp108[0x10];
    u8 spF8[0x10];
    void *spD4;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa0_3;
    f32 var_fa0_4;
    f32 var_fa0_5;
    s32 *var_v0;
    s32 *var_v0_10;
    s32 *var_v0_11;
    s32 *var_v0_2;
    s32 *var_v0_3;
    s32 *var_v0_4;
    s32 *var_v0_5;
    s32 *var_v0_6;
    s32 *var_v0_8;
    s32 *var_v0_9;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a2_6;
    s32 temp_a2_7;
    s32 temp_t0;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_t8_3;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    
    s32 var_s1;
    s32 var_v0_7;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    void *temp_a0;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_12;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a2;
    u8 *temp_v0;

    temp_fs1 = getSlotBaseFloat(gSlotBase);
    if (M2C_FIELD(arg0, s32 *, 0x78) & 0x10000)
    {
        uvGfxStatePush();
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_a2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_a2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2, s16 *, 0x60) + temp_v0, sp118, temp_a2);
        var_s1 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6EFC) > 0)
        {
            var_s0 = 0;
            do
            {
                temp_a0 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0), M2C_UNK **, 0x6EEC);
                if ((temp_a0 != NULL) && (getVehicleActive(temp_a0) != 0))
                {
                    temp_a0_2 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0), M2C_UNK **, 0x6EEC);
                    spD4 = temp_a0_2;
                    if ((0.01f < getStatCurrent(temp_a0_2)) && (func_802BA0B4(arg0, arg1, spD4, &sp170, &sp16C, &sp168, &sp164, &sp160, &sp15C) != 0))
                    {
                        drawHudIconQuads(arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, NULL, 0, 0xFF, 0x80, 0x3F800000);
                    }
                }
                var_s1 += 1;
                var_s0 += 4;
            } while (var_s1 < (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6EFC));
            var_s1 = 0;
        }
        var_s0_2 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6FB8) > 0)
        {
            do
            {
                temp_a0_3 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94);
                if ((temp_a0_3 != NULL) && (getVehicleActive(temp_a0_3) != 0))
                {
                    temp_a0_4 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94);
                    spD4 = temp_a0_4;
                    if ((0.01f < getStatCurrent(temp_a0_4)) && (func_802BA0B4(arg0, arg1, spD4, &sp170, &sp16C, &sp168, &sp164, &sp160, &sp15C) != 0))
                    {
                        sp168 = (void *)0x71;
                        var_a0 = 0;
                        if ((func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) > 0)
                        {
                            temp_a2_2 = (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) & 3;
                            if (temp_a2_2 != 0)
                            {
                                var_v1 = 0 * 4;
                                var_v0 = &(&spE8[0])[0];
                                do
                                {
                                    temp_t8 = *var_v0;
                                    var_a0 += 1;
                                    var_v0 += 4;
                                    if ((temp_t8 == 1) && (M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94) == *(s32 *)(spF8 + var_v1)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    var_v1 += 4;
                                } while (temp_a2_2 != var_a0);
                                if (var_a0 != (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))))
                                {
                                    goto block_24;
                                }
                            }
                            else
                            {
block_24:
                                var_v1_2 = var_a0 * 4;
                                var_v0_2 = &(&spE8[0])[var_a0];
                                do
                                {
                                    if ((M2C_FIELD(var_v0_2, s32 *, 0) == 1) && (M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94) == *(s32 *)(spF8 + var_v1_2)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    if ((M2C_FIELD(var_v0_2, s32 *, 4) == 1) && (M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94) == M2C_FIELD((spF8 + var_v1_2), s32 *, 4)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    if ((M2C_FIELD(var_v0_2, s32 *, 8) == 1) && (M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94) == M2C_FIELD((spF8 + var_v1_2), s32 *, 8)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    temp_t0 = M2C_FIELD(var_v0_2, s32 *, 0xC);
                                    var_v0_2 += 4;
                                    if ((temp_t0 == 1) && (M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94) == M2C_FIELD((spF8 + var_v1_2), s32 *, 0xC)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    var_v1_2 += 0x10;
                                } while (var_v0_2 != &(&spE8[0])[(func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4)))))]);
                            }
                        }
                        temp_a0_5 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94);
                        if (sp168 == (void *)0x72)
                        {
                            if (getObjFloat6CCopy(temp_a0_5) == (__repair_pin_0 = 0.0f))
                            {
                                setObjFloat6CAlt(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94), temp_fs1);
                            }
                        }
                        else
                        {
                            setObjFloat6CAlt(temp_a0_5, 0.0f);
                        }
                        temp_fv0 = getObjFloat6CCopy(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94));
                        if (temp_fv0 != (__repair_pin_0 = 0.0f))
                        {
                            var_fa0 = (__repair_pin_1 = 8.0f) - ((__repair_pin_2 = 32.0f) * (temp_fs1 - temp_fv0));
                            if (var_fa0 < (__repair_pin_3 = 1.0f))
                            {
                                goto block_46;
                            }
                            sp168 = (void *)0x73;
                        }
                        else
                        {
block_46:
                            var_fa0 = 1.0f;
                        }
                        if (var_fa0 > (__repair_pin_3 = 1.0f))
                        {
                            sp158 = var_fa0;
                            do { drawHudIconQuads(*(void **)&var_fa0, arg0, sp170, sp16C, (void *)0x71, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, 1.0f); } while (0);
                        }
                        if ((sp168 == (void *)0x72) && (sp158 = var_fa0, (isTargetInRange(arg0, M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94)) != 0)))
                        {
                            temp_fv0_2 = temp_fs1 - (f32) (s32) temp_fs1;
                            if ((temp_fv0_2 < D_80341730) || ((temp_fv0_2 > (__repair_pin_4 = 0.5f)) && (temp_fv0_2 < D_80341734)))
                            {
                                drawHudIconQuads(*(void **)&var_fa0, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0);
                            }
                        }
                        else
                        {
                            drawHudIconQuads(*(void **)&var_fa0, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0);
                        }
                    }
                }
                var_s1 += 1;
                var_s0_2 += 4;
            } while (var_s1 < (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6FB8));
        }
        var_s0_3 = 0;
        do
        {
            temp_a0_6 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050);
            if ((temp_a0_6 != NULL) && (D_80341738 < getStatCurrent(temp_a0_6)) && (func_802BA0B4(arg0, arg1, temp_a0_6, &sp170, &sp16C, &sp168, &sp164, &sp160, &sp15C) != 0))
            {
                sp168 = (void *)0x71;
                var_a0_2 = 0;
                if ((func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) > 0)
                {
                    temp_a2_3 = (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) & 3;
                    if (temp_a2_3 != 0)
                    {
                        var_v0_3 = &(&spE8[0])[0];
                        var_v1_3 = 0 * 4;
                        do
                        {
                            temp_t4 = *var_v0_3;
                            var_a0_2 += 1;
                            var_v0_3 += 4;
                            if ((temp_t4 == 1) && (*(s32 *)(spF8 + var_v1_3) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x7050)))
                            {
                                sp168 = (void *)0x72;
                            }
                            var_v1_3 += 4;
                        } while (temp_a2_3 != var_a0_2);
                        if (var_a0_2 != (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))))
                        {
                            goto block_69;
                        }
                    }
                    else
                    {
block_69:
                        var_v1_4 = var_a0_2 * 4;
                        var_v0_4 = &(&spE8[0])[var_a0_2];
                        do
                        {
                            if ((M2C_FIELD(var_v0_4, s32 *, 0) == 1) && (*(s32 *)(spF8 + var_v1_4) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x7050)))
                            {
                                sp168 = (void *)0x72;
                            }
                            if ((M2C_FIELD(var_v0_4, s32 *, 4) == 1) && (M2C_FIELD((spF8 + var_v1_4), s32 *, 4) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x7050)))
                            {
                                sp168 = (void *)0x72;
                            }
                            if ((M2C_FIELD(var_v0_4, s32 *, 8) == 1) && (M2C_FIELD((spF8 + var_v1_4), s32 *, 8) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x7050)))
                            {
                                sp168 = (void *)0x72;
                            }
                            temp_t9 = M2C_FIELD(var_v0_4, s32 *, 0xC);
                            var_v0_4 += 4;
                            if ((temp_t9 == 1) && (M2C_FIELD((spF8 + var_v1_4), s32 *, 0xC) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x7050)))
                            {
                                sp168 = (void *)0x72;
                            }
                            var_v1_4 += 0x10;
                        } while (var_v0_4 != &(&spE8[0])[(func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4)))))]);
                    }
                }
                temp_a0_7 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050);
                if (sp168 == (void *)0x72)
                {
                    if (getObjFloat6CCopy(temp_a0_7) == (__repair_pin_0 = 0.0f))
                    {
                        setObjFloat6CAlt(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050), temp_fs1);
                    }
                }
                else
                {
                    setObjFloat6CAlt(temp_a0_7, 0.0f);
                }
                temp_fv0_3 = getObjFloat6CCopy(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050));
                if (temp_fv0_3 != (__repair_pin_0 = 0.0f))
                {
                    var_fa0_2 = (__repair_pin_1 = 8.0f) - ((__repair_pin_2 = 32.0f) * (temp_fs1 - temp_fv0_3));
                    if (var_fa0_2 < (__repair_pin_3 = 1.0f))
                    {
                        goto block_91;
                    }
                    sp168 = (void *)0x73;
                }
                else
                {
block_91:
                    var_fa0_2 = 1.0f;
                }
                if (var_fa0_2 > (__repair_pin_3 = 1.0f))
                {
                    sp158 = var_fa0_2;
                    drawHudIconQuads(*(void **)&var_fa0_2, arg0, sp170, sp16C, (void *)0x71, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, 1.0f);
                }
                if ((sp168 == (void *)0x72) && (sp158 = var_fa0_2, (isTargetInRange(arg0, M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x7050)) != 0)))
                {
                    temp_fv0_4 = temp_fs1 - (f32) (s32) temp_fs1;
                    if ((temp_fv0_4 < D_8034173C) || ((temp_fv0_4 > (__repair_pin_4 = 0.5f)) && (temp_fv0_4 < D_80341740)))
                    {
                        drawHudIconQuads(*(void **)&var_fa0_2, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0_2);
                    }
                }
                else
                {
                    drawHudIconQuads(*(void **)&var_fa0_2, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0_2);
                }
            }
            var_s0_3 += 4;
        } while (var_s0_3 < 0xA0);
        var_s0_3 = 0;
        do
        {
            temp_a2_4 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x6FC0);
            if ((temp_a2_4 != 0) && (projectNodeToScreen(arg0, arg1, temp_a2_4, &sp170, &sp16C) != 0))
            {
                sp168 = (void *)0xFFF;
                var_a0_3 = 0;
                if ((func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) > 0)
                {
                    temp_a2_5 = (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) & 3;
                    if (temp_a2_5 != 0)
                    {
                        var_v0_5 = &(&spE8[0])[0];
                        var_v1_5 = 0 * 4;
                        do
                        {
                            temp_t8_2 = *var_v0_5;
                            var_a0_3 += 1;
                            var_v0_5 += 4;
                            if ((temp_t8_2 == 2) && (*(s32 *)(sp108 + var_v1_5) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x6FC0)))
                            {
                                sp168 = (void *)0x72;
                            }
                            var_v1_5 += 4;
                        } while (temp_a2_5 != var_a0_3);
                        if (var_a0_3 != (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))))
                        {
                            goto block_113;
                        }
                    }
                    else
                    {
block_113:
                        var_v1_6 = var_a0_3 * 4;
                        var_v0_6 = &(&spE8[0])[var_a0_3];
                        do
                        {
                            if ((M2C_FIELD(var_v0_6, s32 *, 0) == 2) && (*(s32 *)(sp108 + var_v1_6) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x6FC0)))
                            {
                                sp168 = (void *)0x72;
                            }
                            if ((M2C_FIELD(var_v0_6, s32 *, 4) == 2) && (M2C_FIELD((sp108 + var_v1_6), s32 *, 4) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x6FC0)))
                            {
                                sp168 = (void *)0x72;
                            }
                            if ((M2C_FIELD(var_v0_6, s32 *, 8) == 2) && (M2C_FIELD((sp108 + var_v1_6), s32 *, 8) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x6FC0)))
                            {
                                sp168 = (void *)0x72;
                            }
                            temp_t6 = M2C_FIELD(var_v0_6, s32 *, 0xC);
                            var_v0_6 += 4;
                            if ((temp_t6 == 2) && (M2C_FIELD((sp108 + var_v1_6), s32 *, 0xC) == M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), s32 *, 0x6FC0)))
                            {
                                sp168 = (void *)0x72;
                            }
                            var_v1_6 += 0x10;
                        } while (var_v0_6 != &(&spE8[0])[(func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4)))))]);
                    }
                }
                temp_a0_8 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x6FC0);
                if (sp168 == (void *)0x72)
                {
                    if (getObjFloat18(temp_a0_8) == (__repair_pin_0 = 0.0f))
                    {
                        setObjFloat18(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x6FC0), temp_fs1);
                    }
                }
                else
                {
                    setObjFloat18(temp_a0_8, 0.0f);
                }
                temp_fv0_5 = getObjFloat18(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x6FC0));
                if (temp_fv0_5 != (__repair_pin_0 = 0.0f))
                {
                    var_fa0_3 = (__repair_pin_1 = 8.0f) - ((__repair_pin_2 = 32.0f) * (temp_fs1 - temp_fv0_5));
                    if (var_fa0_3 < (__repair_pin_3 = 1.0f))
                    {
                        goto block_135;
                    }
                    sp168 = (void *)0x73;
                }
                else
                {
block_135:
                    var_fa0_3 = 1.0f;
                }
                if ((sp168 == (void *)0x72) || (sp168 == (void *)0x73))
                {
                    sp158 = var_fa0_3;
                    if (isTargetAimedAt(arg0) != 0)
                    {
                        temp_fv0_6 = temp_fs1 - (f32) (s32) temp_fs1;
                        if ((temp_fv0_6 < D_80341744) || ((temp_fv0_6 > (__repair_pin_4 = 0.5f)) && (temp_fv0_6 < D_80341748)))
                        {
                            drawHudIconQuads(*(void **)&var_fa0_3, arg0, sp170, sp16C, sp168, (void *)0xFFF, (void *)0xFFF, (void *)0xFFF, 0xFF, 0, 0, 0x80, var_fa0_3);
                        }
                    }
                    else
                    {
                        drawHudIconQuads(*(void **)&var_fa0_3, arg0, sp170, sp16C, sp168, (void *)0xFFF, (void *)0xFFF, (void *)0xFFF, 0xFF, 0, 0, 0x80, var_fa0_3);
                    }
                }
            }
            var_s0_3 += 4;
        } while (var_s0_3 < 0x8C);
        if (sGameMode == 0xC)
        {
            var_v0_7 = 1;
        }
        else
        {
          var_v0_7 = 0;
        }
        if (var_v0_7 != 0)
        {
            if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) != 0)
            {
                temp_a0_9 = M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C;
                if (temp_a0_9 != M2C_FIELD(arg0, M2C_UNK **, 4))
                {
                    spD4 = temp_a0_9;
                    if ((D_8034174C < getStatCurrent(temp_a0_9)) && (func_802BA0B4(arg0, arg1, spD4, &sp170, &sp16C, &sp168, &sp164, &sp160, &sp15C) != 0))
                    {
                        sp168 = (void *)0x71;
                        var_a0_4 = 0;
                        if ((func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) > 0)
                        {
                            temp_a2_6 = (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) & 3;
                            if (temp_a2_6 != 0)
                            {
                                var_v1_7 = 0 * 4;
                                var_v0_8 = &(&spE8[0])[0];
                                do
                                {
                                    temp_t8_3 = *var_v0_8;
                                    var_a0_4 += 1;
                                    var_v0_8 += 4;
                                    if (((s32)temp_t8_3 == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == (s32)*(spF8 + var_v1_7)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    var_v1_7 += 4;
                                } while (temp_a2_6 != var_a0_4);
                                if (var_a0_4 != (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))))
                                {
                                    goto block_160;
                                }
                            }
                            else
                            {
block_160:
                                var_v1_8 = var_a0_4 * 4;
                                var_v0_9 = &(&spE8[0])[var_a0_4];
                                do
                                {
                                    if (((s32)M2C_FIELD(var_v0_9, s32 *, 0) == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == (s32)*(spF8 + var_v1_8)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    if (((s32)M2C_FIELD(var_v0_9, s32 *, 4) == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == (s32)M2C_FIELD((spF8 + var_v1_8), s32 *, 4)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    if (((s32)M2C_FIELD(var_v0_9, s32 *, 8) == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == (s32)M2C_FIELD((spF8 + var_v1_8), s32 *, 8)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    temp_t5 = M2C_FIELD(var_v0_9, s32 *, 0xC);
                                    var_v0_9 += 4;
                                    if (((s32)temp_t5 == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == (s32)M2C_FIELD((spF8 + var_v1_8), s32 *, 0xC)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    var_v1_8 += 0x10;
                                } while (var_v0_9 != &(&spE8[0])[(func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4)))))]);
                            }
                        }
                        temp_a0_10 = M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C;
                        if (sp168 == (void *)0x72)
                        {
                            if (getObjFloat6CCopy(temp_a0_10) == 0.0f)
                            {
                                setObjFloat6CAlt(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C, temp_fs1);
                            }
                        }
                        else
                        {
                            setObjFloat6CAlt(temp_a0_10, 0.0f);
                        }
                        temp_fv0_7 = getObjFloat6CCopy(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C);
                        if (temp_fv0_7 != 0.0f)
                        {
                            var_fa0_4 = 8.0f - (32.0f * (temp_fs1 - temp_fv0_7));
                            if (var_fa0_4 < 1.0f)
                            {
                                goto block_182;
                            }
                            sp168 = (void *)0x73;
                        }
                        else
                        {
block_182:
                            var_fa0_4 = 1.0f;
                        }
                        if (var_fa0_4 > 1.0f)
                        {
                            sp158 = var_fa0_4;
                            drawHudIconQuads(*(void **)&var_fa0_4, arg0, sp170, sp16C, (void *)0x71, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, 1.0f);
                        }
                        if ((sp168 == (void *)0x72) && (sp158 = var_fa0_4, (isTargetInRange(arg0, (s32) (M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C)) != 0)))
                        {
                            temp_fv0_8 = temp_fs1 - (f32) (s32) temp_fs1;
                            if ((temp_fv0_8 < D_80341750) || ((temp_fv0_8 > 0.5f) && (temp_fv0_8 < D_80341754)))
                            {
                                drawHudIconQuads(*(void **)&var_fa0_4, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0_4);
                            }
                        }
                        else
                        {
                            drawHudIconQuads(*(void **)&var_fa0_4, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0_4);
                        }
                    }
                }
            }
            if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) != 0)
            {
                temp_a0_11 = M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C;
                if (temp_a0_11 != M2C_FIELD(arg0, M2C_UNK **, 4))
                {
                    spD4 = temp_a0_11;
                    if ((D_80341758 < getStatCurrent(temp_a0_11)) && (func_802BA0B4(arg0, arg1, spD4, &sp170, &sp16C, &sp168, &sp164, &sp160, &sp15C) != 0))
                    {
                        sp168 = (void *)0x71;
                        var_a0_5 = 0;
                        if ((func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) > 0)
                        {
                            temp_a2_7 = (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))) & 3;
                            if (temp_a2_7 != 0)
                            {
                                var_v1_9 = 0 * 4;
                                var_v0_10 = &(&spE8[0])[0];
                                do
                                {
                                    temp_t9_2 = *var_v0_10;
                                    var_a0_5 += 1;
                                    var_v0_10 += 4;
                                    if (((s32)temp_t9_2 == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == (s32)*(spF8 + var_v1_9)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    var_v1_9 += 4;
                                } while (temp_a2_7 != var_a0_5);
                                if (var_a0_5 != (func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4))))))
                                {
                                    goto block_204;
                                }
                            }
                            else
                            {
block_204:
                                var_v1_10 = var_a0_5 * 4;
                                var_v0_11 = &(&spE8[0])[var_a0_5];
                                do
                                {
                                    if (((s32)M2C_FIELD(var_v0_11, s32 *, 0) == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == (s32)*(spF8 + var_v1_10)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    if (((s32)M2C_FIELD(var_v0_11, s32 *, 4) == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == (s32)M2C_FIELD((spF8 + var_v1_10), s32 *, 4)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    if (((s32)M2C_FIELD(var_v0_11, s32 *, 8) == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == (s32)M2C_FIELD((spF8 + var_v1_10), s32 *, 8)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    temp_t3 = M2C_FIELD(var_v0_11, s32 *, 0xC);
                                    var_v0_11 += 4;
                                    if (((s32)temp_t3 == (s32)1) && ((s32)(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == (s32)M2C_FIELD((spF8 + var_v1_10), s32 *, 0xC)))
                                    {
                                        sp168 = (void *)0x72;
                                    }
                                    var_v1_10 += 0x10;
                                } while (var_v0_11 != &(&spE8[0])[(func_802AD9D0(M2C_FIELD(arg0, M2C_UNK **, 0), sp118, spF8, sp108, (s32 *) &spE8[0], M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, f32 *, 0x23C), M2C_FIELD(arg0, f32 *, 0x240), (getObjWord14(M2C_FIELD(arg0, M2C_UNK **, 4)))))]);
                            }
                        }
                        temp_a0_12 = M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C;
                        if (sp168 == (void *)0x72)
                        {
                            if (getObjFloat6CCopy(temp_a0_12) == 0.0f)
                            {
                                setObjFloat6CAlt(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C, temp_fs1);
                            }
                        }
                        else
                        {
                            setObjFloat6CAlt(temp_a0_12, 0.0f);
                        }
                        temp_fv0_9 = getObjFloat6CCopy(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C);
                        if (temp_fv0_9 != 0.0f)
                        {
                            var_fa0_5 = 8.0f - (32.0f * (temp_fs1 - temp_fv0_9));
                            if (var_fa0_5 < 1.0f)
                            {
                                goto block_226;
                            }
                            sp168 = (void *)0x73;
                        }
                        else
                        {
block_226:
                            var_fa0_5 = 1.0f;
                        }
                        if (var_fa0_5 > 1.0f)
                        {
                            sp158 = var_fa0_5;
                            drawHudIconQuads(*(void **)&var_fa0_5, arg0, sp170, sp16C, (void *)0x71, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, 1.0f);
                        }
                        if ((sp168 == (void *)0x72) && (sp158 = var_fa0_5, (isTargetInRange(arg0, (s32) (M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C)) != 0)))
                        {
                            temp_fv0_10 = temp_fs1 - (f32) (s32) temp_fs1;
                            if ((temp_fv0_10 < D_8034175C) || ((temp_fv0_10 > 0.5f) && (temp_fv0_10 < D_80341760)))
                            {
                                drawHudIconQuads(*(void **)&var_fa0_5, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0_5);
                            }
                        }
                        else
                        {
                            drawHudIconQuads(*(void **)&var_fa0_5, arg0, sp170, sp16C, sp168, sp164, sp160, sp15C, 0xFF, 0, 0, 0x80, var_fa0_5);
                        }
                    }
                }
            }
        }
        uvGfxStatePop();
    }
}
