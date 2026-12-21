/* Calls the handler at +0x1C of the object's handler block (at +0x1A0), passing the sub-object at +0x18 and the two floats x and y. */ void callObjHandlerXY(s8 *obj, f32 x, f32 y) {
    void *handlerBlock = *(void **)(obj + 0x1A0);
    ((void (*)(s8 *, f32, f32))(*(s32 **)((s8 *)handlerBlock + 0x1C)))(*(s16 *)((s8 *)handlerBlock + 0x18) + obj, x, y);
}
