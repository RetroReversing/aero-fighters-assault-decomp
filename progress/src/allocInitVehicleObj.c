extern s32 D_80341000;

s32 initObjectBase(void *obj);
void *systemHeapMalloc(s32 size);
s32 initActorSubObject(void *sub);
s32 allocSubObjectDefaults(void *sub);

/* Initializes a vehicle object (0x558 bytes): uses obj when given, otherwise allocates one. Sets the vehicle vtable and initializes its sub-objects. Returns obj, or NULL if allocation failed. */
void *allocInitVehicleObj(void *obj)
{
    if ((obj != NULL) || ((obj = systemHeapMalloc(0x558)) != NULL)) {
        initObjectBase(obj);
        *((s32 **)((s8 *)obj + 0x1A0)) = &D_80341000;
        initActorSubObject((s8 *)obj + 0x1A4);
        allocSubObjectDefaults((s8 *)obj + 0x368);
        allocSubObjectDefaults((s8 *)obj + 0x458);
    }
    return obj;
}
