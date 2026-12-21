void func_80301C20(s32, s32);
f32 getParamTableValue(s32, s32);
u8 func_80201388(void);
f64 getTimerSeconds(s32);
s32 debugPrintf(void *, ...);
extern char D_8032A1B4[];

typedef struct {
    f32 m0; s32 m4; f32 m8; s32 mC; s32 m10; s32 m14; s32 m18; s16 m1C; u8 m1E; u8 m1F;
} Slot;
typedef struct {
    Slot slots[256]; u8 pad[0x20]; u8 m2020;
} Pool;
typedef struct {
    f32 m0; u8 m4;
} Ref;

s32 func_80301C74(Pool *arg0, Ref *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 var_s0;

    var_s0 = func_80201388();
    if (var_s0 == 0xFF) {
        if (arg0->m2020 == 0xFF) {
            return 0;
        }
        if (arg0->slots[arg0->m2020].m18 >= arg3) {
            debugPrintf(D_8032A1B4);
            return 0;
        }
        var_s0 = arg0->m2020;
    }
    func_80301C20((s32)arg0, var_s0);
    arg0->slots[var_s0].m0 = (f32)getTimerSeconds(0);
    arg0->slots[var_s0].m1C = (s16)arg2;
    arg0->slots[var_s0].m18 = arg3;
    arg0->slots[var_s0].m8 = getParamTableValue((s32)arg0, arg2);
    arg0->slots[var_s0].m14 = arg4;
    arg1->m4 = var_s0;
    arg1->m0 = arg0->slots[var_s0].m0;
    return 1;
}
