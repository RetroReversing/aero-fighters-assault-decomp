s32 debugPrintf();
s32 setSpriteBitmap();
s32 initSpriteRenderState();
s32 initSpriteFromDataset();
extern void *chanState;
extern char sUvSprtPropsInvalidIdMsg[];
extern char sUvSprtPropsBitmapNoteMsg[];
extern char sUvSprtPropsTexIdNotInDatasetMsg[];
extern char sUvSprtPropsUnknownTokenMsg[];
extern u16 gSprtCount;
extern unsigned long long gSpritePool;

#define VA_ALIGN(p) (((s32)(p) + 3) & ~3)

void applySpriteProps(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 *ph = &arg0;
    s32 ap;
    s32 p;
    u32 tok;
    s32 v;
    u8 *spr;

    if (arg0 >= (s32)gSprtCount) {
        debugPrintf(sUvSprtPropsInvalidIdMsg, arg0);
        return;
    }
    spr = (u8 *)(gSpritePool + arg0 * 100);
    ap = (s32)&arg1;

    for (;;) {
        p = VA_ALIGN(ap);
        tok = *(u32 *)p;
        ap = p + 4;
        switch (tok) {
        case 1:
            p = VA_ALIGN(ap);
            *(s16 *)(spr + 4) = (s16)*(s32 *)p;
            ap = p + 4;
            if (*(s16 *)(spr + 4) <= 0) {
                *(s16 *)(spr + 4) = 1;
            }
            p = VA_ALIGN(ap);
            *(s16 *)(spr + 6) = (s16)*(s32 *)p;
            ap = p + 4;
            if (*(s16 *)(spr + 6) <= 0) {
                *(s16 *)(spr + 6) = 1;
            }
            break;
        case 2:
            p = VA_ALIGN(ap);
            *(s16 *)(spr + 8) = (s16)*(s32 *)p;
            ap = p + 4;
            p = VA_ALIGN(ap);
            *(s16 *)(spr + 0xA) = (s16)*(s32 *)p;
            ap = p + 4;
            break;
        case 7:
            p = VA_ALIGN(ap);
            spr[0xE] = (u8)*(s32 *)p;
            ap = p + 4;
            p = VA_ALIGN(ap);
            spr[0xF] = (u8)*(s32 *)p;
            ap = p + 4;
            p = VA_ALIGN(ap);
            spr[0x10] = (u8)*(s32 *)p;
            ap = p + 4;
            p = VA_ALIGN(ap);
            spr[0x11] = (u8)*(s32 *)p;
            ap = p + 4;
            break;
        case 3:
            p = VA_ALIGN(ap);
            spr[0] = (u8)*(s32 *)p;
            ap = p + 4;
            break;
        case 9:
            p = VA_ALIGN(ap);
            ap = p + 4;
            initSpriteFromDataset(spr, *(s32 *)(p));
            break;
        case 8:
            debugPrintf(sUvSprtPropsBitmapNoteMsg, (s32)tok);
            break;
        case 5:
            p = VA_ALIGN(ap);
            v = *(s32 *)p;
            ap = p + 4;
            *(s16 *)(spr + 0xC) = (s16)v;
            if ((v & 0xFFFF) != 0xFFF) {
                s32 tex = *(s32 *)(*(s32 *)((u8 *)chanState + 0x2C) + ((v & 0xFFFF) * 4));
                if (tex == 0) {
                    debugPrintf(sUvSprtPropsTexIdNotInDatasetMsg, v & 0xFFFF);
                    *(s16 *)(spr + 0xC) = 0xFFF;
                } else {
                    setSpriteBitmap(spr, tex);
                    initSpriteRenderState(spr, tex);
                }
            }
            break;
        case 10:
            p = VA_ALIGN(ap);
            v = *(s32 *)p;
            ap = p + 4;
            if (v == 0) {
                *(u16 *)(spr + 0x2C) &= ~0x20;
            } else {
                *(u16 *)(spr + 0x2C) |= 0x20;
            }
            break;
        case 11:
            p = VA_ALIGN(ap);
            v = *(s32 *)p;
            ap = p + 4;
            if (v == 0) {
                *(u16 *)(spr + 0x2C) &= ~1;
            } else {
                *(u16 *)(spr + 0x2C) |= 1;
            }
            break;
        case 0:
            return;
        default:
            debugPrintf(sUvSprtPropsUnknownTokenMsg, (s32)tok);
            break;
        }
    }
}
