/* Calls the hook from the owner's subobject table, passing the owner's pointer plus the table's offset. */ void callOwnerSubobjectHook(s8 *self) {
    void *subobj = *(void **)((s8 *)*(void **)(self + 0x8) + 0xD8);
    void *owner = *(void **)(self + 0x8);
    ((void (*)(s8 *))(*(s32 **)((s8 *)subobj + 0x14)))(*(s16 *)((s8 *)subobj + 0x10) + (s8 *)owner);
}
