/* Returns the address of object slot slotIndex (1 or 2) in the block at base, or NULL for any other index. */ s32 getObjectSlot(s32 base, s32 slotIndex)
{
    s32 slotPtr;

    switch (slotIndex) {
    case 1:
        slotPtr = base + 0x365C;
        break;
    case 2:
        slotPtr = base + 0x4E3C;
        break;
    default:
        slotPtr = 0;
        break;
    }
    return slotPtr;
}
