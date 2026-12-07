s32 func_803084B0(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
s32 func_802AB22C(s32, void *);
s32 func_80318C1C(void *, f32);
s32 func_80318D84(void *, s32, s32, s32);
s32 func_80318E74(void *, s32);
s32 func_80318E7C(void *, s32);
s32 func_80318E84(void *, s32);
s32 func_80318E94(void *, s32);
extern s32 D_80324474[];
extern f32 D_8034020C;
extern f32 D_80340210;
extern f32 D_80340214;
extern f32 D_80340218;
extern f32 D_8034021C;

s32 func_8029997C(u8 *arg0) {
    s32 sp74[9];
    s32 var_s4;
    u8 *var_s1;
    u8 *var_s2;
    void *temp_s0;
    s32 temp;

    *(s32 *)(arg0 + 0x3FF4) = func_803084B0(arg0, 6, 1, 4, 2, 2, 2, D_8034020C, 0.0f, D_80340210, 90.0f);
    *(s32 *)(arg0 + 0x3FF8) = func_803084B0(arg0, 8, 1, 4, 2, 2, 2, D_80340214, 0.0f, 600.0f, 90.0f);
    *(s32 *)(arg0 + 0x3FFC) = func_803084B0(arg0, 7, 1, 4, 2, 2, 2, 4000.0f, 0.0f, D_80340218, 90.0f);
    *(s32 *)(arg0 + 0x4000) = func_803084B0(arg0, 9, 1, 4, 2, 2, 2, D_8034021C, 0.0f, 680.0f, 90.0f);
    for (var_s4 = 0; var_s4 < 9; var_s4++) {
        temp = D_80324474[var_s4];
        sp74[var_s4] = temp;
    }
    var_s4 = 0;
    do {
        temp_s0 = *(void **)(((u8 *) (arg0) + var_s4 * 0x152C) + 0x210);
        ((void (*)(void *, s32, s32))(*(s32 *)((u8 *)temp_s0 + 0x74)))(((u8 *) (arg0) + var_s4 * 0x152C) + 0x70 + *(s16 *)((u8 *)temp_s0 + 0x70), var_s4 + 0xE, 0);
        temp_s0 = *(void **)(((u8 *) (arg0) + var_s4 * 0x152C) + 0x210);
        ((void (*)(void *, s32))(*(s32 *)((u8 *)temp_s0 + 0xAC)))(((u8 *) (arg0) + var_s4 * 0x152C) + 0x70 + *(s16 *)((u8 *)temp_s0 + 0xA8), 1);
        temp_s0 = *(void **)(((u8 *) (arg0) + var_s4 * 0x152C) + 0x210);
        ((void (*)(void *, s32))(*(s32 *)((u8 *)temp_s0 + 0xB4)))(((u8 *) (arg0) + var_s4 * 0x152C) + 0x70 + *(s16 *)((u8 *)temp_s0 + 0xB0), 1);
        func_80318E74(((u8 *) (arg0 + 0x70) + var_s4 * 0x152C), 4);
        func_80318E7C(((u8 *) (arg0 + 0x70) + var_s4 * 0x152C), 2);
        func_80318E84(((u8 *) (arg0 + 0x70) + var_s4 * 0x152C), 2);
        func_80318E94(((u8 *) (arg0 + 0x70) + var_s4 * 0x152C), 2);
        func_80318D84(((u8 *) (arg0 + 0x70) + var_s4 * 0x152C), sp74[var_s4 * 3], sp74[var_s4 * 3 + 1], sp74[var_s4 * 3 + 2]);
        func_80318C1C(((u8 *) (arg0 + 0x70) + var_s4 * 0x152C), 90.0f);
        func_802AB22C(*(s32 *)(arg0 + 0x14), ((u8 *) (arg0 + 0x70) + var_s4 * 0x152C));
        var_s4 += 1;
    } while (var_s4 != 3);
    return 1;
}
