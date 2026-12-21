#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 allocVehicleBaseAlt(void *);
s32 initSubObjectSlot(void *);
extern s32 D_80345FD0;

/* Allocates a 0xC5C-byte object if none is passed, sets its vtable, and initializes five sub-object slots and two state bytes. */ void *func_803056B8(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0xC5C)) != NULL)) {
        allocVehicleBaseAlt(obj);
        *(s32 *)((s8 *)obj + 0x1A0) = (s32)&D_80345FD0;
        initSubObjectSlot((s8 *)obj + 0x448);
        initSubObjectSlot((s8 *)obj + 0x5DC);
        initSubObjectSlot((s8 *)obj + 0x770);
        initSubObjectSlot((s8 *)obj + 0x904);
        initSubObjectSlot((s8 *)obj + 0xA98);
        *(s8 *)((s8 *)obj + 0xC40) = 0x37;
        *(s8 *)((s8 *)obj + 0xC41) = 0x37;
        *(s8 *)((s8 *)obj + 0xC54) = 0;
    }
    return obj;
}
