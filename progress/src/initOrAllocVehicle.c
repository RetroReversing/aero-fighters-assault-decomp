void *SystemHeap_Malloc(s32);
s32 initObjectBase(void *);
s32 initSubPartObj(void *);
s32 systemHeapForEachBlock(void *, s32, s32, s32 (*)(void *));
s32 ensureSubObjectSlot(void *);
s32 initSubObjectSlot(void *);
extern s32 D_8033F140;

/* Allocates a vehicle object (0xE24 bytes) if none is given, sets up its base, vtable pointer, sub-objects and default fields, and returns it. */ void *initOrAllocVehicle(void *vehicle) {
    if ((vehicle != NULL) || ((vehicle = SystemHeap_Malloc(0xE24)) != NULL)) {
        initObjectBase(vehicle);
        *(s32 *)((s8 *)vehicle + 0x1A0) = (s32)&D_8033F140;
        initSubPartObj((s8 *)vehicle + 0x1A4);
        systemHeapForEachBlock((s8 *)vehicle + 0x2CC, 5, 0x194, &initSubObjectSlot);
        ensureSubObjectSlot((s8 *)vehicle + 0xAE4);
        initSubObjectSlot((s8 *)vehicle + 0xC84);
        *(s8 *)((s8 *)vehicle + 0xAD0) = 0x2E;
        *(s8 *)((s8 *)vehicle + 0xAD1) = 0x37;
        *(f32 *)((s8 *)vehicle + 0x288) = 0.0f;
    }
    return vehicle;
}
