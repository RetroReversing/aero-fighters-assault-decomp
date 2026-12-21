/* Adds delta to one of the object's two counters: +0x4E14 when mode is 1, otherwise +0x65F8. */
void accumulateObjCounter(void *obj, s32 delta, s32 mode) {
    if (mode == 1) {
        *(s32 *)((s8 *)obj + 0x4E14) = (s32)(*(s32 *)((s8 *)obj + 0x4E14) + delta);
        return;
    }
    *(s32 *)((s8 *)obj + 0x65F8) = (s32)(*(s32 *)((s8 *)obj + 0x65F8) + delta);
}
