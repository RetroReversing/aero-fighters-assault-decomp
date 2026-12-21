#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void seedSlotVelocities(void *, s32);
void setSlotColors(void *, f32, f32, f32, f32, f32, f32);
extern s32 D_803246E4;
extern s32 gSlotBase;

/* Initialises the 10-entry slot pool: each slot takes the template matrix and position, then seedSlotVelocities and setSlotColors run over the whole pool. */ void func_8029EE1C(u8 *pool, u8 *templateMtx)
{
    f32 zeroF;
    s32 offset;
    u8 *slotMtx;
    u8 *slot;
    u8 *posOut;
    u8 *s2;
    u8 *templateMtxPtr;
    void (*fn)(void *, f32);
    f32 fa;
    f32 fb;
    f32 fc;

    if (D_803246E4 == 0) {
        D_803246E4 = gSlotBase;
    }
    zeroF = 0.0f;
    offset = 0;
    slot = pool;
    slotMtx = pool + 4;
    posOut = pool;
    templateMtxPtr = templateMtx;
    *(f32 *) (pool + 0x1388) = zeroF;
    do {
        s2 = *(u8 **) (slot + 0xB0);
        fn = *(void (**)(void *, f32)) (s2 + 0x1C);
        ((void (*)(void *, f32))(*(s32 *)(s2 + 0x1C)))(slot + *(s16 *) (s2 + 0x18), zeroF);
        s2 = slot;
        copy_matrix(slotMtx, templateMtxPtr);
        s2[0xAC] = 1;
        fc = *(f32 *) (templateMtxPtr + 0x30); fb = *(f32 *) (templateMtxPtr + 0x34); fa = *(f32 *) (templateMtxPtr + 0x38);
        offset += 0x1DC;
        slot += 0x1DC;
        slotMtx += 0x1DC;
        posOut += 0xC;
        *(f32 *) (posOut + 0x130C) = fa;
        *(f32 *) (posOut + 0x1308) = fb;
        *(f32 *) (posOut + 0x1304) = fc;
    } while (offset != 0x1298);
    seedSlotVelocities(pool, 0x41F00000);
    setSlotColors(pool, 1.0f, 1.0f, 0.5f, 1.0f, 0.5f, 0.5f);
}

