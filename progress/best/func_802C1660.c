extern s32 D_80326A74[4];
extern s32 D_80326A84[4];
extern f32 D_80341AE0;

s32 getActorWorldMatrix(void *arg0, f32 *arg1);
s32 mtxTranslateBy(f32 *, f32, f32, f32);
f32 randomUnitFloat(void);
s32 spawnEffectDobj(s32, f32 *, f32, f32, f32, f32, s32, s32, s32);
s32 setObjEffectKind(s32, s32, s32);
s32 scaleChildObjIfKind1(s32, f32);
s32 func_802957F8(s32, f32);
s32 refreshObjDobjState(s32, s32);
s32 func_80295898(s32, f32, f32, s32);
s32 func_802958C0(s32, f32);
s32 func_802958CC(s32, f32);
s32 func_802958D8(s32, f32, f32, f32);

void func_802C1660(u8 *arg0, f32 arg1, s32 arg2)
{
    typedef struct { s32 a[4]; } S16;
    s32 sp9C[3][4];
    s32 spCC;
    f32 spD0[16];
    s32 *var_s0;
    s32 var_s1;
    f32 temp_fs5;
    s32 temp_v0;
    s32 temp_v0_2;

    *(S16 *)sp9C[1] = *(S16 *)D_80326A74;
    *(S16 *)sp9C[0] = *(S16 *)D_80326A84;
    getActorWorldMatrix(arg0, spD0);
    mtxTranslateBy(spD0, 0.0f, -18.0f, -0.5f);
    { s32 *temp; temp = (s32 *)arg0;
    temp_v0 = spawnEffectDobj(*temp, spD0, *(f32 *)(arg0 + 0xE0), 1.0f, 1.0f, 2.0f, *(s32 *)(arg0 + 0x8C), 0xD, 1);
    if (temp_v0 != 0)
    {
        setObjEffectKind(temp_v0, 0x1A7, 0);
        scaleChildObjIfKind1(temp_v0, 0.0f);
        func_802957F8(temp_v0, 7.0f);
    }
    temp_fs5 = D_80341AE0;
    var_s1 = 0;
    var_s0 = sp9C[2];
    loop_1: { loop_goto_1:
    {
      f32 __repair_pin_0;
        temp_v0_2 = spawnEffectDobj(*(s32 *)arg0, spD0, *(f32 *)(arg0 + 0xE0) / (__repair_pin_0 = 2.0f), 1.0f, 600.0f, randomUnitFloat() + 20.0f, *(s32 *)(arg0 + 0x8C), 0xE, 2);
        *var_s0 = temp_v0_2;
        if (temp_v0_2 != 0)
        {
            refreshObjDobjState(temp_v0_2, 0x63);
            func_80295898(*var_s0, *(f32 *)((s8 *)sp9C[0] + var_s1) * (__repair_pin_0 = 2.0f), 0.0f, *(s32 *)((s8 *)sp9C[1] + var_s1));
            func_802958C0(*var_s0, 5.0f);
            func_802958CC(*var_s0, 5.0f);
            func_802958D8(*var_s0, 0.0f, 0.0f, temp_fs5);
        }
        var_s1 += 4;
    }
    if (0)
    {
        goto loop_goto_1;
    }
 } if (++var_s0 != &sp9C[2][4]) goto loop_1;
    *(f32 *)(arg0 + 0xF4) = arg1;
    *(s32 *)(arg0 + 0x18C) = *(s32 *)(arg0 + 0x18C) - 1;
} }
