#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 setTextFontIndex();
s32 update_rgba();
s32 drawTextAt();
s32 geomVtxRecAppend();
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 uvGfxStateSetFlags();
s32 uvGfxStateClearFlags();
s32 func_8023413C();
s32 drawCenteredTextPair();
extern char D_80323584[];
extern char D_8032358C[];
extern char D_80323590[];

/* Draws the mission briefing panel with its BRIEF and THREAT labels and the line list for the current page, fading with briefing alpha. */ void func_8028C474(void *briefing) {
    s32 i;
    
    s32 j;
    s32 textY;
    s32 alphaByte;
    void *entry;
    
    

    drawCenteredTextPair(briefing, D_80323584, M2C_FIELD(briefing, s32 *, 0x10));
    uvGfxStateClearFlags(0x400000);
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0x15, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0xD7, 0x15, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0xD7, 0xC0, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x19, 0xC0, 0, 0, 0, 0, 0x30, 0, 0xFF);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(0xE3, 0x64, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x124, 0x64, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x124, 0x7D, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0xE3, 0x7D, 0, 0, 0, 0, 0x30, 0, 0xFF);
    uvVtxEndPoly();
    uvGfxStateSetFlags(0x400000);
    alphaByte = M2C_FIELD(briefing, f32 *, 0x12C) * 255.0f;
    update_rgba(0, 0xFF, 0, alphaByte & 0xFF);
    setTextFontIndex(1);
    textY = 0xB1;
    if (M2C_FIELD(briefing, s16 *, 0x12A) == 0) {
        i = 0;
        entry = briefing;
        if (M2C_FIELD(briefing, s16 *, 0x124) > 0) {
            do {
                drawTextAt(0x1E, textY, M2C_FIELD(entry, s32 **, 0x70));
                i += 1;
                textY -= 0xA;
                entry = (unsigned char *) entry + 4;
            } while (i < M2C_FIELD(briefing, s16 *, 0x124));
        }
    }
    if (M2C_FIELD(briefing, s16 *, 0x12A) == 1) {
        i = 0;
        entry = briefing;
        if (M2C_FIELD(briefing, s16 *, 0x126) > 0) {
            do {
                drawTextAt(0x1E, textY, M2C_FIELD(entry, s32 **, 0xAC));
                i += 1;
                textY -= 0xA;
                entry = (unsigned char *) entry + 4;
            } while (i < M2C_FIELD(briefing, s16 *, 0x126));
        }
    }
    if (M2C_FIELD(briefing, s16 *, 0x12A) == 2) {
        j = 0;
        entry = briefing;
        if (M2C_FIELD(briefing, s16 *, 0x128) > 0) {
            do {
                drawTextAt(0x1E, textY, M2C_FIELD(entry, s32 **, 0xE8));
                j += 1;
                textY -= 0xA;
                entry = (unsigned char *) entry + 4;
            } while (j < M2C_FIELD(briefing, s16 *, 0x128));
        }
    }
    if (M2C_FIELD(briefing, u8 *, 0x230) != 0) {
        func_8023413C(M2C_FIELD(briefing, s32 *, 0x234));
    }
    setTextFontIndex(0);
    update_rgba(0, 0xFF, 0, 0xFF);
    drawTextAt(0x1E, 0x18, D_8032358C);
    drawTextAt(0xBE, 0x18, D_80323590);
}


