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

s32 func_802AEFE8();                                /* extern */
f32 func_802CF8D4(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_803034F8(s32);                         /* extern */
void *func_80318350(s32);                           /* extern */
s32 func_8031877C();                        /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

void func_802B09E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
  s32 __repair___repair___repair_temp_v0_q_q_q, __repair___repair___repair_temp_v0_q_q_arm;
  s32 __repair___repair_temp_v0_q_q, __repair___repair_temp_v0_q_arm;
  s32 __repair_temp_v0_q, __repair_temp_v0_arm;
int *__repair_home0 = &arg0;

    s32 sp64;
    M2C_UNK sp24;
    s32 temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[32];

    temp_v0 = func_802AEFE8(); __repair_temp_v0_q = temp_v0; __repair___repair_temp_v0_q_q = __repair_temp_v0_q; __repair___repair___repair_temp_v0_q_q_q = __repair___repair_temp_v0_q_q;
    if ((temp_v0 != 0) && (arg2 == 4) && (arg1 != 0) && (arg1 != 1) && (arg1 != 5)) {
__repair___repair___repair_temp_v0_q_q_arm = __repair___repair___repair_temp_v0_q_q_q;
__repair___repair_temp_v0_q_arm = __repair___repair___repair_temp_v0_q_q_arm;
__repair_temp_v0_arm = __repair___repair_temp_v0_q_arm;
        sp64 = __repair_temp_v0_arm;
        if ((func_8031877C(__repair___repair___repair_temp_v0_q_q_q, arg1) != 2) && (func_8031877C(sp64) != 4)) {
            math_mtx4Identity(&sp24);
            temp_v0_2 = func_80318350((*__repair_home0) + 0x365C);
            temp_v1 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0_2, &sp24);
            if (func_802CF8D4(arg3, &sp24) > 1000.0f) {
                func_803034F8((*__repair_home0) + 0x3230);
            }
        }
    }
}
