#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
struct Vehicle {
    u8 pad[0x77C];
    u8 flag;
    u8 isSet() { return flag; }
};

extern "C" u8 func_802E4544(Vehicle *v) {
    return !v->isSet();
}

