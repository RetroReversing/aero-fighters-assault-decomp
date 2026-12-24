typedef char *va_list;
#define va_start(l,p) ((l) = (char *)&(p) + 4)
#define VA(l,PT) (*(PT *)((l = (char *)((((int)(l)) + 3) & ~3)), (l += 4), (l - 4)))
extern void *chanState;
void func_80208E78(u32 id, s32 mask, ...)
{
    va_list ap;
    u8 *rec;
    va_start(ap, mask);
    if ((id & 0x80000000)) {
        rec = **(u8 ***)(*(s32 *)((u8 *)chanState + 0x24) + ((id & 0x7FFF0000) >> 16) * 4) + (id & 0xFFFF) * 0x10;
    } else {
        rec = **(u8 ***)(*(s32 *)((u8 *)chanState + 0x1C) + ((id & 0x7FFF0000) >> 16) * 4) + (id & 0xFFFF) * 0x10;
    }
    if (mask & 1) *VA(ap, s16 *) = *(s16 *)(rec + 0);
    if (mask & 2) *VA(ap, s16 *) = *(s16 *)(rec + 2);
    if (mask & 4) *VA(ap, s16 *) = *(s16 *)(rec + 4);
    if (mask & 8) *VA(ap, s16 *) = *(s16 *)(rec + 8);
    if (mask & 0x10) *VA(ap, s16 *) = *(s16 *)(rec + 0xA);
    if (mask & 0x20) *VA(ap, u8 *) = *(u8 *)(rec + 0xC);
    if (mask & 0x40) *VA(ap, u8 *) = *(u8 *)(rec + 0xD);
    if (mask & 0x80) *VA(ap, u8 *) = *(u8 *)(rec + 0xE);
    if (mask & 0x100) *VA(ap, u8 *) = *(u8 *)(rec + 0xF);
}
