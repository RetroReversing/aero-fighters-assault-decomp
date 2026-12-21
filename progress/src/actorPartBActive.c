s32 func_803034F8(void *);

s32 actorPartBActive(u8 *arg0) {
    s32 temp_t6;
    s32 var_v1;

    var_v1 = arg0[0x968];
    var_v1 = var_v1 != 0;
    if (var_v1 != 0) {
        var_v1 = func_803034F8(arg0 + 0xB3C) != 0;
    }
    return var_v1 & 0xFF;
}
