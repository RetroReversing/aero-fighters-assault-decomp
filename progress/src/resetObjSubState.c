/* Clears obj's state flag at +0xF0 and calls the sub-object's callback at +0x54 with a 0.0 argument. */ void resetObjSubState(s8 *obj) {
    void *subObj = *(void **)(obj + 0xB0);
    *(s16 *)(obj + 0xF0) = 0;
    ((void (*)(s8 *, f32))(*(s32 **)((s8 *)subObj + 0x54)))(*(s16 *)((s8 *)subObj + 0x50) + obj, 0.0f);
}
