/* Returns 1 when either of the object's two flag bytes (+0x4E38, +0x3627) is set, else 0. */
s32 isObjFlagSet(void *obj) {
    s32 ret;
    if (*(u8 *)((s8 *)obj + 0x4E38) != 0 || *(u8 *)((s8 *)obj + 0x3627) != 0) {
        ret = 1;
    } else {
        ret = 0;
    }
    return (char)ret;
}
