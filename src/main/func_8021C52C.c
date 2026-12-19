#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xC];
    f32 *arr;
    u8 count;
} S;

u8 func_8021C52C(S *arg0, f32 arg1) {
    f32 *arr = arg0->arr;
    u8 n = arg0->count;
    u8 i;

    if (arr[n - 1] <= arg1) {
        return 0xFF;
    }
    for (i = n; i > 0; i--) {
        if (arr[i - 1] < arg1) {
            return i;
        }
    }
    return 0;
}

