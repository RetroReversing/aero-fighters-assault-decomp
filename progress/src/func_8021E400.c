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

FontData *func_8021E400(s32 fontId) {
    FontData *font;
    u32 tag;
    u32 size;
    void *data;
    s32 idx;
    s32 nimag = 0;
    s32 nbitmap;
    s32 i;

    font = uvMemAlloc(sizeof(FontData), 4);
    idx = allocIffFileSlot(gResStreamPtrTableI[fontId]);
    while ((tag = readStreamChunk(idx, &size, &data, 1)) != 0) {
        switch (tag) {
        case 'STRG':
            font->str = uvMemAlloc(size, 4);
            copyStreamData(font->str, data, size);
            break;
        case 'FRMT':
            font->img_fmt = ((s32 *) data)[0];
            font->img_siz = ((s32 *) data)[1];
            break;
        case 'BITM':
            nbitmap = size / sizeof(FontBitmap);
            font->bitmap = uvMemAlloc(size, 8);
            copyStreamData(font->bitmap, data, size);
            break;
        case 'IMAG':
            font->imag[nimag] = uvMemAlloc(size, 8);
            copyStreamData(font->imag[nimag], data, size);
            nimag++;
            break;
        }
    }
    freeStreamCursor(idx);
    for (i = 0; i < nbitmap; i++) {
        font->bitmap[i].buf = font->imag[(s32) font->bitmap[i].buf];
    }
    return font;
}
