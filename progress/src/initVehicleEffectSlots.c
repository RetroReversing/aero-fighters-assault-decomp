typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3F;

s32 uvDobjSetFlags(s32, s32);
s32 func_8028C384(s32, Vec3F);
s32 func_802AA424(s32, s32, s32, s32);
s32 func_802AED10(s32);
s32 func_802AED5C(s32);
s32 func_802D2728(s32, s32);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 setMixerChannelGain(s32, void *, s32);
s32 func_80302900(s32);
s32 func_80302908(s32, s32, s32, s32);
s32 func_803029FC(s32);
s32 func_80305E10(s32, s32, s32);
extern s32 gSlotBase;
extern s32 gVehicleManager;

/* Enables the vehicle's effect slots (the slots of its effect manager, id from +0x4), sets up its effect pool and the one-time pool setup at +0x151F, and places the two end-slot effects at a fixed offset. */ void initVehicleEffectSlots(u8 *arg0) {
    void *pool;
    s32 delay;
    s32 slot;
    Vec3F offset;

    func_802AED10(gSlotBase);
    func_802AED5C(gSlotBase);
    uvDobjSetFlags(*(s32 *)(arg0 + 0x1518), 2);
    func_802D2728(*(s32 *)(arg0 + 0xC), 4);
    func_80302900(gVehicleManager + 0x8F4);
    func_80302908(gVehicleManager + 0x8F4, 0x99, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(gVehicleManager + 0x8F4);
    if (arg0[0x151F] == 0) {
        delay = func_80305E10(0x1F4, 0xFA, 0);
        pool = arg0 + 0x1510;
        if (startSoundEmitter(gVehicleManager + 0x8F4, pool, 0x20, delay, 0x38) != 0) {
            setMixerChannelGain(gVehicleManager + 0x8F4, pool, 0x3F63D70A);
        }
        arg0[0x151F] = 1;
    }
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 7, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 5, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 2, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 3, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 8, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 6, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 1, 1);
    func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 4, 1);
    slot = func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 0xF, 1);
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = 15.0f;
    func_8028C384(slot, offset);
    func_8028C384(func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 0x10, 1), offset);
}
