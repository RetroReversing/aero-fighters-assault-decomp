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

/* Fills the sprite's bitmap list with one glyph per character id (-2 and -3 use the font's first glyph with no buffer), sets nbitmaps, and returns the total width. */
s32 buildStringBitmaps(MySprite *sprite, s16 *charIds, FontTable *fontTable) {
    Bitmap *dstBitmaps = sprite->bitmap;
    s32 charCount;
    s32 totalWidth;

    charCount = 0;
    totalWidth = 0;
    while (charIds[charCount] != -1) {
        if (charIds[charCount] == -2 || charIds[charCount] == -3) {
            dstBitmaps[charCount] = fontTable->bitmaps[0];
            dstBitmaps[charCount].buf = 0;
            totalWidth += fontTable->bitmaps[0].width;
        } else {
            dstBitmaps[charCount] = fontTable->bitmaps[charIds[charCount]];
            totalWidth += fontTable->bitmaps[charIds[charCount]].width;
        }
        charCount++;
    }
    sprite->nbitmaps = charCount;
    return totalWidth;
}
