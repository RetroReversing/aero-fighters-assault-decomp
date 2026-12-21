/**
 * callChildComponentUpdate names + comment
 */
void callChildComponentUpdate(s8 *obj) {
    void *component = *(void **)((s8 *)*(void **)(obj + 0xC) + 0xD8);
    void *child = *(void **)(obj + 0xC);
    ((void (*)(s8 *))(*(s32 **)((s8 *)component + 0x14)))(*(s16 *)((s8 *)component + 0x10) + (s8 *)child);
}
