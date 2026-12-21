#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 copy_matrix(void *, s32 *);
f32 randomUnitFloat(void);
s32 setObjScale(s32, f32);
s32 func_802AA268(s32, s32 *, s32, s32);
s32 math_mtx4Identity(s32 *);
extern s32 gSlotBase;

/* Per-frame update for a timed effect: copies its world matrix, fires a burst when its timer is in the window, fades alpha once the timer passes 5, and returns 0 once the timer passes 7. */ u8 func_802E88D8(u8 *effect, s32 unusedArg1, f32 frameStep) {
    
    f32 worldMtx[16];
    u8 stillActive;
    
    s32 *objPtr;
    s32 burstHandle;

    stillActive = 1;
    {
        s32 *vtbl = *(s32 **)((s8 *)*(s32 **)effect + 0x1A0);
        objPtr = *(s32 **)effect;
        (*(void (**)(void *, void *))((s8 *)vtbl + 0x64))((s8 *)objPtr + *(s16 *)((s8 *)vtbl + 0x60), worldMtx);
    }
    copy_matrix(effect + 0xC, (s32 *)worldMtx);
    effect[0xB4] = 1;
    do { if (*(f32 *)(effect + 0xF8) <= 5.0f && effect[0x104] != 0 && *(f32 *)(effect + 0x100) <= *(f32 *)(effect + 0xF8)) {
      f32 burstDelay;
      f32 localMtx[16];
      s32 burstSfxId;
        *(f32 *)(effect + 0x100) = *(f32 *)(effect + 0xF8) + (randomUnitFloat() * 1.5f);
        burstSfxId = gSlotBase;
        burstDelay = (randomUnitFloat() * 5.0f) + 3.5f;
        math_mtx4Identity((s32 *)localMtx);
        localMtx[12] = worldMtx[12];
        localMtx[13] = worldMtx[13];
        localMtx[14] = worldMtx[14];
        burstHandle = func_802AA268(burstSfxId, (s32 *)worldMtx, 0, 0x3F666666);
        do { if (burstHandle != 0) {
            setObjScale(burstHandle, burstDelay);
        } } while (0);
    } } while (0);
join_0:
    if (*(f32 *)(effect + 0xF8) >= 5.0f) {
        *(f32 *)(effect + 0xFC) = *(f32 *)(effect + 0xFC) - (*(f32 *)(effect + 0xFC) * frameStep);
        *(s16 *)(effect + 0x84) = (s16)(s32)(*(f32 *)(effect + 0xFC) * 255.0f);
    }
    if (*(f32 *)(effect + 0xF8) > 7.0f) {
        stillActive = 0;
        objPtr = *(s32 **)(effect + 0xB8);
        (*(void (**)(void *, f32))((s8 *)objPtr + 0x54))((s8 *)effect + 8 + *(s16 *)((s8 *)objPtr + 0x50), 0.0f);
    }
    *(f32 *)(effect + 0xF8) = *(f32 *)(effect + 0xF8) + frameStep;
    return stillActive;
    do { burstHandle = 0; } while (0); if (burstHandle) goto join_0;
}

