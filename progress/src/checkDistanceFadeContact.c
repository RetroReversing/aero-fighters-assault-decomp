s32 checkObjectContact(s32, void *, f32, f32, f32, s32, s32);
s32 isSlotStateFour(void);
extern s32 sGameState;

/* Scales the fade radius by the object's own scale and probes the stage for a contact at its position; returns the contact kind, or 0 for none. */ s32 checkDistanceFadeContact(u8 *obj, f32 radius, f32 scale) {
    s32 contact;

    radius *= *(f32 *)(obj + 0x2E8) * scale;
    contact = checkObjectContact(sGameState, obj + 0xC0, radius, *(f32 *)(obj + 0x50) / 3.0f, *(f32 *)(obj + 0x54), *(s32 *)(obj + 0x4C), 1);
    if (contact != 0) {
        if (contact != 5) {
            if (isSlotStateFour() != 0) {
                return contact;
            }
        }
    }
    return contact;
}
