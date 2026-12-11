#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802921A4(void *);
s32 func_802A0460(void *);
s32 func_802A05EC(void *);
s32 func_802A089C(void *);
s32 func_802AA418(s32, s32, void *);
void *func_802AED6C(s32, s32);
s32 func_802BCEA0(void *);
s32 func_80309964(void);
s32 func_80309A98(void);
s32 func_80318C1C(void *, s32);
s32 func_80318D84(void *, s32, s32, s32);

s32 func_802A0D08(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *temp_v0;
    void *temp_v0_2;

    *(s32 *)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x24) = 0xF;
    func_802921A4(arg0 + 0x70);
    func_802AA418(*(s32 *)(arg0 + 0x14), 0, arg0 + 0x70);
    func_802A0460(arg0);
    func_802A089C(arg0);
    func_802A05EC(arg0);
    temp_v0 = *(void **)(arg3 + 0x1A0);
    (*(s32 (**)(void *, s32))((s8 *)temp_v0 + 0xB4))(*(s16 *)((s8 *)temp_v0 + 0xB0) + arg3, 4);
    func_80318D84(arg3, 0x457A0000, 0x451C4000, 0x443B8000);
    func_80318C1C(arg3, 0x42FA0000);
    temp_v0_2 = func_802AED6C(*(s32 *)(arg0 + 0x14), 1);
    *(s32 *)((s8 *)temp_v0_2 + 0x78) &= ~0x2000;
    func_802BCEA0(temp_v0_2);
    func_80309A98();
    func_80309964();
    return 1;
}

