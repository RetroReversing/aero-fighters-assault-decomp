#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void setObjSoundState(void *, u8);
void func_802956FC(void *arg0, u8 arg1) {
    u8 t;
    s16 temp_v0;

    setObjSoundState(arg0, arg1);
    if (arg1 != 0) {
        if (arg1 != 1) {
        }
    } else {
        temp_v0 = *(s16 *)((s8 *)arg0 + 0x80);
        switch (temp_v0) {
        case 1:
            func_80287C54(*(s32 *)((s8 *)arg0 + 0xF0), 0, arg0);
            break;
        case 2:
            uvDobjFreeId(*(s32 *)((s8 *)arg0 + 4));
            *(s32 *)((s8 *)arg0 + 4) = 0xFFFF;
            break;
        }
    }
}
