s32 uvDobjSetFlags(s32, s32);
s32 getObjField0C0(void *);
void setObjField0C0(void *, s32);

/* Refreshes the actor's sampled position values from its owner, then updates its animation flags and state for the current actor type (types 22 and 40), using animTime wrapped to a 60-unit cycle. */ void updateActorAnimState(s8 *actor, f32 animTime, s32 unused) {
    s8 *obj;
    s8 * owner;
    s8 *ownerVtbl;
    f32 cycleTime;

    owner = *(s8 **)(actor + 0xC);
    ownerVtbl = *(s8 **)(owner + 0xD8);
    *(f32 *)(actor + 0xAC) = (*(f32 (**)(s8 *))(ownerVtbl + 0x3C))((s8 *)(*(s16 *)(ownerVtbl + 0x38) + (s32)owner));
    obj = *(s8 **)(actor + 0xC);
    ownerVtbl = *(s8 **)(obj + 0xD8);
    *(f32 *)(actor + 0xB4) = (*(f32 (**)(s8 *))(ownerVtbl + 0x4C))((s8 *)(*(s16 *)(ownerVtbl + 0x48) + (s32)obj));
    obj = *(s8 **)(actor + 0xC);
    ownerVtbl = *(s8 **)(obj + 0xD8);
    *(f32 *)(actor + 0xB0) = (*(f32 (**)(s8 *))(ownerVtbl + 0x44))((s8 *)(*(s16 *)(ownerVtbl + 0x40) + (s32)obj));
    switch (*(s32 *)(actor + 0x18)) {
    case 40:
        if (getObjField0C0(*(void **)(actor + 0xC)) == 1) {
            setObjField0C0(*(void **)(actor + 0xC), 4);
        }
        return;
    case 22:
        if (getObjField0C0(*(void **)(actor + 0xC)) == 1) {
            if (*(u8 *)(actor + 0x2EC) != 0) {
                uvDobjSetFlags(*(s32 *)(actor + 4), 3);
                *(u8 *)(actor + 0x2EC) = 0;
            }
            cycleTime = animTime;
            if (cycleTime > 60.0f) {
                do {
                    cycleTime -= 60.0f;
                } while (cycleTime > 60.0f);
            }
            if (cycleTime < 2.0f) {
                setObjField0C0(*(void **)(actor + 0xC), 3);
            }
        } else if (*(u8 *)(actor + 0x2EC) == 0) {
            uvDobjSetFlags(*(s32 *)(actor + 4), 3);
            *(u8 *)(actor + 0x2EC) = 1;
        }
        if (getObjField0C0(*(void **)(actor + 0xC)) == 0) {
            cycleTime = animTime;
            if (cycleTime > 60.0f) {
                do {
                    cycleTime -= 60.0f;
                } while (cycleTime > 60.0f);
            }
            if ((cycleTime > 7.0f) && (cycleTime < 30.0f)) {
                setObjField0C0(*(void **)(actor + 0xC), 2);
            }
        }
        break;
    }
}
