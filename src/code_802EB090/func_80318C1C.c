#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 debugPrintf(s32 *, s32 *, void *);
extern s32 sNullPtrFmt;
extern s32 sSetHeadingFuncName;

/* Sets the heading of the vehicle that owns obj by calling its heading control's setter. Logs and traps if the vehicle pointer is NULL. */
void func_80318C1C(void *obj, s32 heading) {
    void *ctrl;
    u8 *vehicle;

    vehicle = *(u8 **)((s8 *)obj + 0xC);
    if (vehicle == NULL) {
        debugPrintf(&sNullPtrFmt, &sSetHeadingFuncName, obj);
        *(s32 *)0 = (s32)(0x29A);
        vehicle = *(u8 **)((s8 *)obj + 0xC);
    }
    ctrl = *(void **)(vehicle + 0xD8);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)ctrl + 0x7C)))((s8 *)(*(s16 *)((s8 *)ctrl + 0x78)) + (s32)vehicle, heading);
}
