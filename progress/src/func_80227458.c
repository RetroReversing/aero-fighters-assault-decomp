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
TiledImage *func_80227458(s32 streamPos) {
    TiledImage *image;
    u16 format;
    u16 depth;
    u16 width;
    u16 stride;
    u16 height;
    u16 tileWidth;
    u16 tileHeight;
    u8 partialRow;
    u8 partialColumn;
    u8 *data;
    u64 bits;
    s32 x;
    s32 y;
    s32 columns;
    s32 rows;
    ImageTile *tile;

    partialRow = 0;
    partialColumn = 0;
    copyStreamData(&bits, streamPos, 4);
    bits >>= 32;
    format = (u32) (((bits & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    depth = (u32) bits & 0xFFFF;
    streamPos += 4;
    copyStreamData(&bits, streamPos, 4);
    bits >>= 32;
    width = (u32) (((bits & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    stride = (u32) bits & 0xFFFF;
    streamPos += 4;
    copyStreamData(&bits, streamPos, 4);
    bits >>= 32;
    height = (u32) (((bits & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    tileWidth = (u32) bits & 0xFFFF;
    streamPos += 4;
    copyStreamData(&bits, streamPos, 4);
    bits >>= 32;
    tileHeight = (u32) (((bits & 0xFFFF0000) >> 16) & 0xFFFF) & 0xFFFF;
    streamPos += 2;

    image = uvMemAlloc(sizeof(TiledImage), 4);
    image->format = format;
    image->depth = depth;
    image->width = width;
    image->height = height;
    image->tileWidth = tileWidth;
    image->tileHeight = tileHeight;
    x = stride * height * depth / 8;
    image->data = uvMemAlloc(x, 8);
    readStreamBytes(image->data, &streamPos, x);

    columns = width / tileWidth;
    rows = height / tileHeight;
    if (width % tileWidth) {
        columns++;
        partialColumn = 1;
    }
    if (height % tileHeight) {
        rows++;
        partialRow = 1;
    }
    image->tileCount = columns * rows;
    image->tiles = allocAligned8(image->tileCount * sizeof(ImageTile));
    data = image->data;
    for (y = 0; y < rows; y++) {
        for (x = 0; x < columns; x++) {
            tile = &image->tiles[x + y * columns];
            if (partialRow && y == rows - 1) {
                tile->height = height % tileHeight;
            } else {
                tile->height = tileHeight;
            }
            if (partialColumn && x == columns - 1) {
                tile->width = width - tileWidth * (columns - 1);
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
