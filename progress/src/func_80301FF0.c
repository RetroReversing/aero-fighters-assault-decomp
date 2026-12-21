s32 func_80201448(s32);
s32 releaseEmitter(s32);
s32 func_80301C20(s32, s32);

void func_80301FF0(s32 arg0) {
    s32 var_s0;
    s32 temp_t8;
    var_s0 = 0;
    do {
        if (0.0f <= *(f32 *)((s8 *)arg0 + (var_s0 * 32))) {
            releaseEmitter(var_s0);
            func_80201448(var_s0);
        }
        func_80301C20(arg0, var_s0);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 0xFF);
}
