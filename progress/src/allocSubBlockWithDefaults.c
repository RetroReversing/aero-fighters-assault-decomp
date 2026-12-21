void allocShadowObj(s32);
void allocSubObjectDefaults(s32);
void *SystemHeap_Malloc(s32);

/* Allocates a 0x640-byte sub-object block if none is given, then initializes its three embedded sub-objects at +0x364, +0x458 and +0x548. */ void *allocSubBlockWithDefaults(void *block)
{
    if ((block != NULL) || ((block = SystemHeap_Malloc(0x640)) != NULL)) {
        allocShadowObj((s32)block + 0x364);
        allocSubObjectDefaults((s32)block + 0x458);
        allocSubObjectDefaults((s32)block + 0x548);
    }
    return block;
}
