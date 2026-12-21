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

M2C_UNK uvDobjSetModel(s32, s32);                    /* extern */
M2C_UNK clearEntityFlags(s32, M2C_UNK);                /* extern */
s32 allocEntityId();                                /* extern */
M2C_UNK mtxCopy();        /* extern */
f32 f32Sqrt(f32);                             /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK mtxGetPosAndAngles(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, f32 *, f32 *, M2C_UNK *); /* extern */
M2C_UNK orientMtxFromForward(M2C_UNK *);                   /* extern */
M2C_UNK setObjFloat18Alt(void *, M2C_UNK);             /* extern */
M2C_UNK setObjByte1E(void *, M2C_UNK);             /* extern */
M2C_UNK setObjByte1C(void *, M2C_UNK);             /* extern */
M2C_UNK setSubObjectTimer(void *, f32);                 /* extern */
M2C_UNK func_802D2904(void *, f32);                 /* extern */
M2C_UNK setVehicleVelocity(void *, f32);                 /* extern */
M2C_UNK initHudGaugeState(void *, f32);             /* extern */
extern M2C_UNK D_80327868;
extern M2C_UNK D_8032787C;
extern M2C_UNK D_8032789C;
extern f32 D_80342AA8;
extern f32 D_80342AAC;
extern f32 D_80342AB0;

