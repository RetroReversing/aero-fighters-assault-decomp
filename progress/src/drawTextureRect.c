typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { u8 pad0[0xA]; u16 width; u16 height; u8 padE[4]; u16 flags; } Texture;
typedef struct { u8 pad0[0x2C]; Texture **textures; } Dataset;
extern Dataset *chanState;
extern Gfx *gDisplayListPtr;
extern s32 gGfxStateFlags;
void uvGfxStateSetFlags(s32);

#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define SHIFTL(v, s, w) ((unsigned int) (((unsigned int) (v) & ((0x01 << (w)) - 1)) << (s)))
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *) (pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *) (pkt); _g->words.w0 = SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int) (p0); }
#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    Gfx *_g = (Gfx *) (pkt); \
    _g->words.w0 = (SHIFTL(0xE4, 24, 8) | SHIFTL(MAX((s16) (xh), 0), 12, 12) | SHIFTL(MAX((s16) (yh), 0), 0, 12)); \
    _g->words.w1 = (SHIFTL((tile), 24, 3) | SHIFTL(MAX((s16) (xl), 0), 12, 12) | SHIFTL(MAX((s16) (yl), 0), 0, 12)); \
    gImmp1(pkt, 0xB4, (SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16))); \
    gImmp1(pkt, 0xB3, (SHIFTL((dsdx), 16, 16) | SHIFTL((dtdy), 0, 16))); }

/* Draws the current texture as a screen rectangle, clipped at the left and top edges. */
/* Draws the current texture as a screen rectangle, clipped at the left and top edges; texture coordinates are scaled from the texture size and the rectangle size. */ void drawTextureRect(s32 x0, s32 x1, s32 y0, s32 y1, f32 s0, f32 s1, f32 t0, f32 t1)
{
    f32 fw;
    f32 fh;
    s32 texId;
    s16 s;
    s16 t;
    s16 dsdx;
    s16 dtdy;
    f32 texW;
    f32 texH;
    Texture *tex;

    texId = gGfxStateFlags & 0xFFF;
    if (x1 - x0 <= 0) {
        return;
    }
    if (y1 - y0 <= 0) {
        return;
    }
    if (texId < 0xFFE) {
        tex = chanState->textures[texId];
        fw = x1 - x0;
        fh = y1 - y0;
        texW = chanState->textures[texId]->width;
        texH = chanState->textures[texId]->height;
        s = texW * s0 * 32.0f;
        t = texH * t1 * 32.0f * (fh / (1.0f + fh));
        dsdx = 1024.0f * texW * (s1 - s0) / (1.0f + fw);
        dtdy = 1024.0f * texH * (t1 - t0) / (1.0f + fh);
        if ((chanState->textures[texId]->flags & 0x8000) && !(gGfxStateFlags & 0x04000000)) {
            uvGfxStateSetFlags(0x04800000);
        }
        gRawWords(gDisplayListPtr++, 0xE7000000, 0);
        if (!(tex->flags & 0x1000)) {
            gRawWords(gDisplayListPtr++, 0xFC1197FF, 0xFFFFFE38);
        }
        gRawWords(gDisplayListPtr++, 0xBA001301, 0);
    } else {
        dsdx = dtdy = s = t = 0;
    }
    x1 += 1;
    y0 -= 1;
    gSPScisTextureRectangle(gDisplayListPtr++, x0 << 2, (0xF0 - y1) << 2, x1 << 2, (0xF0 - y0) << 2, 1, s, t, dsdx, -dtdy);
}
