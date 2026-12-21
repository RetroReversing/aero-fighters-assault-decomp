#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk7;
s32 func_80205AA0();
s32 func_80205E0C();
s32 func_80205EBC();
s32 func_80223E48();
s32 func_80224CA8();
s32 copy_matrix();
s32 func_802AFFF8();
s32 mtxRotateAxis();
s32 func_803036F8(void *, s32, f32);
s32 func_80309CC8();
s32 math_mtx4Identity();
extern Blk7 D_80326ED4;
extern f32 D_803422F0;
extern f32 D_803422F4;
extern f32 D_803422F8;
extern u8 D_80348B9F;

s32 func_802C9734(void *arg0, void *arg1, f32 arg2) {
    f32 sp48[16];
    s32 pad1;
    void *p;
    Blk7 sp24;
    f32 fv;

    math_mtx4Identity(sp48);
    (*(s32 **)((s8 *)arg0 + 0x70)) = arg1;
    (*(f32 *)((s8 *)arg0 + 0x18)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    func_80224CA8(0x23);
    func_80224CA8(0xD);
    func_80224CA8(0x2F);
    func_80224CA8(0x38);
    func_80205AA0(0, 3);
    func_80205EBC(0, 4);
    p = *(void **)((s8 *)arg0 + 0x70);
    *(s32 *)((s8 *)p + 0x7168) = 5;
    func_80205E0C(0, 5);
    sp48[12] = D_803422F0;
    sp48[13] = D_803422F4;
    sp48[14] = D_803422F8;
    mtxRotateAxis(sp48, 0x3DC71899, 0x7A);
    mtxRotateAxis(sp48, 0xBC0C1E2E, 0x78);
    p = *(void **)((s8 *)arg0 + 0x70);
    copy_matrix((s8 *)p + 0x4DD4, sp48);
    func_802AFFF8((*(s32 **)((s8 *)arg0 + 0x70)), 0x41F00000);
    sp24 = D_80326ED4;
    fv = *(f32 *)((s8 *)&sp24 + D_80348B9F * 4);
    func_803036F8((s8 *)(*(s32 **)((s8 *)arg0 + 0x70)) + 0x6B8, 0x17, fv);
    func_80309CC8(0, 0, 0);
    func_80223E48();
    return 1;
}

