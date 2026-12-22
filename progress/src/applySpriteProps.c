typedef char *va_list;
#define va_start(ap, parmN) ((ap) = (char *)(&(parmN) + 1))
#define va_arg(ap, mode) ((mode *)((ap) = (char *)((((int)(ap) + 3) & ~3) + sizeof(mode))))[-1]
#define va_end(ap) ((void)0)

typedef struct {
    u8 unk0;
    u8 pad1[3];
    s16 width;
    s16 height;
    s16 x;
    s16 y;
    u16 texId;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 pad12[0x1A];
    u16 flags;
    u8 pad2E[0x36];
} Sprite;

void debugPrintf(char *, ...);
void setSpriteBitmap(void *, void *);
void initSpriteRenderState(void *, void *);
void initSpriteFromDataset(void *, s32);

typedef struct { u8 pad[0x2C]; void **textures; } ChanState;
extern ChanState *chanState;
extern char sUvSprtPropsInvalidIdMsg[];
extern char sUvSprtPropsBitmapNoteMsg[];
extern char sUvSprtPropsTexIdNotInDatasetMsg[];
extern char sUvSprtPropsUnknownTokenMsg[];
extern u16 gSprtCount;
extern Sprite *gSpritePool;

/* Applies a variadic list of (property, value...) tokens to a sprite in gSpritePool, ending at token 0. */ void applySpriteProps(s32 spriteId, ...)
{
    va_list ap;
    Sprite *spr;
    s32 prop;
    void *tex;

    if (spriteId >= gSprtCount) {
        debugPrintf(sUvSprtPropsInvalidIdMsg, spriteId);
        return;
    }

    spr = &gSpritePool[spriteId];
    va_start(ap, spriteId);

    for (;;) {
        prop = va_arg(ap, s32);
        switch (prop) {
        case 1:
            spr->width = va_arg(ap, s32);
            if (spr->width <= 0) {
                spr->width = 1;
            }
            spr->height = va_arg(ap, s32);
            if (spr->height <= 0) {
                spr->height = 1;
            }
            break;
        case 2:
            spr->x = va_arg(ap, s32);
            spr->y = va_arg(ap, s32);
            break;
        case 7:
            spr->r = va_arg(ap, s32);
            spr->g = va_arg(ap, s32);
            spr->b = va_arg(ap, s32);
            spr->a = va_arg(ap, s32);
            break;
        case 3:
            spr->unk0 = va_arg(ap, s32);
            break;
        case 9:
            initSpriteFromDataset(spr, va_arg(ap, s32));
            break;
        case 8:
            debugPrintf(sUvSprtPropsBitmapNoteMsg);
            break;
        case 5:
            spr->texId = va_arg(ap, s32);
            if (spr->texId != 0xFFF) {
                tex = chanState->textures[spr->texId];
                if (tex == NULL) {
                    debugPrintf(sUvSprtPropsTexIdNotInDatasetMsg, spr->texId);
                    spr->texId = 0xFFF;
                } else {
                    setSpriteBitmap(spr, tex);
                    initSpriteRenderState(spr, tex);
                }
            }
            break;
        case 10:
            if (va_arg(ap, s32) == 0) {
                spr->flags &= ~0x20;
            } else {
                spr->flags |= 0x20;
            }
            break;
        case 11:
            if (va_arg(ap, s32) == 0) {
                spr->flags &= ~1;
            } else {
                spr->flags |= 1;
            }
            break;
        case 0:
            va_end(ap);
            return;
        default:
            debugPrintf(sUvSprtPropsUnknownTokenMsg, prop);
            break;
        }
    }
}
