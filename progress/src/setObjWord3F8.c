/* Stores value as the s32 at object+0x3F8. */
void setObjWord3F8(void *obj, s32 value) {
    *(s32 *)((u8 *)obj + 0x3F8) = value;
}
