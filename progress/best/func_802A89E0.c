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

s32 debugPrintf();
s32 initStageObject();
s32 func_8029E4CC();
s32 func_802F71A0();
s32 animQueueBegin();
s32 queueAnimClip();
s32 animQueueEnd();
s32 getVehicleActive();
extern char D_80325F48[];
extern char D_80325F7C[];
extern u8 sGameMode;

s32 func_802A89E0(u8 *arg0_in) {
  u8 * arg0;
    u8 temp_a1;
    s32 var_a1;
    
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    s32 sp30;
    void *temp_v0_2;
    u8 *temp_v1;
    void *sp24;
    u8 *temp_v1_2;
    u8 *temp;
  arg0 = arg0_in;

    temp_a1 = sGameMode;
    if (M2C_FIELD(arg0, u8 *, 0x3343) == 0) {
        temp = arg0 + 0x365C;
        if (M2C_FIELD(arg0, u8 *, 0x35E0) != 0) {
            return 1;
        }
        sp24 = temp;
        sp30 = (s32) temp_a1;
        var_a1 = temp_a1;temp_a1=0;
        do { if ((getVehicleActive(temp) == 0) && (((temp_v1 = M2C_FIELD(arg0, s32 **, 0x6FBC), (temp_v1 != NULL)) && (sp24 = M2C_FIELD(temp_v1, s32 **, 0x1A0), sp30 = (s32) ((u8) var_a1), (M2C_FIELD(sp24, s32 (**)(void *), 0xFC)(M2C_FIELD(sp24, s16 *, 0xF8) + temp_v1) == 0))) || ((temp_v1_2 = M2C_FIELD(arg0, s32 **, 0x6F00), (temp_v1_2 != NULL)) && (temp_v0_2 = M2C_FIELD(temp_v1_2, s32 **, 0x1A0), sp30 = (s32) ((u8) var_a1), (M2C_FIELD(temp_v0_2, s32 (**)(void *), 0xFC)(M2C_FIELD(temp_v0_2, s16 *, 0xF8) + temp_v1_2) == 0))))) {
            debugPrintf(D_80325F48);
            func_802F71A0(arg0 + 0x6D0, 0);
            {  temp_v0_2 = arg0 + 0x3570;
            sp24 = temp_v0_2;
            initStageObject(temp_v0_2, arg0 + 0x4DD4);
            M2C_FIELD(arg0, u8 *, 0x3624) = 2;
            func_8029E4CC(temp_v0_2, 1); }
            M2C_FIELD(arg0, u8 *, 0x3628) = 3;
            return 1;
        } } while (0);
        sp30 = (s32) ((u8) var_a1);
        if ((getVehicleActive(sp24, ((u8) var_a1)) == 0) && ((((u8) var_a1) == 6) || (((u8) var_a1) == 0xE) || (((u8) var_a1) == 0xD))) {
            debugPrintf(D_80325F7C, (s32) ((u8) var_a1));
            func_802F71A0(arg0 + 0x6D0, 0);
            temp_a0_3 = arg0 + 0x3570;
            sp24 = temp_a0_3;
            initStageObject(temp_a0_3, arg0 + 0x4DD4);
            M2C_FIELD(arg0, u8 *, 0x3624) = 2;
            func_8029E4CC(temp_a0_3, 1);
            M2C_FIELD(arg0, u8 *, 0x3628) = 3;
            return 1;
        }
        if ((((u8) var_a1) != 2) && ((((u8) var_a1) != 4)))
        {
          if ((((u8) var_a1) != 7))
          {
            if (((M2C_FIELD(arg0, f32 *, 0x32AC)) <= M2C_FIELD(arg0, f32 *, 0x32A8)) && ((M2C_FIELD(arg0, f32 *, 0x32AC)) < 1000.0f)) {
                temp_a0_4 = arg0 + 0x8F4;
                if (((u8) var_a1) != 9) {
                    M2C_FIELD(arg0, u8 *, 0x3624) = 2;
                    M2C_FIELD(arg0, u8 *, 0x3628) = 5;
                } else {
                    sp24 = temp_a0_4;
                    animQueueBegin(temp_a0_4);
                    queueAnimClip(temp_a0_4, 0x91, 0x3D4CCCCD, 0x3F800000);
                    animQueueEnd(temp_a0_4);
                    M2C_FIELD(arg0, u8 *, 0x3624) = 2;
                    M2C_FIELD(arg0, u8 *, 0x3628) = 5;
                }
                func_802F71A0(arg0 + 0x6D0, 0);
                temp_a0_5 = arg0 + 0x3570;
                sp24 = temp_a0_5;
                initStageObject(temp_a0_5, arg0 + 0x4DD4);
                func_8029E4CC(temp_a0_5, 1);
            }
              }
        }
        return 1;
    }
    return 1;
}
