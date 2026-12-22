/* Returns the u8 flag at object+0x19B. */
u8 getObjByte19B(void *obj) {
    return *(u8 *)((u8 *)obj + 0x19B);
}
