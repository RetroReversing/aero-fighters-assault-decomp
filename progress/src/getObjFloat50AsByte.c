/* Returns the float stored at obj+0x50, truncated to a byte. */ u8 getObjFloat50AsByte(void *obj) {
    return *(f32 *)((u8 *)obj + 0x50);
}
