#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021B240(s32, s32, s32, s32);
void uvDobjFreeId(s32);
void setObjSoundState(u8 *, u8);

void func_802D17B8(u8 *arg0, u8 arg1) {
    u8 temp_v0;
    void *temp_v0_2;

    setObjSoundState(arg0, arg1);
    temp_v0 = *(u8 *)arg0;
    switch (temp_v0) {
        case 0:
            temp_v0_2 = *(void **)((s8 *)arg0 + 0x270);
            (*(void (**)(void *))((s8 *)temp_v0_2 + 0x7C))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x78) + 0x1C0);
            uvDobjFreeId(*(s32 *)((s8 *)arg0 + 4));
            *(s32 *)((s8 *)arg0 + 4) = 0xFFFF;
            break;
        case 1:
            func_8021B240(*(s32 *)((s8 *)arg0 + 4), 2, 0, 0);
            return;
    }
    return;
}

