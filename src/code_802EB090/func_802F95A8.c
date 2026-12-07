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

s32 func_802915B0();
s32 *SystemHeap_Malloc();

s32 *func_802F95A8(s32 *arg0) {
    s32 var_v1;
    char *var_a0;
    char *var_a1;

    if ((arg0 != NULL) || (arg0 = SystemHeap_Malloc(0x68), (arg0 != NULL))) {
        func_802915B0((s8 *) arg0 + 0x10);
        var_v1 = 0;
        var_a0 = (char *) arg0;
        var_a1 = (char *) arg0;
        do {
            *(s32 *)var_a0 = 0;
            var_v1 += 1;
            (*(s16 *)(var_a1 + 8)) = -1;
            var_a0 += 4;
            var_a1 += 2;
        } while (var_v1 != 2);
    }
    return arg0;
}

