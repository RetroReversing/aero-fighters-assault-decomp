/* Returns the s32 stored at object+0x3F8. */
s32 getObjWord3F8(void *obj) {
    return *(s32 *)((u8 *)obj + 0x3F8);
}
