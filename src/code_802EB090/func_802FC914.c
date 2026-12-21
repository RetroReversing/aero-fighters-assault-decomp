#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s8 updateSelectorChannel(s32 a);
u8 func_802FBAE0(void *a, s32 b, s32 c, s32 d);
void func_802FBE88(void *a, void *b, void *c, s32 d, void *e);

u8 func_802FC914(u8 *arg0) {
    u8 sp37;

    sp37 = func_802FBAE0(arg0, 0, arg0 + 4, arg0 + 6);
    if (sp37 != 0) {
        sp37 = func_802FBAE0(arg0, 1, arg0 + 6, arg0 + 4);
        if (sp37 != 0) {
            if (*(s16 *)(arg0 + 4) == 1) {
                arg0[0xA4] = updateSelectorChannel(0);
                func_802FBE88(arg0, arg0 + 0xA4, arg0 + 0xA6, *(s32 *)(arg0 + 0x1C), arg0 + 0x24);
            } else if (*(s16 *)(arg0 + 4) == 2) {
                *(s16 *)(arg0 + 0x160) = updateSelectorChannel(0);
            }
            if (*(s16 *)(arg0 + 6) == 1) {
                arg0[0xA5] = updateSelectorChannel(1);
                func_802FBE88(arg0, arg0 + 0xA5, arg0 + 0xAC, *(s32 *)(arg0 + 0x20), arg0 + 0x64);
            } else if (*(s16 *)(arg0 + 6) == 2) {
                *(s16 *)(arg0 + 0x162) = updateSelectorChannel(1);
            }
        }
    }
    return sp37;
}

