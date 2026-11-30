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

f32 func_80222E50();
s32 func_802CBF94();
s32 func_802CC190();
s32 func_802CC2F4();
s32 func_802CC430();
s32 func_802CC538();
s32 func_802CC65C();
s32 func_802CC8B8();
s32 func_802CCAD0();
s32 func_802CCB7C();
s32 func_802CCD30();
s32 func_802CCE48();

s32 func_802CD7D8(void *arg0) {
    s32 var_v0;
    s32 var_v1;
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg0, const u8 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0) += func_80222E50();
    var_v1 = 1;
    switch (temp_t6) {
    case 1:
    {
        s32 var_v0;
        var_v0 = func_802CC65C(arg0);
        var_v1 = var_v0;
        break;
    }

    case 2:
    {
        s32 var_v0;
        var_v0 = func_802CC8B8(arg0);
        var_v1 = var_v0;
        break;
    }

    case 3:
    {
        s32 var_v0;
        var_v0 = func_802CC190(arg0);
        var_v1 = var_v0;
        break;
    }

    case 12:
    {
        s32 var_v0;
        var_v0 = func_802CC430(arg0);
        var_v1 = var_v0;
        break;
    }

    case 11:
    {
        s32 var_v0;
        var_v0 = func_802CC2F4(arg0);
        var_v1 = var_v0;
        break;
    }

    case 4:
    {
        s32 var_v0;
        var_v0 = func_802CC538(arg0);
        var_v1 = var_v0;
        break;
    }

    case 5:
    {
        s32 var_v0;
        var_v0 = func_802CBF94(arg0);
        var_v1 = var_v0;
        break;
    }

    case 6:
    {
        s32 var_v0;
        var_v0 = func_802CCD30(arg0);
        var_v1 = var_v0;
        break;
    }

    case 7:
    {
        s32 var_v0;
        var_v0 = func_802CCE48(arg0);
        var_v1 = var_v0;
        break;
    }

    case 10:
    {
        s32 var_v0;
        var_v0 = func_802CCB7C(arg0);
        var_v1 = var_v0;
        break;
    }

    case 8:
    case 9:
    {
        s32 var_v0;
        var_v0 = func_802CCAD0(arg0);
        var_v1 = var_v0;
        break;
    }

}
    return var_v1;
}
