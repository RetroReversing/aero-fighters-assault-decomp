#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern struct { f32 value; } D_8032AB74[];
extern u8 D_80348B9F;
s32 func_80205AA0(s32, s32);
s32 func_80205E0C(s32, s32);
s32 func_80205EBC(s32, s32);
s32 func_80224CA8(s32);
s32 func_803036F8(void *, s32, f32);
s32 func_80309B08(s32, s32, s32);
s32 func_8030D710(void *);

typedef struct { f32 a[7]; } F32x7;

s32 func_8030D840(void *arg0_in, void *arg1, s32 arg2) {
  void * arg0;
    f32 fv;
    f32 sp24[7];
  arg0 = arg0_in;
    (*(s32 *)((s8 *)arg0 + 0x24)) = 7;
    (*(void **)((s8 *)arg0 + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0xD0)) = (*(s32 *)((s8 *)arg1 + 0x7168));
    func_80224CA8(0x41);
    func_80224CA8(0x2E);
    func_80205AA0(0, 3);
    { void *p = *(void **)((s8 *)arg0 + 0x14); (*(s32 *)((s8 *)p + 0x7168)) = 4; }
    func_80205E0C(0, 4);
    func_80205EBC(0, (*(s32 *)((s8 *)arg0 + 0x24)));
    func_8030D710(arg0);
    (*(u8 *)((s8 *)arg0 + 0xD4)) = 1;
    (*(s16 *)((s8 *)arg0 + 0xC0)) = 4;
    (*(s16 *)((s8 *)arg0 + 0xC2)) = 3;
    (*(s16 *)((s8 *)arg0 + 0xC4)) = 2;
    (*(s16 *)((s8 *)arg0 + 0xC6)) = 1;
    (*(s16 *)((s8 *)arg0 + 0xC8)) = 4;
    (*(s16 *)((s8 *)arg0 + 0xCA)) = 2;
    (*(s16 *)((s8 *)arg0 + 0xCC)) = 3;
    (*(f32 *)((s8 *)arg0 + 0xB4)) = 1.0f;
    (*(f32 *)((s8 *)arg0 + 0xB8)) = -1.0f;
    (*(f32 *)((s8 *)arg0 + 0xBC)) = 255.0f;
    func_80309B08(0, 0, 0);
    *(F32x7 *)sp24 = *(F32x7 *)D_8032AB74;
    fv = sp24[D_80348B9F];
    func_803036F8((u8 *)(*(void **)((s8 *)arg0 + 0x14)) + 0x6B8, 2, fv);
    return 1;
}
