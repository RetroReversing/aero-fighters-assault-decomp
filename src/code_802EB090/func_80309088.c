#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void uvGfxStatePush(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void func_80223468(s32);
void func_80221F44(f32, f32, s32, s32);
void func_8021F6F8(s32, s32, s32, s32, f32, f32, f32, f32);
void uvGfxStatePop(void);

void func_80309088(u8 *arg0) {
    f32 fv1;
    f32 fv0;
    f32 fa0;

    if (!(*(f32 *)(arg0 + 0x58) < 0.0f)) {
        uvGfxStatePush();
        uvGfxStateSetFlags(0x04C00000);
        uvGfxStateClearFlags(0x320FFF);
        func_80223468(0x14D);
        func_80221F44(1.0f, 1.0f, 0x3E800000, 0x3F000000);
        fv1 = *(f32 *)(arg0 + 0x50);
        fv0 = *(f32 *)(arg0 + 0x5C);
        fa0 = *(f32 *)(arg0 + 0x54);
        func_8021F6F8((s32)(fv1 - fv0), (s32)(fv1 + fv0), (s32)(fa0 - fv0), (s32)(fa0 + fv0), -1.0f, 1.0f, -1.0f, 1.0f);
        uvGfxStatePop();
    }
}

