typedef char *va_list;
#define va_start(l,p) ((l) = (char *)&(p) + 4)
#define VA(l,PT) (*(PT *)((l = (char *)((((int)(l)) + 3) & ~3)), (l += 4), (l - 4)))
extern void *chanState;

/* Looks up a channel record (id: bit 31 picks the second table, bits 16-30 the channel,
   bits 0-15 the entry, 16 bytes each) and writes the fields selected by mask into the
   pointer arguments that follow, in bit order. */
void readChanRecordFields(u32 id, s32 mask, ...)
{
    va_list args;
    u8 *record;
    va_start(args, mask);
    if ((id & 0x80000000)) {
        record = **(u8 ***)(*(s32 *)((u8 *)chanState + 0x24) + ((id & 0x7FFF0000) >> 16) * 4) + (id & 0xFFFF) * 0x10;
    } else {
        record = **(u8 ***)(*(s32 *)((u8 *)chanState + 0x1C) + ((id & 0x7FFF0000) >> 16) * 4) + (id & 0xFFFF) * 0x10;
    }
    if (mask & 1) *VA(args, s16 *) = *(s16 *)(record + 0);
    if (mask & 2) *VA(args, s16 *) = *(s16 *)(record + 2);
    if (mask & 4) *VA(args, s16 *) = *(s16 *)(record + 4);
    if (mask & 8) *VA(args, s16 *) = *(s16 *)(record + 8);
    if (mask & 0x10) *VA(args, s16 *) = *(s16 *)(record + 0xA);
    if (mask & 0x20) *VA(args, u8 *) = *(u8 *)(record + 0xC);
    if (mask & 0x40) *VA(args, u8 *) = *(u8 *)(record + 0xD);
    if (mask & 0x80) *VA(args, u8 *) = *(u8 *)(record + 0xE);
    if (mask & 0x100) *VA(args, u8 *) = *(u8 *)(record + 0xF);
}
