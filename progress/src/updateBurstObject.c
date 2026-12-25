s32 updateObjectBursts(void *, s32, s32, s32 *, f32);
s32 actorDispatchMode(void *, s32, s32);

/* Reads this object's pose state through its vtable, then, for type 0x18 objects, updates and dispatches the burst sub-object at +0x2B4. */ void updateBurstObject(void *obj, s32 arg1, s32 arg2) {
    void *vtbl;
    
    s32 burstState[15];
    void *burstSub;

    vtbl = *(void **)((u8 *)obj + 0x1A0);
    (*(s32 (**)(void *, s32 *))((u8 *)vtbl + 0x64))(
        (u8 *)obj + *(s16 *)((u8 *)vtbl + 0x60), burstState);
    if (*(s32 *)((u8 *)obj + 0x18) == 0x18) {
        burstSub = (u8 *)obj + 0x2B4;
        updateObjectBursts(burstSub, arg1, *(s32 *)&arg2, burstState, 0.0f);
        actorDispatchMode(burstSub, arg1, *(s32 *)&arg2);
    }
}
