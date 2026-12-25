s32 uvDobjFreeId(s32);
s32 setDobjHandleActiveFlag(u8 *arg0, u8);
typedef s32 (*VF)(void *, void *);
typedef s32 (*VS)(void *, f32);
typedef void (*VSV)(void *, f32);

/* Turns the object's active flag to arg1 and, when it is cleared, frees its dobj id and resets its two sub-objects and two child objects. */
void releaseObjectResources(u8 *obj, u8 active) {
    s32 id; u8 *subA; u8 *subB; u8 *childA; u8 *childB; u8 *vtA; u8 *vtB; s32 r;
    setDobjHandleActiveFlag(obj, active);
    if (active == 0) {
        id = *(s32 *)(obj + 4);
        if (id != 0xFFFF) { uvDobjFreeId(id); *(s32 *)(obj + 4) = 0xFFFF; }
        subA = *(u8 **)(obj + 0x368);
        (*(VSV *)(subA + 0x54))(*(s16 *)(subA + 0x50) + obj + 0x2B8, 0.0f);
        subB = *(u8 **)(obj + 0x458);
        r = (*(VS *)(subB + 0x54))(*(s16 *)(subB + 0x50) + obj + 0x3A8, 0.0f);
        childA = *(u8 **)(obj + 0x770);
        if (childA != NULL) { vtA = *(u8 **)(childA + 0x100); *(s16 *)(childA + 0x1B4) = 0; if (r) {} r = (*(VF *)(vtA + 0x7C))(*(s16 *)(vtA + 0x78) + childA + 0x50, childA); }
        childB = *(u8 **)(obj + 0x774);
        if (childB != NULL) { vtB = *(u8 **)(childB + 0x100); *(s16 *)(childB + 0x1B4) = 0; if (r) {} r = (*(VF *)(vtB + 0x7C))(*(s16 *)(vtB + 0x78) + childB + 0x50, childB); }
    }
}
