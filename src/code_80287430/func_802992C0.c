#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetFlags(s32, s32);
void *getObjectSlot(s32, s32);
s32 fillTileMap(s32, s32, s32);
extern s32 gSlotBase;

void func_802992C0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp1C = gSlotBase;
    u8 *temp_v0;
    void *temp_v1;

    switch (arg2) {
    case 1:
        fillTileMap(0, 0, 0);
        *(s8 *)((u8 *)arg0 + 0xC28) = 0;
        temp_v0 = getObjectSlot(sp1C, 1);
        temp_v1 = *(void **)(temp_v0 + 0x1A0);
        ((void (*)(void *, s32))(*(s32 *)((u8 *)temp_v1 + 0xAC)))(*(s16 *)((u8 *)temp_v1 + 0xA8) + temp_v0, 0);
        uvDobjSetFlags(*(s32 *)((u8 *)arg0 + 0xB78), 0);
        break;
    case 2:
        *(s16 *)((u8 *)arg0 + 0xB82) = 5;
        break;
    case 3:
        *(s16 *)((u8 *)arg0 + 0xB82) = 0x13;
        break;
    }
}
