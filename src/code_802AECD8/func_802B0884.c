#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802E83EC();
s32 getVehicleActive();
f32 getStatCurrent();
s32 func_80318764();
s32 func_8031A2EC();
s32 func_8031A2F4();

void func_802B0884(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    int *__repair_home1 = &arg1;

    if (getStatCurrent((*__repair_home1)) <= 0.0f) {
        if (arg2 == 4) {
            if ((getVehicleActive(arg0 + 0x365C) != 0) && (func_8031A2EC((*__repair_home1)) == 0)) {
                func_802E83EC(arg0 + 0x365C);
                func_8031A2F4((*__repair_home1), 1);
            }
        } else if (arg2 == 2) {
            temp_v0 = func_80318764((*__repair_home1));
            if (temp_v0 != 0) {
                if (func_8031A2EC((*__repair_home1)) == 0) {
                    func_802E83EC(temp_v0);
                    func_8031A2F4((*__repair_home1), 1);
                }
            }
        }
    }
}

