s32 fxRegisterRecord(void *, s32);

/* Calls the sub-object's vtable method on obj, registers obj as an fx record with the given lifetime, and clears obj's flag at +0xAC. */ void resetObjFxRecord(void *obj, s32 lifetime) {
    void *subObj;
    s32 *p = &lifetime;
    subObj = *(void **)((s8 *)obj + 0xB0);
    ((void (*)(void *))(*(s32 **)((s8 *)subObj + 0x7C)))((void *)((s8 *)obj + *(s16 *)((s8 *)subObj + 0x78)));
    fxRegisterRecord(obj, lifetime);
    *(s8 *)((s8 *)obj + 0xAC) = 0;
}
