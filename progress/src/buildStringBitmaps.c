typedef struct {
    s16 width;
    s16 width_img;
    s16 s;
    s16 t;
    void *buf;
    s16 actualHeight;
    s16 LUToffset;
} Bitmap;

typedef struct {
    u8 pad0[0x28];
    s16 nbitmaps;
    u8 pad2A[0xA];
    Bitmap *bitmap;
} MySprite;

typedef struct {
    u8 pad0[0xC];
    Bitmap *bitmaps;
} FontTable;

s32 func_8021EAB4(MySprite *sprite, s16 *chars, FontTable *font) {
    Bitmap *bm = sprite->bitmap;
    s32 count;
    s32 width;

    count = 0;
    width = 0;
    while (chars[count] != -1) {
        if (chars[count] == -2 || chars[count] == -3) {
            bm[count] = font->bitmaps[0];
            bm[count].buf = 0;
            width += font->bitmaps[0].width;
        } else {
            bm[count] = font->bitmaps[chars[count]];
            width += font->bitmaps[chars[count]].width;
        }
        count++;
    }
    sprite->nbitmaps = count;
    return width;
}
