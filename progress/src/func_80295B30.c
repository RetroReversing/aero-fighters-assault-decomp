f32 randomUnitFloat();
f32 randomFloat();
u8 func_80295900(s32, u8);
u8 func_80295AF0(s32);
void *spawnVehiclePart(s32, u8, u8, u8, s32, s32, s32, f32, f32, f32, f32);

void func_80295B30(s32 arg0, u8 arg1, u8 arg2) {
    void *p;
    u8 a[1];
    u8 b[1];
    u8 c[1];
    u8 d[1];
    f32 e;
    f32 f;
    f32 g;

    a[0] = func_80295900(arg0, arg1);
    b[0] = func_80295AF0(arg0);
    c[0] = func_80295AF0(arg0);
    d[0] = func_80295AF0(arg0);
    e = randomFloat();
    f = randomFloat();
    g = randomUnitFloat();
    p = spawnVehiclePart(arg0, a[0], arg1, arg2, b[0], c[0], d[0], e * 1000.0f, f * 400.0f, (g * 400.0f) + 900.0f, randomUnitFloat() * 360.0f);
    *(f32 *)((char *)p + 0x7DC) = 0.0f;
}
