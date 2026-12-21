#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *getAuxSlot(s32, s32);
s32 setSlotPoolEntry(s32, s32, void *);
s32 setSubObjectLink(void *);
void setObjFlags(void *, s32);
void func_80311B70(void *, s32);

/* Sets up the aux slot and sub-object of an enemy object: sets its flags, links it and registers it in the slot pool. */
void func_80312410(void *obj) {
    void *aux;
    void *slot;

    slot = getAuxSlot(*(s32 *)((s8 *)obj + 0x14), 1);
    aux = slot;
    setObjFlags(slot, -1);
    *(s32 *)((s8 *)aux + 0x78) = (s32) (*(s32 *)((s8 *)aux + 0x78) & 0xFFFF7FE7);
    setSubObjectLink(aux);
    slot = (u8 *)obj + 0x70;
    aux = slot;
    func_80311B70(slot, *(s32 *)((s8 *)obj + 0x3F8));
    setSlotPoolEntry(*(s32 *)((s8 *)obj + 0x14), 0, slot);
    *(s16 *)((s8 *)obj + 0x400) = 0;
}

