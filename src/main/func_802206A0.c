#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (u32)(a); _g->words.w1 = (u32)(b); }

s32 setFadeFog(f32);
s32 osVirtualToPhysical(void *);
extern s32 gStaticRdpStateDl;
extern s32 gRenderStateForceOn;
extern u32 gRenderStateAllow;
extern f32 gFadeBlendAmount;
extern u8 gLastChanAuxByte;
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;
extern s32 gDisplayStateFlagsShadow;
extern s32 gMaterialStateCache[12];
extern void *gAuxFrameBufferAddr;

/* Emits the RDP reset commands into the display list (fade-aware fill setup, static RDP state, aux framebuffer), then clears the cached display and render state flags. */ void func_802206A0(void) {
    if (gFadeBlendAmount > 0.0f) {
        gRawWords(gDisplayListPtr++, 0xB7000000, 0x12205);
    } else {
        gRawWords(gDisplayListPtr++, 0xB7000000, 0x2205);
    }
    gRawWords(gDisplayListPtr++, 0x06000000, &gStaticRdpStateDl);
    gRawWords(gDisplayListPtr++, 0xFE000000, gAuxFrameBufferAddr);
    gRawWords(gDisplayListPtr++, 0xFE000000, osVirtualToPhysical(gAuxFrameBufferAddr));
    gDisplayStateFlags = 0x520FFF;
    gMaterialStateCache[9] = -1;
    gMaterialStateCache[10] = gMaterialStateCache[9];
    gMaterialStateCache[11] = gMaterialStateCache[10];
    gDisplayStateFlagsShadow = 0xFF0FFF;
    gRenderStateForceOn = 0;
    gRenderStateAllow = -1;
    gLastChanAuxByte = 0xFF;
    setFadeFog(gFadeBlendAmount);
}

