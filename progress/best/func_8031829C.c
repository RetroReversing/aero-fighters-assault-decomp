s32 func_8031829C(void *arg0) {
    f32 f;
    s32 v;

    f = *(f32 *)((s8 *)arg0 + 0x50);
    v = (u32)f;
    if (v < 0) {
        v = -1;
    }
    return v & 0xFF;
}
