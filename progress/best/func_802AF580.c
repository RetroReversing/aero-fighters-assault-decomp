s32 func_80213490(s32, s32, s32, s32, f32, s32 *, s32 *, s32 *);
s32 func_80213BA8(s32, s32, s32, s32, f32, s32 *, s32 *, s32 *);
s32 func_80214E7C(f32, f32, s32, s32, s32 *, s32 *, s32 *);
s32 func_802A93AC(void *, s32, s32, s32, f32, s32, s32);
s32 func_802A9928(void *, s32, s32, void *, s32, s32);
f32 func_802CF8D4(void *, void *);
s32 func_803034F8(void *);
s32 func_80308728(s32);
void *func_80318350(void *);
void math_mtx4Identity(void *);
extern u8 D_8032AA80;

s32 func_802AF580(u8 *arg0, void *arg1, f32 arg2, s32 arg3, f32 arg4, s32 arg5, u8 arg6) {
    s32 sp80;
    s32 sp84;
    s32 sp8C;
    s32 sp88;
    
    s32 var_s1;
    s32 temp_v0;
s32 __repair_phase_temp_v0;
    
    
    u8 *temp_v0_4;
    

    var_s1 = 0;
    temp_v0 = func_80308728(*(s32 *)(arg0 + 0x65FC));
    do { do { sp80 = temp_v0; } while (0); } while (0);
    if (temp_v0 != -1) {
        __repair_phase_temp_v0 = func_80213BA8(func_80308728(*(s32 *)(arg0 + 0x65FC)), *(s32 *)((u8 *)arg1 + 0x30), *(s32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0x38), arg2, &sp8C, &sp88, &sp84);
        if (__repair_phase_temp_v0 > 0) {
            var_s1 = func_802A9928(arg0, __repair_phase_temp_v0, sp8C, arg1, arg5, (s32) arg6);
        }
    }
    __repair_phase_temp_v0 = func_80214E7C(*(f32 *)((u8 *)arg1 + 0x30), *(f32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0x38), *(s32 *)&arg2, &sp8C, &sp88, &sp84);
    if (__repair_phase_temp_v0 > 0) {
        var_s1 = func_802A93AC(arg0, __repair_phase_temp_v0, sp8C, arg3, arg4, arg5, (s32) arg6);
    }
    if ((var_s1 == 0) && (D_8032AA80 == 7)) {
        var_s1 = func_80213490(sp80, *(s32 *)((u8 *)arg1 + 0x30), *(s32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0x38), arg2, &sp8C, &sp88, &sp84);
    }
    if ((arg5 == 4) && (var_s1 != 0) && (var_s1 != 1) && (var_s1 != 5)) {
      f32 sp38[16];
        math_mtx4Identity(sp38);
        temp_v0_4 = func_80318350(arg0 + 0x365C);
        { void *temp_v1; temp_v1 = *(void **)(temp_v0_4 + 0xD8);
        (*(void (**)(void *, void *))(*(u8 **)((u8 *)temp_v1 + 0x14)))(temp_v0_4 + *(s16 *)((u8 *)temp_v1 + 0x10), sp38); }
        if (func_802CF8D4(arg1, sp38) > 1000.0f) {
            func_803034F8(arg0 + 0x3230);
        }
    }
    return var_s1;
}
