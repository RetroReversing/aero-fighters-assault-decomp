#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_80324204[6];
extern u8 D_80348B9F;
void func_80205AA0(s32, s32);
void func_80205EBC(s32, s32);
void func_80205E0C(s32, s32);
void func_80224CA8(s32);
void func_802AFFF8(void *, s32);
void func_8030A92C(void);
void func_803036F8(void *, s32, f32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void func_80309B08(s32, s32, s32);

typedef struct { s32 w[7]; } Blk;

s32 func_80297B90(u8 *arg0, void *arg1, f32 arg2) {
    f32 f;
    s32 pad[1];
    Blk sp34;

    *(void **)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x24) = 9;
    *(s32 *)(arg0 + 0xB88) = 0xFFFF;
    *(s16 *)(arg0 + 0xC14) = -1;
    *(s32 *)(arg0 + 0xB7C) = 0xFFFF;
    *(s32 *)(arg0 + 0xBD0) = 0xFFFF;
    *(u8 *)(arg0 + 0xC26) = 0;
    *(f32 *)(arg0 + 0x18) = arg2;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    func_80224CA8(0x44);
    func_80224CA8(0x2E);
    func_8030A92C();
    func_80224CA8(0x22);
    func_80224CA8(0x15);
    func_80224CA8(0x3F);
    func_80224CA8(0x23);
    func_80224CA8(0x40);
    func_80224CA8(0x11);
    func_80224CA8(0x13);
    func_80205AA0(0, 3);
    func_80205EBC(0, *(s32 *)(arg0 + 0x24));
    func_80205E0C(0, 4);
    func_802AFFF8(*(void **)(arg0 + 0x14), 0x43960000);
    {
        u8 *t = *(u8 **)(arg0 + 0x14);
        t[0x716C] = 0;
    }
    *(s16 *)(arg0 + 0x618) = 0;
    *(u8 *)(arg0 + 0xB75) = 0;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    sp34 = *(Blk *)D_80324204;
    f = *(f32 *)((s8 *)&sp34 + D_80348B9F * 4);
    func_803036F8(*(u8 **)(arg0 + 0x14) + 0x6B8, 0x10, f);
    func_80309B08(0, 0, 0);
    return 1;
}

