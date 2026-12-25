u16 func_80218D34(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6)
{
    f32 w;
    f32 h;
    f32 dx;
    f32 dy;
    f32 x;
    f32 y;
    f32 lx;
    f32 ly;
    s32 i;
    u16 a;
    u16 b;
    f32 edges[4];

    b = 0;
    a = 0;
    w = arg4 - arg3;
    dx = w * 0.25f;
    edges[1] = -dx;
    lx = 2.0f * dx;
    x = edges[1];
    i = 0;
    h = arg6 - arg5;
    dy = h * 0.25f;
    edges[0] = -dy;
    y = edges[0];
    if (edges[1] <= lx) {
        do {
            if (arg0 - arg2 <= x && x - dx <= arg0 + arg2) {
                a |= 0x8888 >> i;
            }
            x += dx;
            i++;
        } while (x <= lx && i != 4);
    }
    ly = 2.0f * dy;
    i = 0;
    while (y <= ly && i != 4) {
        if (arg1 - arg2 <= y && y - dy <= arg1 + arg2) {
            b |= 0xF000 >> (i * 4);
        }
        y += dy;
        i++;
    }
    return b & a;
}
