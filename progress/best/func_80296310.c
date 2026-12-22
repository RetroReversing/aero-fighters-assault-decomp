void initDebrisObjectState(void *, s32);
void setSlotPoolEntry(void *, s32, s32);
s32 getObjSubAddr70F8(s32);
void setObjField280(void *, s32);
void setVehicleSubObjectValue(void *, f32);
void setActorFloat378(void *, f32);
void setObjFloat37C(void *, f32);
void storeMetgovPathPoint(void *, s32, f32, f32, f32);
s32 queueStageResourceList(s32);
void setObjFloat44(void *, f32);
void setObjectAngle(void *, s32);
void setObjectPosition(void *, s32, s32, s32);
void setObjBoundsRadius(void *, f32);
s32 loadLevelDs(s32);
f32 randomUnitFloat(void);
void *spawnRandomVehiclePart(void *, s32, u8);
s32 initVehicleEffectSlots(void *);
s32 addToSlotTable(void *, void *);
s32 initMetgovVehicle(void *);
f32 fastSin(f32);
s32 func_8030758C(void *);
s32 initPartObj(s32, s32, s32);
f32 scaleCoinValue(f32, s32, s32);
s32 fillTileMap(s32, s32, s32);
s32 setVehicleVelocityChecked(void *, s32);
extern s8 gCraftSideFlag;
extern f32 D_8033FD64;
extern f32 D_8033FD68[];
extern f32 D_8033FD6C;
extern f32 D_8033FD70;

s32 func_80296310(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp98[16];
    u8 sp97;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    s32 var_s3;
    s8 var_t0;
    void *temp_s0;
    void *temp_s0_3;
    void *temp_s0_5;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_v0;
    u8 *var_s1;
    u8 *var_s2;

    loadLevelDs(0x15);
    loadLevelDs(0x28);
    switch (*(u8 *)(arg0 + 0x5B40))
    {
    case 4:
        temp_s0 = arg0 + 0x70;
        func_8030758C(temp_s0);
        temp_s1 = arg0 + 0xE80;
        initMetgovVehicle(temp_s1);
        setObjField280(temp_s1, (s32) temp_s0);
        setSlotPoolEntry(*(void **)(arg0 + 0x5B34), (s32) temp_s1, (s32) temp_s0);
        storeMetgovPathPoint(temp_s0, 0, 4058.0f, -662.0f, 0.0f);
        storeMetgovPathPoint(temp_s0, 1, 3425.0f, -485.0f, 0.0f);
        storeMetgovPathPoint(temp_s0, 2, 2308.0f, -262.0f, 0.0f);
        setVehicleSubObjectValue(temp_s0, 75.0f);
        setActorFloat378(temp_s0, 0.0f);
        setObjFloat37C(temp_s0, 23.0f);
        queueStageResourceList((s32) *(void **)(arg0 + 0x5B34));
        sp97 = 2;
        initPartObj(getObjSubAddr70F8((s32) *(void **)(arg0 + 0x5B34)), 0x4096CBE8, 0);
        break;
    case 1:
        temp_fs2 = D_8033FD64;
        var_s3 = 0;
        var_s1 = arg0;
        var_s2 = arg0 + 0x2A58;
        do
        {
            temp_fs0 = ((45.0f * (f32) var_s3) + 22.5f) * D_8033FD68[0];
            temp_fs1 = (fastSin(temp_fs0 + D_8033FD6C) * temp_fs2);
            temp_fs1 += D_8033FD70;
            temp_fs0_2 = fastSin(temp_fs0) * temp_fs2;
            temp_s0_3 = *(void **)(var_s1 + 0x2BF8);
            ((void (*)(void *, s32))(*(void **)((s8 *)temp_s0_3 + 0x114)))((s8 *)var_s1 + *(s16 *)((s8 *)temp_s0_3 + 0x110) + 0x2A58, 0xAA);
            temp_s0_3 = *(void **)(var_s1 + 0x2BF8);
            ((void (*)(void *, s32))(*(void **)((s8 *)temp_s0_3 + 0xB4)))((s8 *)var_s1 + *(s16 *)((s8 *)temp_s0_3 + 0xB0) + 0x2A58, 1);
            temp_s0_3 = *(void **)(var_s1 + 0x2BF8);
            ((void (*)(void *, s32))(*(void **)((s8 *)temp_s0_3 + 0xBC)))((s8 *)var_s1 + *(s16 *)((s8 *)temp_s0_3 + 0xB8) + 0x2A58, 0x17);
            setObjBoundsRadius(var_s2, scaleCoinValue(64.0f, 5, 0));
            setObjFloat44(var_s2, 7.0f);
            setObjectPosition(var_s2, *(s32 *)&temp_fs1, *(s32 *)&temp_fs0_2, 0);
            setObjectAngle(var_s2, 0);
            setVehicleVelocityChecked(var_s2, 0x41000000);
            addToSlotTable(*(void **)(arg0 + 0x5B34), var_s2);
            var_s3 += 1;
            var_s1 += 0x618;
            var_s2 += 0x618;
        } while (var_s3 != 8);
        temp_s1_2 = arg0 + 0x152C;
        initDebrisObjectState(temp_s1_2, 0xB0);
        temp_s0_5 = *(void **)(arg0 + 0x16CC);
        ((void (*)(void *, s32))(*(void **)((s8 *)temp_s0_5 + 0xB4)))((s8 *)arg0 + *(s16 *)((s8 *)temp_s0_5 + 0xB0) + 0x152C, 1);
        temp_s0_5 = *(void **)(arg0 + 0x16CC);
        ((void (*)(void *, s32))(*(void **)((s8 *)temp_s0_5 + 0xBC)))((s8 *)arg0 + *(s16 *)((s8 *)temp_s0_5 + 0xB8) + 0x152C, 0x28);
        setObjectPosition(temp_s1_2, 0x45098000, 0x43160000, -0x3FC00000);
        setObjectAngle(temp_s1_2, 0);
        setVehicleVelocityChecked(temp_s1_2, 0x41000000);
        initVehicleEffectSlots(temp_s1_2);
        setSlotPoolEntry(*(void **)(arg0 + 0x5B34), 0, (s32) temp_s1_2);
        sp97 = 2;
        break;
    case 2:
        sp97 = 4;
        break;
    case 3:
        sp97 = 4;
        break;
    case 0:
        sp97 = 4;
        break;
    }
    temp_v0 = spawnRandomVehiclePart(arg0, 1, 4U);
    *(void **)(arg0 + 0x5B1C) = temp_v0;
    ((void (*)(void *, s32 *))(*(void **)((s8 *)(*(void **)((s8 *)temp_v0 + 0x1A0)) + 0x64)))((s8 *)temp_v0 + *(s16 *)((s8 *)(*(void **)((s8 *)temp_v0 + 0x1A0)) + 0x60), &sp98);
    if (randomUnitFloat() > 0.5f)
    {
        var_t0 = 1;
    }
    else
    {
      var_t0 = 0;
    }
    gCraftSideFlag = var_t0;
    *(void **)(arg0 + 0x5B18) = spawnRandomVehiclePart(arg0, 2, sp97);
    fillTileMap(0, 0, 0);
    return 1;
}
