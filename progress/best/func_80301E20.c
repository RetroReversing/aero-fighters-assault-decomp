s32 func_80302074(s32);
s32 func_80302B48(void);
s32 func_80301E20(s32 arg0, void *arg1)
{
    s32 t;
    t = *((u8 *)arg1 + 4);
    if (t == 0xFF) {
        return 0;
    }
    if (t >= 0x80) {
        func_80302B48();
        func_80302074(arg0);
        return 0;
    }
    if (*(f32 *)arg1 == *(f32 *)(arg0 + (t << 5))) {
        return 1;
    }
    return 0;
}