void func_802D0754(u8 *arg0, s32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8, s32 arg9, u8 arg10) {
    M2C_UNK sp9C;
    M2C_UNK sp98;
    M2C_UNK sp94;
    f32 sp90;
    f32 sp8C;
    M2C_UNK sp88;
    M2C_UNK sp48;
    void *sp38;
    M2C_UNK *sp34;
    M2C_UNK *temp_a0;
    f32 var_fv0;
    s32 temp_ft0;
    
    
    s32 temp_v0;
    
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_8;
    void *temp_v0_2;
    f32 k_255p0;
    arg2 = 0x5E;
    mtxCopy(&sp48);
    orientMtxFromForward(&sp48);
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0xFFFF) {
        temp_v0 = allocEntityId();
        M2C_FIELD(arg0, s32 *, 4) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            debugPrintf(&D_80327868, &D_8032787C, &D_8032789C, 0x63);
        }
    }
    temp_v0_2 = arg0 + 0x80;
    M2C_FIELD(arg0, M2C_UNK **, 8) = temp_v0_2;
    temp_a0 = arg0 + 0xC;
    sp34 = temp_a0;
    sp38 = temp_v0_2;
    mtxCopy(temp_a0, &sp48);
    if (((arg8 == 1) || (arg8 == 3)) && (arg2 == 0x5C)) {
    }
    uvDobjSetModel(M2C_FIELD(arg0, s32 *, 4), arg2);
    clearEntityFlags(M2C_FIELD(arg0, s32 *, 4), 1);
    mtxGetPosAndAngles(&sp48, &sp9C, &sp98, &sp94, &sp90, &sp8C, &sp88);
    initHudGaugeState(sp38, 0.0f);
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x158);
    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_s0, s16 *, 0xA0) + arg0 + 0x80, M2C_FIELD(arg0, s32 *, 4));
    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x158);
    M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_s0_2, s16 *, 0xA8) + arg0 + 0x80, sp34);
    temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x158);
    M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, f32), 0x7C)(M2C_FIELD(temp_s0_3, s16 *, 0x78) + arg0 + 0x80, D_80342AA8 * sp90);
    temp_s0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x158);
    M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, f32), 0x84)(M2C_FIELD(temp_s0_4, s16 *, 0x80) + arg0 + 0x80, D_80342AAC * sp8C);
    temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x158);
    M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, f32), 0x9C)(M2C_FIELD(temp_s0_5, s16 *, 0x98) + arg0 + 0x80, arg3);
    setSubObjectTimer(sp38, arg4);
    setVehicleVelocity(sp38, arg3);
    setObjFloat18Alt(sp38, 0x43160000);
    setObjByte1C(sp38, 0);
    var_fv0 = 35.0f;
    if (arg9 == 0x13) {
        var_fv0 = 200.0f;
    }
    func_802D2904(sp38, f32Sqrt((var_fv0 * var_fv0) - 1.0f) * (D_80342AB0 / arg4));
    if (arg10 != 0) {
        setObjByte1E(sp38, 1);
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
        M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
        M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
        M2C_FIELD(arg0, f32 *, 0x1AC) = arg4;
        M2C_FIELD(arg0, s16 *, 0x1A8) = 1;
        M2C_FIELD(arg0, s8 *, 0x1B1) = 0;
    } else {
        setObjByte1E(sp38, 0);
        setSubObjectTimer(sp38, arg4);
        setVehicleVelocity(sp38, arg4);
        M2C_FIELD(arg0, s16 *, 0x1A8) = 2;
        M2C_FIELD(arg0, s8 *, 0x1B1) = 1;
    }
    temp_s0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
    M2C_FIELD(arg0, f32 *, 0x50) = arg6;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = arg5;
    M2C_FIELD(arg0, f32 *, 0x58) = arg7;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg8;
    M2C_FIELD(arg0, s32 *, 0x60) = arg9;
    M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_s0_6, s16 *, 0x18) + arg0 + 0x1C0, 0);
    temp_s0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
    M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_6, s16 *, 0x50) + arg0 + 0x1C0, 0x40000000);
    temp_s0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
    M2C_FIELD(temp_s0_8, M2C_UNK (**)(void *, M2C_UNK), 0x6C)(M2C_FIELD(temp_s0_8, s16 *, 0x68) + arg0 + 0x1C0, 0);
    temp_s0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
    M2C_FIELD(temp_s0_8, M2C_UNK (**)(void *, M2C_UNK), 0x5C)(M2C_FIELD(temp_s0_8, s16 *, 0x58) + arg0 + 0x1C0, 0x40000000);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C);
    k_255p0 = 255.0f;
    temp_ft0 = (s32) (k_255p0 * 1.0f);
    M2C_FIELD(arg0, s16 *, 0x2A0) = (s16) temp_ft0;
    M2C_FIELD(arg0, s16 *, 0x2A2) = (s16) temp_ft0;
    M2C_FIELD(arg0, s16 *, 0x2A4) = (s16) temp_ft0;
    M2C_FIELD(arg0, s16 *, 0x2A6) = (s16) temp_ft0;
    {
      f32 staged_value2;
      {
        f32 staged_value;
        switch (temp_v0) {
        case 1:
        case 3:
        case 5:
            M2C_FIELD(arg0, s16 *, 0x24A) = 1;
            M2C_FIELD(arg0, s16 *, 0x236) = (s16) temp_ft0;
            M2C_FIELD(arg0, s16 *, 0x23C) = (s16) temp_ft0;
            staged_value = (s32) (0.5f * 255.0f);
            temp_ft0 = staged_value;
            M2C_FIELD(arg0, s16 *, 0x238) = (s16) temp_ft0;
            M2C_FIELD(arg0, s16 *, 0x23A) = (s16) temp_ft0;
            break;
        case 2:
        case 4:
            M2C_FIELD(arg0, s16 *, 0x24A) = 1;
            M2C_FIELD(arg0, s16 *, 0x23A) = (s16) temp_ft0;
            M2C_FIELD(arg0, s16 *, 0x23C) = (s16) temp_ft0;
            staged_value2 = (s32) (0.5f * 255.0f);
            temp_ft0 = staged_value2;
            M2C_FIELD(arg0, s16 *, 0x236) = (s16) temp_ft0;
            M2C_FIELD(arg0, s16 *, 0x238) = (s16) temp_ft0;
            break;
        }
        M2C_FIELD(arg0, s8 *, 0x39C) = 1;
        M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
        M2C_FIELD(arg0, s8 *, 0x1B0) = 0;
        M2C_FIELD(arg0, f32 *, 0x3B0) = 0.0f;
      }
    }
}
