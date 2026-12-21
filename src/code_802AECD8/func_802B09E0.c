#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    void (*unk14)(void *, f32 *);
} VTable;

s32 func_802AEFE8(void);
f32 approxPosDistance(s32, f32 *);
void tryQueueSentence(s32);
void *getVehicleObj(s32);
s32 func_8031877C(s32);
void math_mtx4Identity(f32 *);

/* In lock mode 4, drops the lock on a target that is more than 1000 units from the source actor. */ void func_802B09E0(s32 state, s32 targetId, s32 mode, s32 srcActor) {
    s32 lockObj;
    f32 mtx[16];
    void *comp;

    lockObj = func_802AEFE8();
    if ((lockObj != 0) && (mode == 4) && (targetId != 0) && (targetId != 1) && (targetId != 5)) {
        if ((func_8031877C(lockObj) != 2) && (func_8031877C(lockObj) != 4)) {
            math_mtx4Identity(mtx);
            comp = getVehicleObj(state + 0x365C);
            (*(VTable **)((u8 *)comp + 0xD8))->unk14((u8 *)comp + (*(VTable **)((u8 *)comp + 0xD8))->unk10, mtx);
            if (approxPosDistance(srcActor, mtx) > 1000.0f) {
                tryQueueSentence(state + 0x3230);
            }
        }
    }
}

