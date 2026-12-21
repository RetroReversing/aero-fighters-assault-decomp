s32 updateObjectBursts(void *, s32, s32, s32 *, f32);
s32 actorDispatchMode(void *, s32, s32);

void func_8028BD94(void *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;
    void *base;
    s32 sp28[14];
    void *sp20;

    temp_v0 = *(void **)((u8 *)arg0 + 0x1A0);
    base = *(void **)&arg0;
    (*(s32 (**)(void *, s32 *, void *))((u8 *)temp_v0 + 0x64))(
        (u8 *)arg0 + *(s16 *)((u8 *)temp_v0 + 0x60), sp28, base);
    if (*(s32 *)((u8 *)base + 0x18) == 0x18) {
        sp20 = (u8 *)base + 0x2B4;
        updateObjectBursts(sp20, arg1, arg2, sp28, 0.0f);
        actorDispatchMode(sp20, arg1, arg2);
    }
}
