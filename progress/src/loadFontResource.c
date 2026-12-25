typedef struct {
    s16 width;
    s16 width_img;
    s16 s;
    s16 t;
    void *buf;
    s16 actualHeight;
    s16 LUToffset;
} FontBitmap;

typedef struct {
    char *str;
    s32 unk4;
    u8 img_fmt;
    u8 img_siz;
    FontBitmap *bitmap;
    void *imag[40];
} FontData;

extern s32 *gResStreamPtrTableI;
s32 allocIffFileSlot(s32);
void freeStreamCursor(s32);
u32 readStreamChunk(s32, u32 *, void **, s32);
void copyStreamData(void *, void *, u32);
void *uvMemAlloc(u32, s32);

/* Loads a font resource from its IFF stream: string, format, bitmap table and image chunks; links each bitmap to its image. */
FontData *loadFontResource(s32 fontId) {
    FontData *font;
    u32 chunkTag;
    u32 chunkSize;
    void *chunkData;
    s32 streamIdx;
    s32 imageCount = 0;
    s32 bitmapCount;
    s32 i;

    font = uvMemAlloc(sizeof(FontData), 4);
    streamIdx = allocIffFileSlot(gResStreamPtrTableI[fontId]);
    while ((chunkTag = readStreamChunk(streamIdx, &chunkSize, &chunkData, 1)) != 0) {
        switch (chunkTag) {
        case 'STRG':
            font->str = uvMemAlloc(chunkSize, 4);
            copyStreamData(font->str, chunkData, chunkSize);
            break;
        case 'FRMT':
            font->img_fmt = ((s32 *) chunkData)[0];
            font->img_siz = ((s32 *) chunkData)[1];
            break;
        case 'BITM':
            bitmapCount = chunkSize / sizeof(FontBitmap);
            font->bitmap = uvMemAlloc(chunkSize, 8);
            copyStreamData(font->bitmap, chunkData, chunkSize);
            break;
        case 'IMAG':
            font->imag[imageCount] = uvMemAlloc(chunkSize, 8);
            copyStreamData(font->imag[imageCount], chunkData, chunkSize);
            imageCount++;
            break;
        }
    }
    freeStreamCursor(streamIdx);
    for (i = 0; i < bitmapCount; i++) {
        font->bitmap[i].buf = font->imag[(s32) font->bitmap[i].buf];
    }
    return font;
}
