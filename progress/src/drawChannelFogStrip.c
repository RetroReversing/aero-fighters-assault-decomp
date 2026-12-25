typedef struct { u32 w0; u32 w1; } GfxCmd;
extern GfxCmd *gDisplayListPtr;
typedef struct { u8 r, g, b, pad[0x3D]; u32 palette; } FogRec;
typedef struct { u8 pad[0x14]; FogRec **recs; } ChanState;
extern ChanState *chanState;
#define PKT(a, b) { GfxCmd *g = gDisplayListPtr++; g->w0 = (a); g->w1 = (b); }
/* Emits the display list that draws a 240-line fog gradient strip for one channel, using its palette and fog colour. */ void drawChannelFogStrip(s32 ctx, s32 channelIndex) {
    FogRec *fog; s32 row; u32 *paletteWord; s32 screenY;
    fog = chanState->recs[channelIndex];
    PKT(0xE7000000, 0)
    PKT(0xBB000101, 0xFFFFFFFF)
    PKT(0xBA001001, 0)
    PKT(0xBA000C02, 0)
    PKT(0xBA001102, 0)
    PKT(0xBA001301, 0)
    PKT(0xF2000000, 0x014FC008)
    PKT(0xF570A000, 0x01088290)
    PKT(0xBA001402, 0x100000)
    paletteWord = &fog->palette;
    PKT(0xFD100000, *paletteWord + 0x80000000)
    PKT(0xE8000000, 0)
    PKT(0xF5000100, 0x07000000)
    PKT(0xE6000000, 0)
    PKT(0xF0000000, 0x073FC000)
    PKT(0xE7000000, 0)
    PKT(0xBA000E02, 0xC000)
    PKT(0xF8000000, ((fog->r & 0xFF) << 24) | ((fog->g & 0xFF) << 16) | ((fog->b & 0xFF) << 8) | 0xFF)
    PKT(0xB900031D, 0x3C1841C8)
    PKT(0xFCFFFFFF, 0xFFFFF238)
    PKT(0xF5500000, 0x07088290)
    for (row = 0; row < 240; row += 3) {
        screenY = (240 - row);
        PKT(0xFD500000, 0x3FF880 - row * 640)
        PKT(0xF3000000, 0x073BF01A)
        PKT(0xE44FC000 | ((u32) (screenY << 2) & 0xFFF), 0x01000000 | ((u32) ((screenY - 3) << 2) & 0xFFF))
        PKT(0xB4000000, 0)
        PKT(0xB3000000, 0x04000400)
    }
}
