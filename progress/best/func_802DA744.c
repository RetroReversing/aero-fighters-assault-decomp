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

f64 getTimerSeconds(s32);           /* extern */
s32 getEntityPartMatrix(s32, s32, void *);        /* extern */
s32 debugPrintf(f32, f32, s32 *, s8);     /* extern */
s32 func_80234990(u32, s32);                         /* extern */
f32 randomUnitFloat();                                /* extern */
s32 initSwarmMemberDobj(void *);                      /* extern */
s32 setSpinningPartRestPose(void *);                      /* extern */
f32 probeGroundHeight(void *, s32, s32);    /* extern */
s32 checkItemCollision(void *);    /* extern */
s32 randomCirclePoint(void *, s32 *, s32 *); /* extern */
extern s32 D_80327B4C;
extern s32 D_80327B78;
extern f32 D_80343A38;

void func_802DA744(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
  s32 sp64 ; s32 sp88 ; s32 sp84 ;
    f32 temp_fs2;
    s32 var_s7 ; s32 var_s0 ;
    s32 temp_t6;
    u8 *temp_s1;
    u8 *temp_s2;
    if (arg1 == 0) {
        debugPrintf(arg2, arg3, &D_80327B4C, arg1);
        return;
    }
    var_s7 = 0;
    if (arg1 >= 0xF) {
        debugPrintf(arg2, arg3, &D_80327B78, 0xF);
        return;
    }
    (*(s8 *)((s8 *)arg0 + 0)) = arg1;
    (*(f32 *)((s8 *)arg0 + 4)) = arg4;
    (*(f32 *)((s8 *)arg0 + 8)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0xC)) = arg3;
    sp64 = (s32) arg1;
    func_80234990((u32) getTimerSeconds(0), arg1);
    if (sp64 > 0) {
        temp_fs2 = D_80343A38;
        do {
            var_s0 = 0;
            do { do { temp_s2 = arg0 + (var_s7 * 0x90); } while (0); } while (0);
            temp_s1 = temp_s2 + 0x14;
            (*(f32 *)((s8 *)temp_s2 + 0x14)) = (f32) ((randomUnitFloat() * 4.0f) + 2.0f);
            setSpinningPartRestPose(temp_s1);
            (*(s8 *)((s8 *)temp_s1 + 0x24)) = 2;
            (*(s32 **)((s8 *)temp_s2 + 0x84)) = arg0;
            initSwarmMemberDobj(temp_s1);
            (*(s8 *)((s8 *)temp_s2 + 0x80)) = 0;
            (*(f32 *)((s8 *)temp_s2 + 0x1C)) = (f32) ((temp_fs2 / (*(f32 *)((s8 *)temp_s2 + 0x14))) + (*(f32 *)((s8 *)temp_s2 + 0x88)));
do {
            randomCirclePoint(arg0, &sp88, &sp84);
            if (!(checkItemCollision(temp_s1) != 0))
      break;

                arg1 = (var_s0 + 1) & 0xFF;
                var_s0 = arg1;
                } while (arg1 < 0xFF);
            (*(s32 *)((s8 *)temp_s2 + 0x70)) = sp88;
            (*(s32 *)((s8 *)temp_s2 + 0x74)) = sp84;
            (*(f32 *)((s8 *)temp_s1 + 0x64)) = probeGroundHeight(temp_s1, sp88, sp84);
            getEntityPartMatrix((*(s32 *)((s8 *)temp_s1 + 0x28)), 0, temp_s1 + 0x2C);
            var_s0 = (var_s7 + 1) & 0xFF;
            var_s7 = var_s0;
        } while (arg1 < sp64);
    }
}
