#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

#ifdef __cplusplus
extern "C" {
#endif

void func_8022A210(f32 *, f32, f32, f32);
f32 func_802AED10(void *);
f32 func_802AED5C(void *);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void func_8021B4B0(s32, M2C_UNK, f32 *);
void func_802CF03C(M2C_UNK, f32 *, f32 *, f32 *);
extern void *D_8032AA74;
extern void *D_8032B734;
extern f32 D_80341920[];
extern f32 D_80341924;

void func_802BD010(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 sp58[16];
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    void *temp_v0;

    func_802AED5C(D_8032B734);
    func_802AED10(D_8032AA74);
    temp_v0 = M2C_FIELD(arg0, void **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32 *), 0x64)((void *)((s32)M2C_FIELD(temp_v0, s16 *, 0x60) + (s32)arg0), sp58);
    mtxGetPosAndAngles(sp58, &sp54, &sp50, &sp4C, (f32 *)((s8 *)arg0 + 0xB0), (f32 *)((s8 *)arg0 + 0xB4), &sp3C);
    func_802CF03C(0, &sp48, &sp44, &sp40);
    sp58[12] = sp54 + (D_80341920[0] * (sp48 - sp54));
    sp58[13] = sp50 + (D_80341920[0] * (sp44 - sp50));
    sp58[14] = sp4C + (D_80341920[0] * (sp40 - sp4C));
    func_8022A210(sp58, D_80341924, D_80341924, D_80341924);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, sp58);
}

#ifdef __cplusplus
}
#endif

