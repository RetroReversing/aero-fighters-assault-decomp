void *findPoolObjectByKind(void *, s32);
u8 getObjByte1C(void *);
u8 getObjByte1D(void *);
s32 getObjWord14(void *);
u8 getVehicleActive(void *);
void *getVehicleObj(void *);
void handleTargetDefeat(void *, void *, s32);
void handleVehicleEvent(void *, void *, s32);
u8 updateVehicleShiftState(void *, void *);

typedef struct { s16 adjust; s16 index; s32 (*call)(); } Method;
typedef struct { s16 adjust; s16 index; s32 (*call)(void *, u32); } OwnsMethod;
typedef struct { s16 adjust; s16 index; s32 (*call)(void *, f32, f32, s32, u8); } HitMethod;
typedef struct {
    Method pad0[17];
    OwnsMethod ownsHit;
    Method pad90[10];
    HitMethod takeHit;
} ObjVtbl;
typedef struct { Method pad0[16]; Method ownsId; } StageVtbl;
typedef struct { u8 pad0[0x1A0]; ObjVtbl *vtbl; } Obj;
typedef struct { u8 pad0[0x6C]; StageVtbl *vtbl; } Stage;
typedef struct { u8 active; u8 pad1[0x1E3]; s32 id; } Part;
typedef struct {
    u8 pad0[0x8B4];
    s32 hits[9];
    s32 misses;
    u8 pad8DC[0x365C - 0x8DC];
    Obj player;
    u8 padA[0x4E3C - 0x365C - 0x1A4];
    Obj wing;
    u8 padB[0x65FC - 0x4E3C - 0x1A4];
    Stage *stage;
    u8 padC[0x676C - 0x6600];
    Part *parts[9];
    u8 padD[0x6F00 - 0x6790];
    Obj *ally;
    u8 padE[0x6FBC - 0x6F04];
    Obj *boss;
    u8 padF[0x70F4 - 0x6FC0];
    Obj *lastHit;
} Mgr;
/* Walks a list of hit IDs and applies each hit to the first matching target (boss, ally, player, wing, enemy pool object, parts or stage), returning a code for what was hit. */ s32 processHitList(Mgr *mgr, s32 count, u32 *hits, f32 damage, f32 extra, s32 kind, u8 flags) {
    s32 hitResult;
    s32 i;
    s32 j;
    s32 part;
    Obj *hitObj;
    s32 temp;

    hitResult = 0;
    if (count != 0) {
        i = 0;
        if (count > 0) {
            do {
                if (mgr->boss != 0 && (temp = (s32) mgr->boss->vtbl, ((ObjVtbl *) temp)->ownsHit.call(((ObjVtbl *) temp)->ownsHit.adjust + (u8 *) mgr->boss, hits[i])) && getObjWord14(mgr->boss) != kind) {
                    if (damage != 0.0f) {
                        part = mgr->boss->vtbl->takeHit.call(mgr->boss->vtbl->takeHit.adjust + (u8 *) mgr->boss, damage, extra, hits[i] >> 24, flags);
                        switch (kind) {
                        case 4:
                            if (part == 0) {
                                mgr->misses++;
                            } else {
                                mgr->hits[part]++;
                            }
                            break;
                        }
                        mgr->lastHit = mgr->boss;
                    }
                    hitResult = 4;
                    goto done;
                }
                if (mgr->ally != 0 && (temp = (s32) mgr->ally->vtbl, ((ObjVtbl *) temp)->ownsHit.call(((ObjVtbl *) temp)->ownsHit.adjust + (u8 *) mgr->ally, hits[i]))) {
                    if (kind != 4 && kind != 2) {
                        if (damage != 0.0f) {
                            temp = (s32) mgr->ally->vtbl;
                            ((ObjVtbl *) temp)->takeHit.call(((ObjVtbl *) temp)->takeHit.adjust + (u8 *) mgr->ally, damage, extra, hits[i] >> 24, flags);
                        }
                        mgr->lastHit = mgr->ally;
                    }
                    hitResult = 4;
                    goto done;
                }
                if ((temp = (s32) mgr->player.vtbl, ((ObjVtbl *) temp)->ownsHit.call(((ObjVtbl *) temp)->ownsHit.adjust + (u8 *) &mgr->player, hits[i]))) {
                    if ((getObjWord14(&mgr->player) == 4 && kind != 2 && kind != 4) || (getObjWord14(&mgr->player) == 3 && kind != 1 && kind != 3)) {
                        if (damage != 0.0f) {
                            temp = (s32) mgr->player.vtbl;
                            ((ObjVtbl *) temp)->takeHit.call(((ObjVtbl *) temp)->takeHit.adjust + (u8 *) &mgr->player, damage, extra, hits[i] >> 24, flags);
                            mgr->lastHit = &mgr->player;
                        }
                        hitResult = 2;
                        goto done;
                    }
                } else {
                    hitObj = (Obj *) findPoolObjectByKind(mgr, hits[i] & 0xFFFFFF);
                    if (hitObj != 0 && ((getObjWord14(hitObj) == 2 && kind != 2 && kind != 4) || (getObjWord14(hitObj) == 1 && kind != 1 && kind != 3) || (getObjWord14(hitObj) == 5 && kind != 5))) {
                        if (damage != 0.0f) {
                            temp = (s32) hitObj->vtbl;
                            part = ((ObjVtbl *) temp)->takeHit.call(((ObjVtbl *) temp)->takeHit.adjust + (u8 *) hitObj, damage, extra, hits[i] >> 24, flags);
                            mgr->lastHit = hitObj;
                        } else {
                            part = 0;
                        }
                        if (getObjWord14(hitObj) == 1 && (kind == 2 || kind == 4)) {
                            handleVehicleEvent(mgr, hitObj, kind);
                            handleTargetDefeat(mgr, hitObj, kind);
                        }
                        switch (kind) {
                        case 4:
                            updateVehicleShiftState(mgr, hitObj);
                            switch (part) {
                            case 0:
                                break;
                            default:
                                mgr->hits[part]++;
                                break;
                            }
                            break;
                        }
                        if (getObjByte1C(getVehicleObj(hitObj)) || getObjByte1D(getVehicleObj(hitObj))) {
                            hitResult = 3;
                        } else {
                            hitResult = 2;
                        }
                        goto done;
                    }
                }
                if (getVehicleActive(&mgr->wing) && (temp = (s32) mgr->wing.vtbl, ((ObjVtbl *) temp)->ownsHit.call(((ObjVtbl *) temp)->ownsHit.adjust + (u8 *) &mgr->wing, hits[i])) && kind != 1 && kind != 3) {
                    if (damage != 0.0f) {
                        temp = (s32) mgr->wing.vtbl;
                        ((ObjVtbl *) temp)->takeHit.call(((ObjVtbl *) temp)->takeHit.adjust + (u8 *) &mgr->wing, damage, extra, hits[i] >> 24, flags);
                        mgr->lastHit = &mgr->wing;
                    }
                    hitResult = 2;
                    goto done;
                }
                for (j = 0; j < 9; j++) {
                    if (mgr->parts[j] != 0 && mgr->parts[j]->active != 0) {
                        temp = hits[i] & 0xFFFFFF;
                        if (temp != mgr->parts[j]->id) {
                            continue;
                        }
                        hitResult = 1;
                    }
                }
                if (mgr->stage->vtbl->ownsId.call(mgr->stage->vtbl->ownsId.adjust + (u8 *) mgr->stage, hits[i] & 0xFFFFFF)) {
                    hitResult = 5;
                }
                i++;
            } while (i != count);
        }
    }
done:
    return hitResult;
}
