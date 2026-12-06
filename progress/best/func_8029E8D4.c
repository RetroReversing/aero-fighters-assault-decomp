s32 func_80320CFC(s32, f32);

void func_8029E8D4(u8 *arg0)
{
    void *temp_v0;

    func_80320CFC(arg0, 0.0f);
    temp_v0 = *(void **)((s8 *)arg0 + 0x1B4);
    ((void (*)(s8 *, s32, u8 *))(*(s32 **)((s8 *)temp_v0 + 0x54)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x50) + 0x104, 0, arg0);
}
