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

s32 mtxCopy(void *, s32 *);           /* extern */
s32 setVehicleMoveTarget(void *, void *, s32, s32, f32); /* extern */
s32 setupDefaultStageSlot(void *, s32);             /* extern */
s32 setObjFloat32AC(void *, f32);                 /* extern */
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32); /* extern */
s32 resetPhaseTimer(void *);                      /* extern */
s32 setObjectPosition(void *, s32, s32, s32); /* extern */
extern f32 D_80345C64;

/* Steps the entry-phase state machine for a stage object (move in, wait, hand off to the next phase), advancing its phase timer by dt each call. */ void updateEntryPhase(u8 *arg0_in, f32 dt) {
    f32 __repair_fzero = 0.0f;

  u8 * arg0;
    f32 staged_value;
    
    void *sp30;
    void *temp_a0;
    void *temp_a1;
    
    void *temp_v0_2;
  arg0 = arg0_in;

    switch (((*(s16 *)((s8 *)arg0 + 0x140C)))) {
        f32 temp;
    case 1:
        temp_a0 = (*(s32 **)((s8 *)arg0 + 0x14));
        temp = *(f32 *)((s8 *)temp_a0 + 0x32AC);
        staged_value = temp;
        staged_value += 60.0f;
        setObjFloat32AC(temp_a0, staged_value);
        temp_a1 = (arg0 + 0x70);
        sp30 = temp_a1;
        setVehicleMoveTarget((*(s32 **)((s8 *)arg0 + 0x14)), temp_a1, 0x44FA0000, 0xC4FA0000, 300.0f);
        setObjectPosition(sp30, 0x44ED8000, 0xC4ED8000, 0x43AF0000);
        resetPhaseTimer(sp30);
        (*(s16 *)((s8 *)arg0 + 0x140C)) = 2;
        (*(f32 *)((s8 *)arg0 + 0x1408)) = __repair_fzero;
        break;
    case 2:
        if ((*(f32 *)((s8 *)arg0 + 0x1408)) >= 15.0f) {
      char sp38[0x28];
            { void *temp_v0; temp_v0 = (*(s32 **)((s8 *)arg0 + 0x210));
            (*(s32 (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((*(s16 *)((s8 *)temp_v0 + 0x60)) + arg0 + 0x70, sp38); }
            temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x14C0));
            (*(s32 (**)(void *, f32))((s8 *)temp_v0_2 + 0x1C))((*(s16 *)((s8 *)temp_v0_2 + 0x18)) + arg0 + 0x1410, 0.0f);
            (*(f32 *)((s8 *)arg0 + 0x147C)) = (f32) D_80345C64;
            mtxCopy(arg0 + 0x1414, sp38);
            (*(s8 *)((s8 *)arg0 + 0x14BC)) = 1;
            (*(s16 *)((s8 *)arg0 + 0x140C)) = 3;
            (*(f32 *)((s8 *)arg0 + 0x1408)) = __repair_fzero;
        }
        break;
    case 3:
        if ((*(f32 *)((s8 *)arg0 + 0x1408)) >= 3.0f) {
            func_8030888C(arg0, 0xFF, 0xFF, 0xFF, 0, 0xFF, 5.0f, 1);
            (*(s16 *)((s8 *)arg0 + 0x140C)) = 4;
            (*(f32 *)((s8 *)arg0 + 0x1408)) = __repair_fzero;
        }
        break;
    case 4:
        if ((*(f32 *)((s8 *)arg0 + 0x1408)) >= 5.0f) {
            setupDefaultStageSlot((*(s32 **)((s8 *)arg0 + 0x14)), 2);
        }
        break;
    }
    (*(f32 *)((s8 *)arg0 + 0x1408)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x1408)) + dt);
}
