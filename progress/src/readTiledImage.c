typedef struct {
    /* 0x00 */ s16 width;
    /* 0x02 */ s16 stride;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 *data;
    /* 0x0C */ s16 height;
    /* 0x0E */ s16 unkE;
} ImageTile;

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 format;
    /* 0x04 */ s16 depth;
    /* 0x06 */ s16 width;
    /* 0x08 */ s16 height;
    /* 0x0A */ s16 tileWidth;
    /* 0x0C */ s16 tileHeight;
    /* 0x0E */ s16 tileCount;
    /* 0x10 */ u8 *data;
    /* 0x14 */ ImageTile *tiles;
} TiledImage;

s32 copyStreamData(void *dst, s32 src, u32 size);
void readStreamBytes(void *dst, s32 *streamPos, u32 size);
void *uvMemAlloc(s32 size, s32 align);
void *allocAligned8(s32 size);

/* Reads a tiled image from a stream: four words of packed halfwords, then the pixels, split into rows of tiles whose last row and column may be partial. */
/* Reads a tiled image from a stream: four words of packed halfwords, then the pixels, split into a grid of tiles whose last row and column may be partial. */ TiledImage *readTiledImage(s32 streamPos) {
    TiledImage *image;
    u16 format;
    u16 depth;
    u16 width;
    u16 stride;
    u16 height;
    u16 tileWidth;
    u16 tileHeight;
    u8 hasPartialRow;
    u8 hasPartialColumn;
    u8 *data;
    u64 word;
    s32 col;
    s32 row;
    s32 tileCols;
    s32 tileRows;
    ImageTile *tile;

    hasPartialRow = 0;
    hasPartialColumn = 0;
    copyStreamData(&word, streamPos, 4);
    word >>= 32;
    format = (u32) (((word & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    depth = (u32) word & 0xFFFF;
    streamPos += 4;
    copyStreamData(&word, streamPos, 4);
    word >>= 32;
    width = (u32) (((word & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    stride = (u32) word & 0xFFFF;
    streamPos += 4;
    copyStreamData(&word, streamPos, 4);
    word >>= 32;
    height = (u32) (((word & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    tileWidth = (u32) word & 0xFFFF;
    streamPos += 4;
    copyStreamData(&word, streamPos, 4);
    word >>= 32;
    tileHeight = (u32) (((word & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    streamPos += 2;

    image = uvMemAlloc(sizeof(TiledImage), 4);
    image->format = format;
    image->depth = depth;
    image->width = width;
    image->height = height;
    image->tileWidth = tileWidth;
    image->tileHeight = tileHeight;
    col = stride * height * depth / 8;
    image->data = uvMemAlloc(col, 8);
    readStreamBytes(image->data, &streamPos, col);

    tileCols = width / tileWidth;
    tileRows = height / tileHeight;
    if (width % tileWidth) {
        tileCols++;
        hasPartialColumn = 1;
    }
    if (height % tileHeight) {
        tileRows++;
        hasPartialRow = 1;
    }
    image->tileCount = tileCols * tileRows;
    image->tiles = allocAligned8(image->tileCount * sizeof(ImageTile));
    data = image->data;
    for (row = 0; row < tileRows; row++) {
        for (col = 0; col < tileCols; col++) {
            tile = &image->tiles[col + row * tileCols];
            if (hasPartialRow && row == tileRows - 1) {
                tile->height = height % tileHeight;
            } else {
                tile->height = tileHeight;
            }
            if (hasPartialColumn && col == tileCols - 1) {
                tile->width = width - tileWidth * (tileCols - 1);
            } else {
                tile->width = tileWidth;
            }
            tile->stride = tileWidth;
            tile->unk4 = tile->unk6 = tile->unkE = 0;
            tile->data = data;
            data += tile->height * tileWidth * depth / 8;
        }
    }
    return image;
}
