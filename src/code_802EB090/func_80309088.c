#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void uvGfxStatePush(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void gfxSetRenderMode(s32);
void func_80221F44(f32, f32, s32, s32);
void func_8021F6F8(s32, s32, s32, s32, f32, f32, f32, f32);
void uvGfxStatePop(void);

/* Draws a square marker centred on (0x50, 0x54) with half-size 0x5C, unless the field at 0x58 is negative. */ void func_80309088(u8 *marker) {
    f32 cx;
    f32 radius;
    f32 cy;

    if (!(*(f32 *)(marker + 0x58) < 0.0f)) {
        uvGfxStatePush();
        uvGfxStateSetFlags(0x04C00000);
        uvGfxStateClearFlags(0x320FFF);
        gfxSetRenderMode(0x14D);
        func_80221F44(1.0f, 1.0f, 0x3E800000, 0x3F000000);
        cx = *(f32 *)(marker + 0x50);
        radius = *(f32 *)(marker + 0x5C);
        cy = *(f32 *)(marker + 0x54);
        func_8021F6F8((s32)(cx - radius), (s32)(cx + radius), (s32)(cy - radius), (s32)(cy + radius), -1.0f, 1.0f, -1.0f, 1.0f);
        uvGfxStatePop();
    }
}

