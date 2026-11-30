s32 func_802C5364(void *, s32, s32, s32 *, f32); /* extern */
s32 func_802C53E8(void *, s32, s32);            /* extern */

void func_8028BD94(void *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;
    void *base;
    char sp28[0x38];
    void *temp;

    temp = *(void **)((char *)(arg0) + 0x1A0);
    temp_v0 = temp;
    (*(s32 (**)(void *, s32 *, void *))((char *)(temp_v0) + 0x64))(
        (*(s16 *)((char *)(temp_v0) + 0x60)) + (s8 *)arg0, sp28, arg0);
    base = *(void **)((char *)&arg0);
    if ((*(s32 *)((char *)base + 0x18)) == 0x18) {
        func_802C5364((s8 *)base + 0x2B4, arg1, arg2, sp28, 0.0f);
        func_802C53E8((s8 *)base + 0x2B4, arg1, arg2);
    }
}
