#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802238F0(s32);
void *alBnkfNew(void *, s32);
void *alHeapDBAlloc(s32, s32, void *, s32, s32);
s16 alSndpAllocate(void *, s32);
s32 func_80223840(s32, s32, u16);
s32 func_80223B30(s32, s32 *, s32 *, s32, s32, s32);
s32 func_8022B460(void *, s32, s32);
s32 func_80231A24(void *, s32, u16);
extern void *gSfxPlayer;
extern u8 D_80252908[];
extern s32 gAudioHeap;
extern void *gSfxAlBank;
extern void *D_8025B984;
extern void *gSfxSndHandles;
extern s32 gSfxBankStreamPtrTable;
extern u16 D_80280BC6;

void func_80205358(s32 arg0) {
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 temp_a0;
    s32 temp_v0;
    void *temp_v0_2;
    s32 var_s1;
    s32 var_s2;
    s32 temp_s3;

    if ((arg0 >= (s32) D_80280BC6) || (temp_a0 = ((s32 *)gSfxBankStreamPtrTable)[arg0], (temp_a0 == 0))) {
        func_80231A24(D_80252908, arg0, D_80280BC6);
        return;
    }
    temp_v0 = func_80223840(temp_a0, arg0, D_80280BC6);
    func_80223B30(temp_v0, &sp54, &sp5C, 0x2E43544C, 0, 2);
    func_80223B30(temp_v0, NULL, &sp58, 0x2E54424C, 0, 2);
    func_802238F0(temp_v0);
    temp_v0_2 = alHeapDBAlloc(0, 0, &gAudioHeap, 1, sp54);
    func_8022B460(temp_v0_2, sp5C, sp54);
    do { alBnkfNew(temp_v0_2, sp58); } while (0);
    do { gSfxAlBank = *(void **)((s8 *)temp_v0_2 + 4); } while (0);
    D_8025B984 = *(void **)((s8 *)gSfxAlBank + 0xC);
    gSfxSndHandles = alHeapDBAlloc(0, 0, &gAudioHeap, 1, *(s32 *)((s8 *)gSfxPlayer + 0x44) * 2);
    var_s1 = 0;
    temp_s3 = *(s32 *)((s8 *)D_8025B984 + 0x10);
    if (*(s32 *)((s8 *)gSfxPlayer + 0x44) > 0) {
        var_s2 = 0;
        do {
            *(s16 *)((s8 *)gSfxSndHandles + var_s2) = alSndpAllocate(gSfxPlayer, temp_s3);
            var_s1 += 1;
            var_s2 += 2;
        } while (var_s1 < *(s32 *)((s8 *)gSfxPlayer + 0x44));
    }
}

