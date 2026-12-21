#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

M2C_UNK initVehicleEffectSlots(void *);                      /* extern */
M2C_UNK func_8029C46C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8029C89C(void *, void *);              /* extern */
M2C_UNK func_802AA418(s32, void *, void *);         /* extern */
M2C_UNK func_80318C08(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318C1C(void *, f32);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80318F88(void *, M2C_UNK);             /* extern */
extern s32 D_8032AA74;

void func_802D803C(u8 *arg0) {
    void *temp_s0;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s2 = arg0 + 0x70;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_8032AA74;
    func_8029C46C(temp_s2, 0xB0);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg0 + 0x70, 1);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0_2, s16 *, 0xB8) + arg0 + 0x70, 0x28);
    func_80318D84(temp_s2, 0x45098000, 0x43160000, 0xC0400000);
    func_80318C1C(temp_s2, 0.0f);
    func_80318F88(temp_s2, 0x41000000);
    initVehicleEffectSlots(temp_s2);
    temp_s0 = arg0 + 0x159C;
    func_8029C46C(temp_s0, 0xB0);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x173C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg0 + 0x159C, 1);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x173C);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0_4, s16 *, 0xB8) + arg0 + 0x159C, 0x29);
    func_80318C08(temp_s0, 0x41100000);
    func_80318D84(temp_s0, 0x452F0000, 0xC1C80000, 0xC0400000);
    func_80318C1C(temp_s0, 0);
    func_80318F88(temp_s0, 0x41000000);
    func_802AA418(M2C_FIELD(arg0, s32 *, 0x14), temp_s0, temp_s2);
    func_8029C89C(temp_s2, temp_s0);
}

