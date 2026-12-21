s32 uvDobjFreeId(s32);

/* Deactivates the object: clears its active flag, stops its anim sub-object, and frees its dobj id if one is set. */ void deactivateObjDobj(s8 *obj) {
    void *anim = *(void **)(obj + 0xB4);
    obj[0] = 0;
    ((void (*)(s8 *, f32))(*(s32 **)((s8 *)anim + 0x54)))(*(s16 *)((s8 *)anim + 0x50) + obj + 4, 0.0f);
    {
        s32 dobjId = *(s32 *)(obj + 0x1E4);
        if (dobjId != 0xFFFF)
            uvDobjFreeId(dobjId);
    }
}
