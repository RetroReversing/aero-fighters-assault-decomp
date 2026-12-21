s32 updateObjectBursts(void *, f32, f32, s32 *, f32);
s32 actorDispatchMode(void *, f32, f32);
s32 setSubObjMatrix(void *, s32 *);
s32 concatDobjPosmRange(void *, s32 *, s32, s32);

typedef struct {
    s32 v[3];
} Int3;

extern Int3 D_8032B6AC;

/* Updates the actor's sub-objects for its current (0xDB8, 0xDB9) state pair; does nothing while the 0xDBB flag is set. */ void updateActorStateSubObjects(u8 *actor, f32 frames, f32 unused2) {
    s32 idx;

    if (actor[0xDBB] == 0) {
        if ((actor[0xDB8] == 1 && actor[0xDB9] == 0) || (actor[0xDB8] == 3 && actor[0xDB9] == 1)) {
            s32 actorMtx[16];
            s32 *vtbl = *(s32 **)(actor + 0x1A0);
            (*(void (**)(void *, s32 *))((u8 *)vtbl + 0x64))(actor + *(s16 *)((u8 *)vtbl + 0x60), actorMtx);
            updateObjectBursts(actor + 0x2AC, frames, unused2, actorMtx, 0.0f);
            actorDispatchMode(actor + 0x2AC, frames, unused2);
        }
        if (actor[0xDB8] == 1 && actor[0xDB9] == 2) {
            s32 subMtx[16];
            (*(void (**)(void *, s32 *))((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x64))(actor + *(s16 *)((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x60), subMtx);
            updateObjectBursts(actor + 0x768, frames, unused2, subMtx, 0.0f);
            actorDispatchMode(actor + 0x768, frames, unused2);
        }
        if (actor[0xDB8] == 2 && actor[0xDB9] == 4) {
            s32 loopMtx[16];
            (*(void (**)(void *, s32 *))((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x64))(actor + *(s16 *)((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x60), loopMtx);
            for (idx = 0; idx != 3; idx++) {
                s32 loopPartMtx[16];
                concatDobjPosmRange(actor, loopPartMtx, idx * 2 + 2, 2);
                setSubObjMatrix(actor + 0x768 + idx * 0x194, loopPartMtx);
                updateObjectBursts(actor + 0x768 + idx * 0x194, frames, unused2, loopMtx, 0.0f);
                actorDispatchMode(actor + 0x768 + idx * 0x194, frames, unused2);
            }
        }
        if (actor[0xDB8] == 2 && actor[0xDB9] == 1) {
            s32 partMtx[16];
            s32 tableMtx[16];
            Int3 slots;
            slots = D_8032B6AC;
            (*(void (**)(void *, s32 *))((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x64))(actor + *(s16 *)((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x60), tableMtx);
            for (idx = 0; idx < 3; idx++) {
                concatDobjPosmRange(actor, partMtx, slots.v[idx], 4);
                setSubObjMatrix(actor + 0x2AC + idx * 0x194, partMtx);
                updateObjectBursts(actor + 0x2AC + idx * 0x194, frames, unused2, tableMtx, 0.0f);
                actorDispatchMode(actor + 0x2AC + idx * 0x194, frames, unused2);
            }
        }
        if (actor[0xDB8] == 3 && actor[0xDB9] == 3) {
            s32 rootMtx[16];
            (*(void (**)(void *, s32 *))((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x64))(actor + *(s16 *)((u8 *)(*(s32 **)(actor + 0x1A0)) + 0x60), rootMtx);
            updateObjectBursts(actor + 0xC24, frames, unused2, rootMtx, 0.0f);
            actorDispatchMode(actor + 0xC24, frames, unused2);
        }
    }
}
