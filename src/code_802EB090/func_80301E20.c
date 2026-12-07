#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80302074(s32);
s32 func_80302B48(void);
struct __rows_arg0_20 { struct { f32 m0; char p4[0x1c]; } e[1]; };
s32 func_80301E20(s32 arg0, void *arg1)
{
    u8 t;
    t = *((u8 *)arg1 + 4);
    if (t == 0xFF) {
        return 0;
    }
    if (t >= 0x80) {
        func_80302B48();
        func_80302074(arg0);
        return 0;
    }
    if (*(f32 *)arg1 == (((struct __rows_arg0_20 *)arg0)->e[t].m0)) {
        return 1;
    }
    return 0;
}
