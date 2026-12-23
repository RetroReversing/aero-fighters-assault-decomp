typedef struct { u8 pad[4]; u8 b; } S;
u8 func_8030361C(S *arg0, u8 arg1) {
    s32 diff = arg1 ^ arg0->b;
    arg0->b = arg1;
    return (diff != 0) & 0xFF;
}
