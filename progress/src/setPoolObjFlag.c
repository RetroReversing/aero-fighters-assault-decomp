/* Stores a one-byte flag at offset 0x28 of a pool object (0 right after allocation, 1 for a
 * second-stage setup). */
void setPoolObjFlag(void *obj, u8 flag) {
    *((s8 *)((char *)obj + 0x28)) = flag;
}
