#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *func_802A3610(void *, void *, s32, void *, void *);
void updateStatFade(void *, s32);
extern s32 sWeaponNameTable;

/* Returns NULL if an active weapon object with weaponId already exists; otherwise takes a free slot from the state's pool (sWeaponNameTable gives the debug name), starts its fade, marks it active and runs its init callback. */ void *func_802AB150(void *state, s32 weaponId) {
    s32 i;
    void *obj;

    i = 0;
    if ((*(u8 *)((s8 *)state + 0x67BC)) > 0) {
        u8 *slotPtr = (u8 *)state;
        for (;;) {
            void *slotObj;
            slotObj = *(void **)(slotPtr + 0x67AC);
            i += 1;
            if ((*(void **)(slotPtr + 0x67AC)) != NULL && *(u8 *)((s8 *)slotObj + 4) == 1 && *(s32 *)slotObj == weaponId) {
                return NULL;
            }
            slotPtr += 4;
            if (i < (*(u8 *)((s8 *)state + 0x67BC))) {
                continue;
            }
            break;
        }
    }
    obj = func_802A3610((s8 *)state + 0x67AC, (s8 *)state + 0x67BC, 4, (s8 *)state + 0x67BD, &sWeaponNameTable);
    if (obj != NULL) {
        updateStatFade(obj, weaponId);
        *(u8 *)((s8 *)obj + 4) = 1;
        ((void (*)(void *))(*(s32 **)((s8 *)obj + 0xB8))[0x4C / 4])((s8 *)obj + 8 + *(s16 *)((s8 *)*(void **)((s8 *)obj + 0xB8) + 0x48));
    }
    return obj;
}

