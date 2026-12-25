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

void *findPoolObjectByKind();
s32 updateVehicleShiftState();
s32 handleTargetDefeat();
s32 handleVehicleEvent();
s32 getObjByte1C();
s32 getObjByte1D();
s32 getVehicleActive();
s32 getVehicleObj();
s32 getObjWord14();

s32 func_802A93AC(u8 *arg0, s32 arg1, u32 *arg2, f32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    void *sp5C;
    void *sp48;
    u16 temp_t3;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_s1;
    
    char *var_s4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a3;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    u8 *temp_v0_9;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    char *var_a1;

    temp_v0_3 = 0;
    if (arg1 != 0)
    {
        do { do { var_s4 = arg2; } while (0); } while (0);
        if (arg1 > 0)
        {
loop_3:
            temp_v0 = M2C_FIELD(arg0, s32 **, 0x6FBC);
            if ((temp_v0 != NULL) && (temp_v1 = M2C_FIELD(temp_v0, s32 **, 0x1A0), (M2C_FIELD(temp_v1, s32 (**)(void *, u32), 0x8C)(M2C_FIELD(temp_v1, s16 *, 0x88) + temp_v0, *(u32 *)var_s4) != 0)) && (getObjWord14(M2C_FIELD(arg0, s32 **, 0x6FBC)) != arg5))
            {
                if (arg3 != 0.0f)
                {
                    temp_v0_2 = M2C_FIELD(arg0, s32 **, 0x6FBC);
                    temp_v1_2 = M2C_FIELD(temp_v0_2, s32 **, 0x1A0);
                    temp_v0_3 = M2C_FIELD(temp_v1_2, s32 (**)(void *, f32, s32, u32, s32), 0xE4)(M2C_FIELD(temp_v1_2, s16 *, 0xE0) + temp_v0_2, arg3, arg4, (u32) *(u32 *)var_s4 >> 0x18, (s32) arg6);
                    if (arg5 == 4)
                    {
                        if (temp_v0_3 == 0)
                        {
                            M2C_FIELD(arg0, s32 *, 0x8D8) += 1;
                        }
                        else
                        {
                            temp_v1_3 = (void *) ((s32) arg0 + ((temp_v0_3 * 4)));
                            M2C_FIELD(temp_v1_3, s32 *, 0x8B4) += 1;
                        }
                    }
                    M2C_FIELD(arg0, s32 **, 0x70F4) = (void *) M2C_FIELD(arg0, s32 **, 0x6FBC);
                }
                temp_v0_3 = 4;
            }
            else
            {
                temp_v0 = M2C_FIELD(arg0, s32 **, 0x6F00);
                if ((temp_v0 != NULL) && (temp_v1_4 = M2C_FIELD(temp_v0, s32 **, 0x1A0), (M2C_FIELD(temp_v1_4, s32 (**)(void *, u32), 0x8C)(M2C_FIELD(temp_v1_4, s16 *, 0x88) + temp_v0, *(u32 *)var_s4) != 0)))
                {
                    if ((arg5 != 4) && (arg5 != 2))
                    {
                        if (arg3 != 0.0f)
                        {
                            temp_v0_5 = M2C_FIELD(arg0, s32 **, 0x6F00);
                            temp_v1_5 = M2C_FIELD(temp_v0_5, s32 **, 0x1A0);
                            M2C_FIELD(temp_v1_5, s32 (**)(void *, f32, s32, u32, s32), 0xE4)(M2C_FIELD(temp_v1_5, s16 *, 0xE0) + temp_v0_5, arg3, arg4, (u32) *(u32 *)var_s4 >> 0x18, (s32) arg6);
                        }
                        M2C_FIELD(arg0, s32 **, 0x70F4) = (void *) M2C_FIELD(arg0, s32 **, 0x6F00);
                    }
                    temp_v0_3 = 4;
                }
                else
                {
                    temp_v1_6 = M2C_FIELD(arg0, s32 **, 0x37FC);
                    if (M2C_FIELD(temp_v1_6, s32 (**)(void *, u32), 0x8C)(M2C_FIELD(temp_v1_6, s16 *, 0x88) + arg0 + 0x365C, *(u32 *)var_s4) != 0)
                    {
                        temp_a0 = (void *) ((0x365C) + (s32) arg0);
                        sp5C = temp_a0;
                        if (((getObjWord14(temp_a0) == 4) && (arg5 != 2) && (arg5 != 4)) || ((getObjWord14(sp5C) == 3) && (arg5 != 1) && (arg5 != 3)))
                        {
                            if (arg3 != 0.0f)
                            {
                                temp_v1_7 = M2C_FIELD(arg0, s32 **, 0x37FC);
                                M2C_FIELD(temp_v1_7, s32 (**)(void *, f32, s32, u32, s32), 0xE4)(M2C_FIELD(temp_v1_7, s16 *, 0xE0) + arg0 + 0x365C, arg3, arg4, (u32) *(u32 *)var_s4 >> 0x18, (s32) arg6);
                                M2C_FIELD(arg0, s32 **, 0x70F4) = sp5C;
                            }
                            temp_v0_3 = 2;
                        }
                        else
                        {
                            goto block_53;
                        }
                    }
                    else
                    {
                        temp_v0_6 = findPoolObjectByKind(arg0, *(u32 *)var_s4 & 0xFFFFFF);
                        if ((temp_v0_6 != NULL) && (((getObjWord14(temp_v0_6) == 2) && (arg5 != 2) && (arg5 != 4)) || ((getObjWord14(temp_v0_6) == 1) && (arg5 != 1) && (arg5 != 3)) || ((getObjWord14(temp_v0_6) == 5) && (arg5 != 5))))
                        {
                            if (arg3 != 0.0f)
                            {
                                temp_v1_8 = M2C_FIELD(temp_v0_6, s32 **, 0x1A0);
                                var_s1 = M2C_FIELD(temp_v1_8, s32 (**)(void *, f32, s32, u32, s32), 0xE4)(M2C_FIELD(temp_v1_8, s16 *, 0xE0) + temp_v0_6, arg3, arg4, (u32) *(u32 *)var_s4 >> 0x18, (s32) arg6);
                                M2C_FIELD(arg0, s32 **, 0x70F4) = temp_v0_6;
                            }
                            else
                            {
                              var_s1 = 0;
                            }
                            if ((getObjWord14(temp_v0_6) == 1) && ((arg5 == 2) || (arg5 == 4)))
                            {
                                handleVehicleEvent(arg0, temp_v0_6, arg5);
                                handleTargetDefeat(arg0, temp_v0_6, arg5);
                            }
                            if (arg5 == 4)
                            {
                                updateVehicleShiftState(arg0, temp_v0_6);
                                if (var_s1 != 0)
                                {
                                    temp_v0_7 = (void *) (((var_s1 * 4)) + (s32) arg0);
                                    M2C_FIELD(temp_v0_7, s32 *, 0x8B4) += 1;
                                }
                            }
                            if ((getObjByte1C(getVehicleObj(temp_v0_6)) != 0) || (getObjByte1D(getVehicleObj(temp_v0_6)) != 0))
                            {
                                temp_v0_3 = 3;
                            }
                            else
                            {
                                temp_v0_3 = 2;
                            }
                        }
                        else
                        {
block_53:
                            temp_a0_2 = (void *) ((0x4E3C) + (s32) arg0);
                            sp5C = temp_a0_2;
                            if ((getVehicleActive(temp_a0_2) != 0) && (temp_v1_9 = M2C_FIELD(arg0, s32 **, 0x4FDC), (M2C_FIELD(temp_v1_9, s32 (**)(void *, u32), 0x8C)(M2C_FIELD(temp_v1_9, s16 *, 0x88) + arg0 + 0x4E3C, *(u32 *)var_s4) != 0)) && (arg5 != 1) && (arg5 != 3))
                            {
                                if (arg3 != 0.0f)
                                {
                                    temp_v1_10 = M2C_FIELD(arg0, s32 **, 0x4FDC);
                                    M2C_FIELD(temp_v1_10, s32 (**)(void *, f32, s32, u32, s32), 0xE4)(M2C_FIELD(temp_v1_10, s16 *, 0xE0) + arg0 + 0x4E3C, arg3, arg4, (u32) *(u32 *)var_s4 >> 0x18, (s32) arg6);
                                    M2C_FIELD(arg0, s32 **, 0x70F4) = sp5C;
                                }
                                temp_v0_3 = 2;
                            }
                            else
                            {
                                temp_t3 = *(u32 *)var_s4 & 0xFFFFFF;
                                /*__repair_loop_weight*/do { var_a0 = 0; } while (0);
                                var_a1 = arg0;
                                temp_a3 = (void *) (((arg1 * 4)) + (s32) arg2);
                                loop_0: {
                                    temp_v0_8 = M2C_FIELD(var_a1, s32 **, 0x676C);
                                    do { var_a0 += 4; } while (0);
                                    if ((temp_v0_8 != NULL) && (M2C_FIELD(temp_v0_8, u8 *, 0) != 0) && (temp_t3 == M2C_FIELD(temp_v0_8, s32 *, 0x1E4)))
                                    {
                                        temp_v0_3 = 1;
                                    }
                                    do { var_a1 += 4; } while (0);
                                } if (var_a0 == 0x24)
                                {
                                temp_v0_9 = M2C_FIELD(arg0, s32 **, 0x65FC);
                                temp_v1_11 = M2C_FIELD(temp_v0_9, s32 **, 0x6C);
                                sp48 = temp_a3;
                                if (M2C_FIELD(temp_v1_11, s32 (**)(void *, s32, s32, void *), 0x84)(M2C_FIELD(temp_v1_11, s16 *, 0x80) + temp_v0_9, temp_t3, temp_t3, temp_a3) != 0)
                                {
                                    temp_v0_3 = 5;
                                }
                                do { var_s4 += 4; } while (0);
                                if (var_s4 != temp_a3)
                                {
                                    goto loop_3;
                                }
                            }
                                  else { goto loop_0; }}
                        }
                    }
                }
            }
        }
    }
    return temp_v0_3;
}
