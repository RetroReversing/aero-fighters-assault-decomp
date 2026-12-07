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

void func_8022331C(void); /* matched callee */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_802EB44C(void *);                      /* extern */
M2C_UNK func_802EC6F8(void *);                      /* extern */
M2C_UNK func_802ECAD8(void *);                      /* extern */
M2C_UNK func_802ECEC8(void *);                      /* extern */
M2C_UNK func_802ED2B8(void *);                      /* extern */
M2C_UNK func_802EE150(void *);                      /* extern */
M2C_UNK func_802F1878(void *);                      /* extern */
M2C_UNK func_802F26BC(void *);                      /* extern */
M2C_UNK func_802F2CE4(void *);                      /* extern */
M2C_UNK func_802F31B0(void *);                      /* extern */
M2C_UNK func_802F37A0(void *);                      /* extern */
M2C_UNK func_802F45CC(void *);                      /* extern */
M2C_UNK func_802F5FF0(void *);                      /* extern */
M2C_UNK func_80309D6C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern u8 D_8032AA80;

void func_802F7844(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;

    func_80309D6C(0, 0, 0, 0x80);
    func_8022331C();
    func_8022342C(0x400000);
    func_802233EC(0x800000);
    
    switch (M2C_FIELD(arg0, u8 *, 4))
    {
    case 3:
        func_802EB44C(arg0);
        break;
    case 4:
        if (D_8032AA80 == 0xC)
        {
            var_v0 = 1;
        }
        else
        {
          var_v0 = 0;
        }
        if (var_v0 != 0)
        {
            func_802F1878(arg0);
        }
        else
        {
            func_802EE150(arg0);
        }
        break;
    case 12:
        func_802F26BC(arg0);
        break;
    case 10:
        func_802EC6F8(arg0);
        break;
    case 5:
        if (D_8032AA80 == 0xC)
        {
            var_v0_2 = 1;
        }
        else
        {
          var_v0_2 = 0;
        }
        if (var_v0_2 != 0)
        {
            func_802F31B0(arg0);
        }
        else
        {
            func_802F2CE4(arg0);
        }
        break;
    case 1:
        func_802F37A0(arg0);
        break;
    case 2:
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x1BC);
        if (temp_v0 != 6)
        {
            if (temp_v0 != 7)
            {
                func_802F45CC(arg0);
            }
            else
            {
                func_802EB44C(arg0);
            }
        }
        else
        {
            func_802F45CC(arg0);
        }
        break;
    case 6:
        func_802F5FF0(arg0);
        break;
    case 9:
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
        switch (temp_v0_2) {
            case 6:
                func_802ECAD8(arg0);
                break;
            case 7:
                func_802ECEC8(arg0);
                break;
            default:
                func_802ED2B8(arg0);
                break;
        }
        break;
    }
    func_8022337C();
    func_8021EC9C();
}
