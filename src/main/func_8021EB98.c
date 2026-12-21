#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* candidate 5: Sprite *p = &gSpriteDrawObj */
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

typedef struct {
    s16 x, y;
    s16 width, height;
    u8 pad[0x28];
    u8 bmfmt, bmsiz;
    u8 pad2[0x12];
} MySprite;

s16 func_8021EAB4(MySprite *, void *, void *);       /* extern */
M2C_UNK func_8023CD40(MySprite *, s32, s32);         /* extern */
M2C_UNK func_8023CD60(MySprite *, u8, u8, u8, s32);  /* extern */
s32 spDraw(MySprite *);                              /* extern */
M2C_UNK spScale(MySprite *, s32, s32);               /* extern */
MySprite gSpriteDrawObj;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListPtr;
extern s32 gDisplayStateFlags;
extern s32 gDisplayStateFlagsShadow;

/* Fills the shared sprite from a draw request (size, format, position, scale), draws it, and writes the sprite's texture command to the display list, then resets the display state flags. */ void func_8021EB98(u8 *request) {
    s32 dlWord;
    MySprite *sprite = &gSpriteDrawObj;

    sprite->height = (s16) M2C_FIELD(M2C_FIELD(M2C_FIELD(request, M2C_UNK **, 0x48), M2C_UNK **, 0xC), s16 *, 0x1C);
    sprite->width = func_8021EAB4(sprite, request + 0x14, M2C_FIELD(request, M2C_UNK **, 0x48));
    sprite->bmfmt = M2C_FIELD(M2C_FIELD(request, M2C_UNK **, 0x48), u8 *, 8);
    sprite->bmsiz = M2C_FIELD(M2C_FIELD(request, M2C_UNK **, 0x48), u8 *, 9);
    func_8023CD40(sprite, M2C_FIELD(request, s32 *, 0), M2C_FIELD(request, s32 *, 4));
    func_8023CD60(sprite, M2C_FIELD(request, u8 *, 0x10), M2C_FIELD(request, u8 *, 0x11), M2C_FIELD(request, u8 *, 0x12), (s32) M2C_FIELD(request, u8 *, 0x13));
    spScale(sprite, M2C_FIELD(request, s32 *, 8), M2C_FIELD(request, s32 *, 0xC));
    dlWord = spDraw(sprite);
    if (dlWord != 0) {
        gRawWords(gDisplayListPtr++, 0x06000000, dlWord);
    }
    gDisplayStateFlags = (gDisplayStateFlags & ~0xFFF) | 0xFFE;
    gDisplayStateFlagsShadow = 0xFFE;
}

