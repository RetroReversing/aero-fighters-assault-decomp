/* identical to callSubObjCleanup (matched), with its names changed by decompdecomp */
/* Calls the cleanup method of the sub-object at obj+0x7C, passing it the sub-object's offset-adjusted pointer with flag 0. Same as callSubObjCleanup. */ void cleanupExtObjSubObj(s8 *obj) {
    void *subObj = *(void **)(obj + 0x7C);
    ((s32 (*)(s8 *, s32))(*(s32 **)((s8 *)subObj + 0x2C)))(*(s16 *)((s8 *)subObj + 0x28) + obj, 0);
}
