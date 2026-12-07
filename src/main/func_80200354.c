#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802057A0(f32);
void func_80202288(u16);
void fault_assert(s32, s32, s32);
extern s8 D_80251BC4[];
extern s8 D_80251BD8[];
extern s8 D_80256DB4[];

void func_80200354(volatile u16 arg0) {
    if ((s32) arg0 > 0) {
        fault_assert((s32) D_80251BC4, (s32) D_80251BD8, 0x7E);
    }
    func_80202288(arg0);
    func_802057A0(*(f32 *)(D_80256DB4 + arg0 * 0x50));
}
