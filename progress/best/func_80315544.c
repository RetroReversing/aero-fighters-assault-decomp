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

s32 func_8021ACB0();
s32 func_8021B4B0();
s32 func_8021B6D4();
s32 func_8021B838();
s32 func_802AA424();
s32 func_802D6DC4();
s32 func_802D6EA0();
extern char D_8032B564[];
extern char D_8032B57C[];
extern char D_8032B594[];
extern char D_8032B5B4[];
extern char D_8032B5EC[];
extern char D_8032B604[];
extern s32 D_8032B734;
extern f32 D_8034730C;
extern f32 D_80347310;

void func_80315544(u8 *arg0) {
    s32 sp2C;
    f32 var_ft3;
    f32 var_ft4;
    s32 temp_v1;
    u8 temp_t0;
    u8 temp_t3;
    u8 var_v0;

    if ((*(f32 *)((s8 *)arg0 + 0xDC0)) < (*(f32 *)((s8 *)arg0 + 0xDBC))) {
        (*(u8 *)((s8 *)arg0 + 0xDBA)) = (*(u8 *)((s8 *)arg0 + 0xDBA)) + 1;
        var_v0 = ((*(u8 *)((s8 *)arg0 + 0xDBA))) & 0xFF;
        if (var_v0 == 0x15) {
            (*(s8 *)((s8 *)arg0 + 0xDB8)) = 2;
            (*(u8 *)((s8 *)arg0 + 0xDBA)) = 0U;
            temp_t0 = *(D_8032B594 + (0 & 0xFF));
            (*(u8 *)((s8 *)arg0 + 0xDB9)) = temp_t0;
            (*(f32 *)((s8 *)arg0 + 0xDBC)) = 0.0f;
            var_ft3 = (f32) (*(D_8032B5B4 + (temp_t0 & 0xFF)));
            if ((s32) (*(D_8032B5B4 + (temp_t0 & 0xFF))) < 0) {
                var_ft3 += 4294967296.0f;
            }
            (*(f32 *)((s8 *)arg0 + 0xDC0)) = var_ft3;
            (*(f32 *)((s8 *)arg0 + 0xDC8)) = 0.0f;
            (*(f32 *)((s8 *)arg0 + 0xDC4)) = (f32) D_8034730C;
            func_8021B6D4((*(s32 *)((s8 *)arg0 + 4)), 0, &sp2C);
            func_8021ACB0((*(s32 *)((s8 *)arg0 + 4)), 0x12F);
            func_8021B838((*(s32 *)((s8 *)arg0 + 4)), 3);
            func_8021B4B0((*(s32 *)((s8 *)arg0 + 4)), 0, &sp2C);
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 1, (*(s32 *)((s8 *)arg0 + 0x14)));
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 2, (*(s32 *)((s8 *)arg0 + 0x14)));
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 4, (*(s32 *)((s8 *)arg0 + 0x14)));
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 6, (*(s32 *)((s8 *)arg0 + 0x14)));
            var_v0 = (*(u8 *)((s8 *)arg0 + 0xDBA));
        }
        temp_t3 = *(D_8032B564 + var_v0);
        temp_v1 = temp_t3 & 0xFF;
        (*(u8 *)((s8 *)arg0 + 0xDB9)) = temp_t3;
        if (temp_v1 == 3) {
            func_802D6DC4(arg0 + 0x1A4, 1, 0x44FA0000, D_8032B5EC);
            (*(f32 *)((s8 *)arg0 + 0xDCC)) = 0.0f;
        } else if (temp_v1 == 4) {
            func_802D6DC4(arg0 + 0x1A4, 2, 0x44BB8000, D_8032B604);
            (*(f32 *)((s8 *)arg0 + 0xDCC)) = 0.0f;
        } else {
            (*(f32 *)((s8 *)arg0 + 0xDC4)) = (f32) D_80347310;
            func_802D6EA0(arg0 + 0x1A4);
        }
        (*(f32 *)((s8 *)arg0 + 0xDBC)) = 0.0f;
        var_ft4 = (f32) (*(D_8032B57C + (*(u8 *)((s8 *)arg0 + 0xDBA))));
        if ((s32) (*(D_8032B57C + (*(u8 *)((s8 *)arg0 + 0xDBA)))) < 0) {
            var_ft4 += 4294967296.0f;
        }
        (*(f32 *)((s8 *)arg0 + 0xDC0)) = var_ft4;
        (*(f32 *)((s8 *)arg0 + 0xDD0)) = 0.0f;
    }
}
