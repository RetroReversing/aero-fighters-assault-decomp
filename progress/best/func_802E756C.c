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

s32 uvDobjFreeId(s32);                         /* extern */
s32 setDobjHandleActiveFlag(u8 *arg0, u8);                          /* extern */

void func_802E756C(u8 *arg0, u8 arg1) {
    s32 temp_a0;
    u8 *temp_a1;
    u8 *temp_a1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    setDobjHandleActiveFlag(arg0, arg1);
    if (arg1 == 0) {
        temp_a0 = (*(s32 *)((s8 *)arg0 + 4));
        if (temp_a0 != 0xFFFF) {
            uvDobjFreeId(temp_a0);
            (*(s32 *)((s8 *)arg0 + 4)) = 0xFFFF;
        }
        temp_v0 = (*(s32 **)((s8 *)arg0 + 0x368));
        (*(s32 (**)(void *, f32))((s8 *)temp_v0 + 0x54))((*(s16 *)((s8 *)temp_v0 + 0x50)) + arg0 + 0x2B8, 0.0f);
        temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x458));
        (*(s32 (**)(void *, f32))((s8 *)temp_v0_2 + 0x54))((*(s16 *)((s8 *)temp_v0_2 + 0x50)) + arg0 + 0x3A8, 0.0f);
        temp_a1 = (*(s32 **)((s8 *)arg0 + 0x770));
        if (temp_a1 != NULL) {
            temp_v1 = (*(s32 **)((s8 *)temp_a1 + 0x100));
            (*(s16 *)((s8 *)temp_a1 + 0x1B4)) = 0;
            (*(s32 (**)(void *, void *))((s8 *)temp_v1 + 0x7C))((*(s16 *)((s8 *)temp_v1 + 0x78)) + temp_a1 + 0x50, temp_a1);
        }
        temp_a1_2 = (*(s32 **)((s8 *)arg0 + 0x774));
        if (temp_a1_2 != NULL) {
            temp_v1_2 = (*(s32 **)((s8 *)temp_a1_2 + 0x100));
            (*(s16 *)((s8 *)temp_a1_2 + 0x1B4)) = 0;
            (*(s32 (**)(void *, void *))((s8 *)temp_v1_2 + 0x7C))((*(s16 *)((s8 *)temp_v1_2 + 0x78)) + temp_a1_2 + 0x50, temp_a1_2);
        }
    }
}
