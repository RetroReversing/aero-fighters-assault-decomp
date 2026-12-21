#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjSetFlags(s32, s32);
void *func_802AEDD4(s32, s32);
s32 func_80309B08(s32, s32, s32);
extern s32 D_8032AA74;

void func_802992C0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp1C = D_8032AA74;
    u8 *temp_v0;
    void *temp_v1;

    switch (arg2) {
    case 1:
        func_80309B08(0, 0, 0);
        *(s8 *)((u8 *)arg0 + 0xC28) = 0;
        temp_v0 = func_802AEDD4(sp1C, 1);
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
