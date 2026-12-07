void math_mtx4Identity(f32 *);

void func_802E7734(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 var_t0;
    void *temp_v0;
    void *temp_v1;
    f32 sp58[3];
    f32 sp28[12];
    u8 *temp_v1_2;

    
    if (*(s32 *)(arg0 + 0x7E0) < (arg1 + 1)) {
        *(s32 *)(arg0 + 0x7E0) = (arg1 + 1);
    }
    var_t0 = (arg1 * 0xC); temp_v0 = arg0 + var_t0;
    *(f32 *)((u8 *)temp_v0 + 0x7E8) = arg2;
    *(f32 *)((u8 *)temp_v0 + 0x7EC) = arg3;
    var_t0 = arg1 * 4;
    temp_v1 = arg0 + var_t0;
    *(f32 *)((u8 *)temp_v0 + 0x7F0) = arg4;
    *(f32 *)((u8 *)temp_v1 + 0x878) = arg5;
    *(f32 *)((u8 *)temp_v1 + 0x8A8) = arg6;
    if ((arg1 + 1) == 1) {
        math_mtx4Identity(sp28);
        sp58[0] = *(f32 *)(arg0 + 0x7E8);
        sp58[1] = *(f32 *)(arg0 + 0x7EC);
        sp58[2] = *(f32 *)(arg0 + 0x7F0);
        temp_v1_2 = *(u8 **)(arg0 + 0xC);
        temp_v1 = *(void **)(temp_v1_2 + 0xD8);
        ((void (*)(void *, void *, void *))(*(s32 *)((u8 *)temp_v1 + 0xAC)))(*(s16 *)((u8 *)temp_v1 + 0xA8) + temp_v1_2, sp28, arg0);
    }
    if (var_t0 == 4) {
        *(s32 *)(arg0 + 0x7E4) = 1;
        *(f32 *)(arg0 + 0x8D8) = *(f32 *)(arg0 + 0x7F4);
        *(f32 *)(arg0 + 0x8DC) = *(f32 *)(arg0 + 0x7F8);
        *(f32 *)(arg0 + 0x8E0) = *(f32 *)(arg0 + 0x7FC);
        *(f32 *)(arg0 + 0x8E4) = *(f32 *)(arg0 + 0x87C);
        *(f32 *)(arg0 + 0x8E8) = *(f32 *)(arg0 + 0x8AC);
    }
}
