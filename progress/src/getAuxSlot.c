/* Returns the address of aux slot 1 or 2 under base, or 0 for any other index. */ s32 getAuxSlot(s32 base, s32 slotIndex)
{
    s32 offset;

    switch (slotIndex) {
    case 1:
        offset = base + 0x4B88;
        break;
    case 2:
        offset = base + 0x6368;
        break;
    default:
        offset = 0;
        break;
    }
    return offset;
}
