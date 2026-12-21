#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x6D0];
    u8 unk6D0[0x32AC - 0x6D0];
    f32 unk32AC;
    u8 pad32B0[0x4DD4 - 0x32B0];
    f32 mtx1[16];
    u8 pad4E14[0x65B8 - 0x4E14];
    f32 mtx2[16];
} Inner;

typedef struct {
    u8 pad0[0x14];
    Inner *unk14;
    u8 pad18[0x74 - 0x18];
    void *unk74;
    void *unk78;
} Outer;

void setChanRecordState(s32, s32);
void setupStageSlot(s8 *, s32, s32);
u8 getVehicleActive(void *);
f32 getStatCurrent(void *);
f32 getStatMax(void *);
void math_mtx4Identity(float *);
s32 setupStageViewport(s8 *);
s32 mtxRotateAxis(s8 *, s32, s32);
s32 func_802F71A0(s8 *, s32);

/* Updates a twin mount each frame: starts whichever side is not yet active, or once the timer is in range, picks the animation for the side with the smaller ratio. */ s32 func_80294BC0(Outer *mount, f32 time, s32 arg2) {
    Outer *mountCopy;
    f32 timeCopy;
    f32 ratioA;
    f32 ratioB;
    f32 denom;

    mountCopy = mount;
    timeCopy = time;
    if (getVehicleActive(mountCopy->unk74) == 0) {
        func_802F71A0((s8 *)mountCopy->unk14 + 0x6D0, 0);
        math_mtx4Identity(mountCopy->unk14->mtx2);
        mtxRotateAxis((s8 *)mountCopy->unk14->mtx2, 0x4096CBE8, 0x7A);
        mountCopy->unk14->mtx2[12] = -1000.0f;
        mountCopy->unk14->mtx2[13] = 0.0f;
        mountCopy->unk14->mtx2[14] = 400.0f;
        setupStageSlot((s8 *)mountCopy->unk14, 6, (s32)mountCopy->unk14->mtx2);
        setChanRecordState(1, 0);
        setupStageViewport((s8 *)mountCopy->unk14);
    } else if (getVehicleActive(mountCopy->unk78) == 0) {
        func_802F71A0((s8 *)mountCopy->unk14 + 0x6D0, 0);
        math_mtx4Identity(mountCopy->unk14->mtx1);
        mtxRotateAxis((s8 *)mountCopy->unk14->mtx1, 0x4096CBE8, 0x7A);
        mountCopy->unk14->mtx1[12] = -1000.0f;
        mountCopy->unk14->mtx1[13] = 0.0f;
        mountCopy->unk14->mtx1[14] = 400.0f;
        setupStageSlot((s8 *)mountCopy->unk14, 7, (s32)mountCopy->unk14->mtx1);
        setChanRecordState(1, 0);
        setupStageViewport((s8 *)mountCopy->unk14);
    } else {
        Inner *inner = mountCopy->unk14;
        if (((inner->unk32AC - 1.0f) <= timeCopy) && (mountCopy->unk14->unk32AC < 1000.0f)) {
            denom = getStatMax(mountCopy->unk74);
            ratioA = getStatCurrent(mountCopy->unk74) / denom;
            denom = getStatMax(mountCopy->unk78);
            ratioB = getStatCurrent(mountCopy->unk78) / denom;
            func_802F71A0((s8 *)mountCopy->unk14 + 0x6D0, 0);
            if (ratioB < ratioA) {
                setupStageSlot((s8 *)mountCopy->unk14, 7, (s32)mountCopy->unk14->mtx1);
                setChanRecordState(1, 0);
            } else if (ratioA < ratioB) {
                setupStageSlot((s8 *)mountCopy->unk14, 6, (s32)mountCopy->unk14->mtx2);
            } else {
                setupStageSlot((s8 *)mountCopy->unk14, 8, (s32)mountCopy->unk14->mtx1);
            }
        }
    }
    return 1;
}

