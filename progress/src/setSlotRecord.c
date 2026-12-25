extern u8 menuCursorFlags[];
extern u8 D_80348B58[];
extern u8 D_80348B64[];
extern u8 D_80348B6D[];
extern u8 gEntityFlags[];
void setEntityFlag(s32, s32);

/* Writes a slot record of the given kind: kind 0 sets the entity slot's value, flags and colour (then sets the entity flag); kinds 1-4 fill the matching menu cursor record's value, byte and colour. */ void setSlotRecord(s32 value, s32 slot, s32 byteVal, u32 kind, s32 flagArg, u8 r, u8 g, u8 b) {
    u8 *rec;
    u8 *colour;

    switch (kind) {
    case 0:
        *(s16 *)(gEntityFlags + slot * 2) = 0;
        *(s32 *)(D_80348B58 + slot * 4) = value;
        *(u8 *)(D_80348B6D + slot) = byteVal;
        rec = D_80348B64 + slot * 3;
        rec[0] = r;
        rec[1] = g;
        rec[2] = b;
        setEntityFlag(flagArg, slot);
        return;
    case 1:
        rec = menuCursorFlags;
        *(s32 *)(rec + 0x28) = value;
        *(u8 *)(rec + 0x2F) = byteVal;
        colour = &menuCursorFlags[0x2C - (slot & 0)];
        colour[0] = r;
        colour[1] = g;
        colour[2] = b;
        return;
    case 2:
        rec = menuCursorFlags;
        *(s32 *)(rec + 0x30) = value;
        *(u8 *)(rec + 0x37) = byteVal;
        colour = &menuCursorFlags[0x34 - (slot & 0)];
        colour[0] = r;
        colour[1] = g;
        colour[2] = b;
        return;
    case 3:
        rec = menuCursorFlags;
        *(s32 *)(rec + 0x38) = value;
        *(u8 *)(rec + 0x3F) = byteVal;
        colour = &menuCursorFlags[0x3C - (slot & 0)];
        colour[0] = r;
        colour[1] = g;
        colour[2] = b;
        return;
    case 4:
        rec = menuCursorFlags;
        *(s32 *)(rec + 0x40) = value;
        *(u8 *)(rec + 0x47) = byteVal;
        colour = &menuCursorFlags[0x44 - (slot & 0)];
        colour[0] = r;
        colour[1] = g;
        colour[2] = b;
        return;
    default:
        return;
    }
}
