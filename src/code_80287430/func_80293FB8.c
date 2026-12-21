#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
s32 func_8029025C(s32, s32);
s32 func_8029166C(s32, s32);
void *getObjectSlot(s32, s32);
extern s32 gSlotBase;
extern s32 D_80348B50;

void func_80293FB8(void *arg0) {
    s32 sp1C;
    s8 *temp_v0;
    s32 *temp_v1;

    sp1C = gSlotBase;
    func_8029025C(sp1C + 0x78, 3);
    func_8029166C(sp1C + 0x20, 0);
    temp_v0 = getObjectSlot(sp1C, 1);
    temp_v1 = *(s32 **)(temp_v0 + 0x1A0);
    ((void (*)(s32, s32))(*(s32 *)((s8 *)temp_v1 + 0xBC)))(*(s16 *)((s8 *)temp_v1 + 0xB8) + (s32)temp_v0, 0xFFFF);
    *(s16 *)((s8 *)&D_80348B50 + 0x52) = 0;
    *(s8 *)((s8 *)&D_80348B50 + 0x65) = 1;
    uvDobjFreeId(*(s32 *)((s8 *)arg0 + 0xC8));
    uvDobjFreeId(*(s32 *)((s8 *)arg0 + 0x78));
}
