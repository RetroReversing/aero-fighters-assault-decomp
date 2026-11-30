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

s32 func_80222D4C();
s32 func_80222E24();
s32 osVirtualToPhysical();
extern u16 D_8024E874;
extern s32 *D_80273B90;
extern char D_80273BB0[];

void func_802208B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    s32 *sp4C;
    s32 *temp_v0;
    s32 *temp_v1;

    M2C_MEMCPY_ALIGNED(sp, &arg0, 0x3C);
    M2C_FIELD(sp, s32 *, 0x3C) = (s32) M2C_FIELD(&arg0, s32 *, 0x3C);
    func_80222D4C(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3);
    temp_v0 = D_80273B90;
    D_80273B90 = temp_v0 + 8;
    *temp_v0 = 0x01030040;
    sp4C = temp_v0;
    M2C_FIELD(sp4C, s32 *, 4) = osVirtualToPhysical(func_80222E24(&D_80273B90));
    temp_v1 = (D_8024E874 * 4) + D_80273BB0;
    *temp_v1 += 1;
}
