/* Calls the cleanup handler at +0x2C of the sub-object at obj+0x7C (with a 0 argument), used when deleting a derived object. */ void callSubObjCleanup(s8 *obj) {
    void *subObj = *(void **)(obj + 0x7C);
    ((s32 (*)(s8 *, s32))(*(s32 **)((s8 *)subObj + 0x2C)))(*(s16 *)((s8 *)subObj + 0x28) + obj, 0);
}
