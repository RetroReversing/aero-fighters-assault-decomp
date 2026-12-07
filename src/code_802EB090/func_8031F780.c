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

M2C_UNK func_8031AC94(void *, s32);                 /* extern */

void func_8031F780(u8 *arg0, s32 arg1) {
    u8 *sp18;
    void *temp_v0;

    sp18 = arg0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(temp_v0, s16 *, 0x78) + arg0);
    func_8031AC94(sp18, arg1);
}

