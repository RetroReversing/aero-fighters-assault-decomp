/* Returns the f32 stored at object+0x44. */
f32 getObjFloat44(void *obj) {
    return *(f32 *)((u8 *)obj + 0x44);
}
