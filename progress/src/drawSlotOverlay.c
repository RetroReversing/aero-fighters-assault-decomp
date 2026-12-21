extern void drawSlotOverlayMode0(void *obj);
extern void drawSlotOverlayMode1(void *obj);
extern u8 *gSlotBase;
typedef struct { u8 *base; u8 pad[0xA4]; u8 visible; u8 active; } SlotObj;

/* Draws the slot overlay in both render modes when the object is active and visible and its base's flag at 0x716C is set. */
void drawSlotOverlay(SlotObj *obj) {
    u8 *base;
    obj->base = gSlotBase;
    base = obj->base;
    if (obj->active != 0 && base[0x716C] != 0 && obj->visible != 0) {
        drawSlotOverlayMode0(obj);
        drawSlotOverlayMode1(obj);
    }
}
