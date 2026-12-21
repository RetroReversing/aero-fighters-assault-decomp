/* Calls the setter at +0x7C of the vehicle's sub-object (stored at +0x27C) with a value, passing the sub-object's field at +0x1A4 + its offset from +0x78. */
void setVehicleSubObjectValue(void *obj, f32 value) {
    void *subObj = *(void **)((s8 *)obj + 0x27C);
    ((void (*)(s8 *, f32))(*(s32 **)((s8 *)subObj + 0x7C)))(
        (s8 *)obj + *(s16 *)((s8 *)subObj + 0x78) + 0x1A4, value);
}
