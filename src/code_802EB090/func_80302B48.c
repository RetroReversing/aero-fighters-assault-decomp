#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 D_8032A394;
extern s32 D_8032A3B8;
extern s32 D_8032A3E4;
void debugPrintf();
s32 func_80302D90(void *, s32);

/* Debug-prints every entry of the word event list (head at +0x2924, end sentinel at +0x2928) with its word, duration and pitch. */ void func_80302B48(void *state) {
    s32 *node;

    node = *(s32 **)((s8 *)state + 0x2924);
    debugPrintf(&D_8032A394);
    if (node != *(s32 **)((s8 *)state + 0x2928)) {
        do {
            debugPrintf(&D_8032A3B8, func_80302D90(state, node[2]), (f64)*(f32 *)((s8 *)node + 0xC), (f64)*(f32 *)((s8 *)node + 0x10));
            node = *(s32 **)((s8 *)node + 0x1C);
        } while (node != *(s32 **)((s8 *)state + 0x2928));
    }
    debugPrintf(&D_8032A3E4);
}
