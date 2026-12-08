#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk7;
extern Blk7 D_803293B4;
extern Blk7 D_803293D0;
extern u8 D_80348B9F;
void func_802AA418(void *, s32, void *);
void func_803036F8(u8 *, s32, f32);
void func_803057D8(void *, s32);
void func_80318C1C(void *, s32);
void func_80318D84(void *, s32, f32, s32);

void func_80300AA0(u8 *arg0) {
    u8 *temp_s0;
    u8 *temp_v0;
    f32 sp44[7];
    f32 sp28[7];
    f32 fv;

    if (*(u8 *)(arg0 + 0x28) != 0) {
        *(s8 *)(arg0 + 0xE08) = 1;
        *(Blk7 *)sp44 = *(Blk7 *)&D_803293B4;
        fv = sp44[D_80348B9F];
        func_803036F8(*(u8 **)(arg0 + 0x14) + 0x6B8, 0x13, fv);
    } else {
        *(Blk7 *)sp28 = *(Blk7 *)&D_803293D0;
        fv = sp28[D_80348B9F];
        func_803036F8(*(u8 **)(arg0 + 0x14) + 0x6B8, 7, fv);
    }
    temp_s0 = arg0 + 0x1B4;
    func_803057D8(temp_s0, 0x8C);
    temp_v0 = *(u8 **)(arg0 + 0x354);
    ((void (*)(void *, s32))(*(void **)(temp_v0 + 0xB4)))((arg0 + *(s16 *)(temp_v0 + 0xB0)) + 0x1B4, 1);
    func_80318D84(temp_s0, 0xC5BB8000, 0.0f, 0x43C80000);
    func_80318C1C(temp_s0, 0x43870000);
    func_802AA418(*(void **)(arg0 + 0x14), 0, temp_s0);
}

