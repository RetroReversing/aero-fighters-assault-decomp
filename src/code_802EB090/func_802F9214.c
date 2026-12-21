#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setSpathObjActive(s32, s32);
extern s32 gSlotBase;

void func_802F9214(u8 *arg0) {
    s32 *p;
    p = (s32 *)gSlotBase;
    *(u8 *)(arg0 + 0xA) = 0;
    setSpathObjActive((s32)p + 0x20, 0);
}
