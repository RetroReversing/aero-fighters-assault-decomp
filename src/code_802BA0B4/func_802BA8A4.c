#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void gfxSetRenderMode(s32);

/* Draws a HUD icon as textured quads: a main box, an optional bar/outline, and an optional label strip, each with its own render mode. */ void func_802BA8A4(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 arg11) {
    f32 invScale;
    s32 texCells;
    s32 quadY;
    s32 texU0;

    if (arg3 == 0x72 || arg3 == 0x73 || arg3 == 0x70) {
        uvGfxStatePush();
        gfxSetRenderMode(arg3);
        invScale = 1.0f / *(f32 *)((u8 *)*arg0 + 0x7188);
        texCells = (arg3 == 0x73) ? 0x40 : 0x13;
        uvVtxSavePos();
        geomVtxRecAppend((s32)((f32)arg1 - 9.0f * arg11), arg2 - (s32)(9.0f * arg11 * invScale), 0, 0, 0, arg7, arg8, arg9, arg10);
        geomVtxRecAppend((s32)((f32)arg1 + 10.0f * arg11), arg2 - (s32)(9.0f * arg11 * invScale), 0, texCells << 5, 0, arg7, arg8, arg9, arg10);
        quadY = (s32)(10.0f * arg11 * invScale);
        geomVtxRecAppend((s32)((f32)arg1 + 10.0f * arg11), arg2 + quadY, 0, texCells << 5, texCells << 5, arg7, arg8, arg9, arg10);
        geomVtxRecAppend((s32)((f32)arg1 - 9.0f * arg11), arg2 + quadY, 0, 0, texCells << 5, arg7, arg8, arg9, arg10);
        uvVtxEndPoly();
        if (arg4 != 0xFFF) {
            uvGfxStateClearFlags(0x400000);
            gfxSetRenderMode(arg4);
            uvVtxSavePos();
            quadY = (s32)(1 * invScale);
            geomVtxRecAppend(arg1 - 0x22, arg2 + quadY, 0, 0, 0, 0xFF, 0xFF, 0xFF, arg10);
            geomVtxRecAppend(arg1 - 9, arg2 + quadY, 0, 0x340, 0, 0xFF, 0xFF, 0xFF, arg10);
            quadY = (s32)(7.0f * invScale);
            geomVtxRecAppend(arg1 - 9, arg2 + quadY, 0, 0x340, 0xC0, 0xFF, 0xFF, 0xFF, arg10);
            geomVtxRecAppend(arg1 - 0x22, arg2 + quadY, 0, 0, 0xC0, 0xFF, 0xFF, 0xFF, arg10);
            uvVtxEndPoly();
            uvGfxStateSetFlags(0x400000);
        }
        if (arg5 != 0xFFF) {
            gfxSetRenderMode(arg5);
            uvVtxSavePos();
            geomVtxRecAppend(arg1 - 0x20, arg2 - 6, 0, 0, 0, arg7, arg8, arg9, arg10);
            geomVtxRecAppend(arg1 - 9, arg2 - 6, 0, 0x2E0, 0, arg7, arg8, arg9, arg10);
            geomVtxRecAppend(arg1 - 9, arg2 - 1, 0, 0x2E0, 0xA0, arg7, arg8, arg9, arg10);
            geomVtxRecAppend(arg1 - 0x20, arg2 - 1, 0, 0, 0xA0, arg7, arg8, arg9, arg10);
            uvVtxEndPoly();
            uvVtxSavePos();
            texU0 = ((u32)(0x15 - arg6) + 0x17) << 5;
            geomVtxRecAppend(arg1 - 0x20, arg2 - 6, 0, texU0, 0, arg7, arg8, arg9, arg10);
            geomVtxRecAppend(arg1 - 9, arg2 - 6, 0, ((u32)(0x15 - arg6) + 0x2E) << 5, 0, arg7, arg8, arg9, arg10);
            geomVtxRecAppend(arg1 - 9, arg2 - 1, 0, ((u32)(0x15 - arg6) + 0x2E) << 5, 0xA0, arg7, arg8, arg9, arg10);
            geomVtxRecAppend(arg1 - 0x20, arg2 - 1, 0, texU0, 0xA0, arg7, arg8, arg9, arg10);
            uvVtxEndPoly();
        }
        uvGfxStatePop();
    }
}

