#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    s8 unk1;
    f32 unk4;
    f32 unk8;
} UnkRumble;

f64 getTimerSeconds(s32);
void func_8022C254(s32);

void func_802E9BFC(UnkRumble *arg0, u8 arg1, f32 arg2) {
    if (arg0[arg1].unk0 == 0) {
        arg0[arg1].unk8 = arg2;
        arg0[arg1].unk4 = (f32)getTimerSeconds(0);
        arg0[arg1].unk1 = 0;
        arg0[arg1].unk0 = 1;
        func_8022C254(arg1);
    }
}

