void *SystemHeap_Malloc(s32);
s32 allocVehiclePart(void *);
extern s32 gShadowObjVtable;

/* Uses obj if given, otherwise allocates a 176-byte shadow object; runs allocVehiclePart on it,
 * sets its vtable at +0xAC to gShadowObjVtable and returns it. */
void *allocShadowObj(void *obj) {
    if ((obj != 0) || (obj = SystemHeap_Malloc(176))) {
        allocVehiclePart(obj);
        *(s32 **)((char *)obj + 172) = &gShadowObjVtable;
    }
    return obj;
}
