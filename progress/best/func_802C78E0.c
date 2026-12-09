s32 func_8021BAE0();
void func_802C78E0(void *arg0)
{
    s8 *b;
    s32 k;
    void *v;
    v = *((void **)((s8 *)arg0 + 0x14));
    *((s32 *)((s8 *)v + 0x7168)) = -1;
    b = (s8 *)arg0 + 0x7FFF;
    if (*((s32 *)(b + 0x14CD)) != 0xFFFF)
    {
        func_8021BAE0(*((s32 *)(b + 0x14D1)), arg0);
        *((s32 *)(((s8 *)arg0 + 0x7FFF) + 0x14D1)) = 0xFFFF;
    }
}
