/* Appends a part id to the object's entry list (up to five entries, count at +0x48) and stores two float values in parallel arrays for that entry. */ void addPartEntry(u8 *obj, s32 partId, f32 valueAt30, f32 valueAt18) {
    u8 count;

    count = *(u8 *)(obj + 0x48);
    if ((s32) count < 5) {
        *(s32 *)(obj + (count * 4)) = partId;
        *(f32 *)(obj + (*(u8 *)(obj + 0x48) * 4) + 0x18) = valueAt18;
        *(f32 *)(obj + (*(u8 *)(obj + 0x48) * 4) + 0x30) = valueAt30;
        *(u8 *)(obj + 0x48) = *(u8 *)(obj + 0x48) + 1;
    }
}
