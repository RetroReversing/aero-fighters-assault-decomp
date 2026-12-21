extern s32 gVehicleManager;
extern f32 D_8033F27C;
extern f32 D_8033F280;
f32 scaleByLevelGap(void *a, f32 b, f32 c, f32 d);
s32 applyEntityProps(s32, s32, s32, s32);
s32 uvDobjGetPosm(s32, s32, void *);
s32 clearEntityFlags(s32, s32);
s32 scaleMatrix(void *, f32, f32, f32);
s32 seedSlotVelocities(s32, f32);
s32 setSlotColors(s32, f32, f32, f32, f32, f32, f32);
s32 spawnBlastIfClear(s32, void *);
s32 initNamedSlotPool(s32, void *);
s32 releaseObjectSlots(s32, s32, s32);

/* Applies one frame of damage to an object: sub-object hits drain their health with the level-gap scale and explode when empty; the object's own health at +0x4C is then drained and it switches to state 2 when it reaches 2.0. Returns the pending id stored at offset 0 when it dies, else 0. */ s32 updateObjDamage(u8 *obj, f32 dt, f32 scale, s32 hitMode)
{
    s32 hitSubObj;
    s32 i;
    u8 *subObj;
    s32 hitId;
    s32 deadId;
    f32 damageTotal;
    f32 posm[4][4];
    s32 poolId;
    f32 scaledDamage;
    f32 blastMtx[4][4];
    s32 pad1;
    s32 pad2;
    s32 pad3;

    hitSubObj = 0;
    hitId = *(s32 *)(obj + 0xAC4) & 0xFFFFFF;
    deadId = 0;
    damageTotal = 0.0f;
    for (i = 0, subObj = obj; i < 0x14; i += 4, subObj += 4)
    {
        if (hitId == *(s32 *)(subObj + 0x2A4))
        {
            hitSubObj = 1;
            scaledDamage = scaleByLevelGap(obj, 5.0f, scale, dt);
            damageTotal = scaledDamage;
            if (*(f32 *)(subObj + 0x2B8) > 0.0f)
            {
                *(f32 *)(subObj + 0x2B8) = *(f32 *)(subObj + 0x2B8) - scaledDamage;
                if (*(f32 *)(subObj + 0x2B8) <= 0.0f)
                {
                    *(f32 *)(subObj + 0x2B8) = 0.0f;
                    releaseObjectSlots(gVehicleManager, *(s32 *)(subObj + 0xAB0), 1);
                    uvDobjGetPosm(*(s32 *)(subObj + 0x2A4), 0, posm);
                    poolId = initNamedSlotPool(gVehicleManager, posm);
                    if (poolId != 0)
                    {
                        seedSlotVelocities(poolId, 30.0f);
                        setSlotColors(poolId, 1.0f, 1.0f, 0.5f, D_8033F27C, D_8033F280, 0.0f);
                    }
                    applyEntityProps(*(s32 *)(subObj + 0x2A4), 2, 2, 0);
                    applyEntityProps(*(s32 *)(subObj + 0x2A4), 3, 1, 0);
                }
            }
        }
    }
    if (hitSubObj == 0)
    {
        for (i = 0, subObj = obj; i < 0xC; i += 4, subObj += 4)
        {
            if (hitId == *(s32 *)(subObj + 0x28C))
            {
                hitSubObj = 1;
                scaledDamage = scaleByLevelGap(obj, 3.0f, scale, dt);
                damageTotal = scaledDamage;
                if (*(f32 *)(subObj + 0x298) > 0.0f)
                {
                    *(f32 *)(subObj + 0x298) = *(f32 *)(subObj + 0x298) - scaledDamage;
                    if (*(f32 *)(subObj + 0x298) <= 0.0f)
                    {
                        *(f32 *)(subObj + 0x298) = 0.0f;
                        uvDobjGetPosm(*(s32 *)(subObj + 0x28C), 0, blastMtx);
                        scaleMatrix(blastMtx, 40.0f, 40.0f, 40.0f);
                        spawnBlastIfClear(gVehicleManager, blastMtx);
                        applyEntityProps(*(s32 *)(subObj + 0x28C), 2, 2, 0);
                        applyEntityProps(*(s32 *)(subObj + 0x28C), 3, 1, 0);
                    }
                }
            }
        }
    }
    if (hitSubObj == 0 && hitId == *(s32 *)(obj + 4))
    {
        damageTotal = scaleByLevelGap(obj, *(f32 *)(obj + 0x44), scale, dt);
    }
    *(f32 *)(obj + 0x4C) = *(f32 *)(obj + 0x4C) - damageTotal;
    if (*(f32 *)(obj + 0x4C) < 2.0f)
    {
        *(f32 *)(obj + 0x4C) = 2.0f;
        if (*(u8 *)(obj + 0xE18) != 2)
        {
            *(u8 *)(obj + 0xE18) = 2;
            *(f32 *)(obj + 0xACC) = 0.0f;
            clearEntityFlags(*(s32 *)(obj + 0x284), 2);
            *(s8 *)(obj + 0xE20) = 1;
            deadId = *(s32 *)obj;
            *(s32 *)obj = 0;
        }
    }
    return deadId;
}
