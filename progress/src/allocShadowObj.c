void *systemHeapMalloc(s32);
s32 allocVehiclePart(void *);
extern s32 sShadowObjVtbl;

/* Uses obj if given, otherwise allocates a 176-byte shadow object; runs allocVehiclePart on it,
 * sets its vtable at +0xAC to sShadowObjVtbl and returns it. */
void *allocShadowObj(void *obj) {
    if ((obj != 0) || (obj = systemHeapMalloc(176))) {
        allocVehiclePart(obj);
        *(s32 **)((char *)obj + 172) = &sShadowObjVtbl;
    }
    return obj;
}
