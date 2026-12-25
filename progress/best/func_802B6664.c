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

M2C_UNK addMatrixCmd(f32 *, M2C_UNK);              /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK uvGfxStateClearFlags(M2C_UNK);                     /* extern */
M2C_UNK mtxCopy(f32 *, s32);                  /* extern */
M2C_UNK uvSprtDraw(s32);                         /* extern */
M2C_UNK applySpriteProps(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 getObjectSlot(void *, M2C_UNK);                 /* extern */
M2C_UNK func_802B70F0(void *, M2C_UNK *, M2C_UNK *, f32 *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK projectTargetIcon(void *, s32, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
f32 getVehicleAltitude(void *);                          /* extern */
s32 getVehicleActive(void *);                          /* extern */
f32 getVehicleHeading(void *);                          /* extern */
f32 getStatCurrent(void *);                          /* extern */
f32 getApproxActorDistance(void *, void *);                  /* extern */
M2C_UNK math_mtx4Identity(f32 *);                   /* extern */
extern u8 sGameMode;
extern f32 D_803416C4;
extern f32 D_803416C8;
extern f32 D_803416CC;
extern f32 D_803416D0;
extern f32 D_803416D4;

void func_802B6664(void *arg0_in, s32 arg1) {
  void * arg0;
    s32 spC4;
    s32 spA4;
    M2C_UNK sp160;
    u8 sp120[0x40];
    f32 sp118;
    f32 sp114;
    f32 sp100;
    f32 spD0;
    f32 sp90;
    u8 sp88[0x8];
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    M2C_UNK sp84;
    M2C_UNK sp80;
    M2C_UNK sp7C;
    M2C_UNK sp78;
    M2C_UNK sp74;
    f32 temp_fs0;
    s32 temp_ft1;
    s32 temp_ft2;
    
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u8 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_a2_10;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_a2_6;
    void *temp_a2_7;
    void *temp_a2_8;
    void *temp_a2_9;
    void *temp_a3;
    u8 *temp_a3_10;
    u8 *temp_a3_2;
    void *temp_a3_3;
    u8 *temp_a3_4;
    void *temp_a3_5;
    u8 *temp_a3_6;
    void *temp_a3_7;
    u8 *temp_a3_8;
    void *temp_a3_9;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    s32 temp;
  arg0 = arg0_in;
  arg0_in = 0;

    temp = M2C_FIELD(arg0, s32 *, 0x78) & 0x200;
    if (temp)
    {
        uvGfxStatePush();
        uvGfxStateSetFlags(0x800000);
        uvGfxStateClearFlags(0x400000);
        mtxCopy(&sp90, M2C_FIELD(arg0, s8 **, 0) + 0x7174);
        math_mtx4Identity(&spD0);
        spD0 = sp90;
        uvGfxStateSetFlags(0xFFF);
        addMatrixCmd(&spD0, 1);
        temp_v1 = sGameMode;
        sp114 = getVehicleAltitude(M2C_FIELD(arg0, M2C_UNK **, 4));
        if (temp_v1 == 0xC)
        {
            var_v0 = 1;
        }
        else
        {
            var_v0 = 0;
        }
        if (var_v0 != 0)
        {
            sp100 = 150.0f;
            if ((s32)getObjectSlot(M2C_FIELD(arg0, M2C_UNK **, 0), 1) == (s32)M2C_FIELD(arg0, M2C_UNK **, 4))
            {
                var_v0_2 = (s32) (spC4 - 2.0f);
            }
            else
            {
                var_v0_2 = 9;
            }
            temp_ft1 = (s32) ((232.0f * spD0) + sp100 + 1.0f);
            var_v0_2 = (s32) ((83.0f * spA4) + (f32) var_v0_2);
            if (M2C_FIELD(arg0, u8 *, 0x235) != 0)
            {
                applySpriteProps(M2C_FIELD(arg0, s32 *, 0x6C), 9, 0x3C, 0xB, 1, 2, ((s32) ((232.0f * spD0) + sp100 + 1.0f)), var_v0_2, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x6C));
            }
            else
            {
                applySpriteProps(M2C_FIELD(arg0, s32 *, 0x70), 9, 0x38, 0xB, 1, 2, temp_ft1, var_v0_2, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x70));
            }
        }
        if (temp_v1 == 0xC)
        {
            var_v0_3 = 1;
        }
        else
        {
            var_v0_3 = 0;
        }
        if (var_v0_3 == 0)
        {
            if (M2C_FIELD(arg0, u8 *, 0x235) != 0)
            {
                applySpriteProps(M2C_FIELD(arg0, s32 *, 0x70), 9, 0x3B, 2, 0xE8, 0x53, 0xB, 1, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x70));
            }
            else
            {
                applySpriteProps(M2C_FIELD(arg0, s32 *, 0x6C), 9, 0x37, 2, 0xE8, 0x53, 0xB, 1, 0);
                uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x6C));
            }
        }
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
        if (temp_v0 != NULL)
        {
            temp_a2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_a2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2, s16 *, 0x60) + temp_v0, sp120, temp_a2);
            sp118 = getVehicleHeading(M2C_FIELD(arg0, M2C_UNK **, 4));
        }
        if (M2C_FIELD(arg0, s32 *, 0x78) & 0x2000)
        {
            temp_a3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK **, 0x6F00);
            if ((temp_a3 != NULL) && (getApproxActorDistance(temp_a3, M2C_FIELD(arg0, M2C_UNK **, 4)) < (f32) M2C_FIELD(arg0, s32 *, 0x238)))
            {
                temp_a3_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK **, 0x6F00);
                temp_a2_2 = M2C_FIELD(temp_a3_2, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_a2_2, M2C_UNK (**)(void *, M2C_UNK *, void *, void *), 0x64)(M2C_FIELD(temp_a2_2, s16 *, 0x60) + temp_a3_2, &sp160, temp_a2_2, temp_a3_2);
                func_802B70F0(arg0, sp120, &sp160, &sp118, 0x28, 0x80, 0xC0, 0, 1, 1);
            }
        }
        var_s3 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6EFC) > 0)
        {
            do
            {
                temp_a3_3 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + (var_s3 * 4)), M2C_UNK **, 0x6EEC);
                if ((temp_a3_3 != NULL) && (getVehicleActive(temp_a3_3) != 0) && (D_803416C4 < getStatCurrent(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + (var_s3 * 4)), M2C_UNK **, 0x6EEC))))
                {
                    temp_fs0 = getApproxActorDistance(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + (var_s3 * 4)), M2C_UNK **, 0x6EEC), M2C_FIELD(arg0, M2C_UNK **, 4));
                    if (getVehicleAltitude(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + (var_s3 * 4)), M2C_UNK **, 0x6EEC)) < sp114)
                    {
                        var_s1 = 0;
                    }
                    else
                    {
                      var_s1 = 1;
                    }
                    if (temp_fs0 < (f32) M2C_FIELD(arg0, s32 *, 0x238))
                    {
                        temp_a3_4 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + (var_s3 * 4)), M2C_UNK **, 0x6EEC);
                        temp_a2_3 = M2C_FIELD(temp_a3_4, M2C_UNK **, 0x1A0);
                        M2C_FIELD(temp_a2_3, M2C_UNK (**)(void *, M2C_UNK *, void *, void *), 0x64)(M2C_FIELD(temp_a2_3, s16 *, 0x60) + temp_a3_4, &sp160, temp_a2_3, temp_a3_4);
                        func_802B70F0(arg0, sp120, &sp160, &sp118, 0, 0, 0xFF, 0, 0, var_s1);
                    }
                }
                var_s3 += 1;
            } while (var_s3 < (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6EFC));
            var_s3 = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x78) & 0x1000)
        {
            temp_a3_5 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK **, 0x6FBC);
            if (temp_a3_5 != NULL)
            {
                if (getApproxActorDistance(temp_a3_5, M2C_FIELD(arg0, M2C_UNK **, 4)) < (f32) M2C_FIELD(arg0, s32 *, 0x238))
                {
                    temp_a3_6 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK **, 0x6FBC);
                    temp_a2_4 = M2C_FIELD(temp_a3_6, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_a2_4, M2C_UNK (**)(void *, M2C_UNK *, void *, void *), 0x64)(M2C_FIELD(temp_a2_4, s16 *, 0x60) + temp_a3_6, &sp160, temp_a2_4, temp_a3_6);
                    func_802B70F0(arg0, sp120, &sp160, &sp118, 0xF8, 0x58, 0x58, 0, 1, 1);
                }
            }
        }
        var_s0_2 = 0;
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6FB8) > 0)
        {
            do
            {
                temp_a3_7 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94);
                if ((temp_a3_7 != NULL) && (getVehicleActive(temp_a3_7) != 0) && (D_803416C8 < getStatCurrent(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94))))
                {
                    s32 var_s1_2_c;
                    temp_fs0 = getApproxActorDistance(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94), M2C_FIELD(arg0, M2C_UNK **, 4));
                    do
                    {
                      var_s1_2 = 1;
                    }
                    while (0);
                    var_s1_2_c = var_s1_2;
                    if (getVehicleAltitude(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94)) < sp114)
                    {
                        var_s1_2_c = 0;
                    }
                    if (temp_fs0 < (f32) M2C_FIELD(arg0, s32 *, 0x238))
                    {
                        projectTargetIcon(arg0, arg1, M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), s32 *, 0x6F94), sp88, &sp84, &sp80, &sp7C, &sp78, &sp74);
                        temp_a3_8 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_2), M2C_UNK **, 0x6F94);
                        temp_a2_5 = M2C_FIELD(temp_a3_8, M2C_UNK **, 0x1A0);
                        M2C_FIELD(temp_a2_5, M2C_UNK (**)(void *, M2C_UNK *, void *, void *), 0x64)(M2C_FIELD(temp_a2_5, s16 *, 0x60) + temp_a3_8, &sp160, temp_a2_5, temp_a3_8);
                        func_802B70F0(arg0, sp120, &sp160, &sp118, 0xFF, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0x74), 0, var_s1_2_c);
                    }
                }
                var_s3 += 1;
                var_s0_2 += 4;
            } while (var_s3 < (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6FB8));
        }
        var_s0_3 = 0;
        do
        {
            temp_a3_9 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050);
            if ((temp_a3_9 != NULL) && (D_803416CC < getStatCurrent(temp_a3_9)))
            {
                temp_fs0 = getApproxActorDistance(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050), M2C_FIELD(arg0, M2C_UNK **, 4));
                var_s1_3 = 1;
                if (getVehicleAltitude(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050)) < sp114)
                {
                    var_s1_3 = 0;
                }
                if (temp_fs0 < (f32) M2C_FIELD(arg0, s32 *, 0x238))
                {
                    temp_a3_10 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s0_3), M2C_UNK **, 0x7050);
                    temp_a2_6 = M2C_FIELD(temp_a3_10, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_a2_6, M2C_UNK (**)(void *, M2C_UNK *, void *, void *), 0x64)(M2C_FIELD(temp_a2_6, s16 *, 0x60) + temp_a3_10, &sp160, temp_a2_6, temp_a3_10);
                    func_802B70F0(arg0, sp120, &sp160, &sp118, 0xC0, 0, 0xC0, 0, 0, var_s1_3);
                }
            }
            var_s0_3 += 4;
        } while (var_s0_3 != 0xA0);
        
        if (sGameMode == 0xC)
        {
            var_v0_4 = 1;
        } else { var_v0_4=0; }
        if (var_v0_4 != 0)
        {
            if (getVehicleActive(M2C_FIELD(arg0, s8 **, 0) + 0x365C) != 0)
            {
                temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C;
                if ((temp_a0 != M2C_FIELD(arg0, M2C_UNK **, 4)) && (D_803416D0 < getStatCurrent(temp_a0)))
                {
                    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
                    temp_fs0 = getApproxActorDistance(temp_v0_2 + 0x365C, temp_v0_2 + 0x4E3C);
                    var_s1_4 = 1;
                    if (getVehicleAltitude(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) < sp114)
                    {
                        var_s1_4 = 0;
                    }
                    if (temp_fs0 < (f32) M2C_FIELD(arg0, s32 *, 0x238))
                    {
                        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        temp_a2_7 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x4FDC);
                        M2C_FIELD(temp_a2_7, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2_7, s16 *, 0x60) + temp_v0_3 + 0x4E3C, sp120, temp_a2_7);
                        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        temp_a2_8 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x37FC);
                        M2C_FIELD(temp_a2_8, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2_8, s16 *, 0x60) + temp_v0_3 + 0x365C, &sp160, temp_a2_8);
                        sp118 = getVehicleHeading(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C);
                        func_802B70F0(arg0, sp120, &sp160, &sp118, 0xC0, 0, 0xC0, 0, 1, var_s1_4);
                    }
                }
            }
            if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) != 0)
            {
                temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C;
                if ((temp_a0_2 != M2C_FIELD(arg0, M2C_UNK **, 4)) && (D_803416D4 < getStatCurrent(temp_a0_2)))
                {
                    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0);
                    temp_fs0 = getApproxActorDistance(temp_v0_5 + 0x4E3C, temp_v0_5 + 0x365C);
                    
                    var_s1_5 = 1;
                    if (getVehicleAltitude(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) < getVehicleAltitude(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C))
                    {
                        var_s1_5 = 0;
                    }
                    if (temp_fs0 < (f32) M2C_FIELD(arg0, s32 *, 0x238))
                    {
                        temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        temp_a2_9 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x37FC);
                        M2C_FIELD(temp_a2_9, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2_9, s16 *, 0x60) + temp_v0_6 + 0x365C, sp120, temp_a2_9);
                        temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0);
                        temp_a2_10 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x4FDC);
                        M2C_FIELD(temp_a2_10, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2_10, s16 *, 0x60) + temp_v0_6 + 0x4E3C, &sp160, temp_a2_10);
                        sp118 = getVehicleHeading(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C);
                        func_802B70F0(arg0, sp120, &sp160, &sp118, 0xC0, 0, 0xC0, 0, 1, var_s1_5);
                    }
                }
            }
        }
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
