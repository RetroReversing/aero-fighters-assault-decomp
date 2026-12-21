/* Clears the s16 counter at obj+0x648, then calls the sub-object's hook at +0x54 with obj's offset-adjusted pointer and 0.0f. */
void resetObjSubHook(u8 *obj)
{
    void *sub;

    sub = *(void **)(obj + 0xB0);
    *(s16 *)(obj + 0x648) = 0;
    (*(s32 (**)(void *, f32))((u8 *)sub + 0x54))(*(s16 *)((u8 *)sub + 0x50) + obj, 0.0f);
}
