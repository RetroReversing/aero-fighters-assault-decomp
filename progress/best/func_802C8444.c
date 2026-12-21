void setSubSlotState(void *, unsigned short);
void setVehicleMoveTarget(u8 *, u8 *, s32, f32, f32);
void accumulateFadeTimer(f32);
s32 getVehicleEntityId(void *);
f64 getTimerSeconds();
s32 uvDobjSetFlags(s32, s32);
void *getObjectSlot(u8 *);
s32 func_802F9668(u8 *, s32);
s32 processScriptById(u8 *, s32);

void func_802C8444(u8 *arg0) {
    s32 sp50[16];
    u8 *sp4C;
    void *temp_v1;
    u8 *base;
    s16 temp_v0;

    base = arg0 + 0x7FFF;
    temp_v0 = *(s16 *)(base + 0x15B7);
    switch (temp_v0) {
    case 5:
        accumulateFadeTimer(*(f32 *)(*(u8 **)(arg0 + 0x14) + 0x32A8));
        *(f32 *)(*(u8 **)(arg0 + 0x14) + 0x840) = *(f32 *)(*(u8 **)(arg0 + 0x14) + 0x32AC) - *(f32 *)(*(u8 **)(arg0 + 0x14) + 0x32A8);
        setSubSlotState(*(u8 **)(arg0 + 0x14) + 0x78, 6);
        func_802F9668(*(u8 **)(arg0 + 0x14) + 0x10, 0xB);
        processScriptById(*(u8 **)(arg0 + 0x14) + 0x10, 0xB);
        *(s16 *)(base + 0x15B7) = 6;
        break;
    case 2:
        sp4C = getObjectSlot(*(u8 **)(arg0 + 0x14));
        temp_v1 = *(void **)(arg0 + 0x210);
        ((void (*)(void *, s32 *))(*(s32 *)((s8 *)temp_v1 + 0x64)))((s8 *)(*(s16 *)((s8 *)temp_v1 + 0x60) + arg0) + 0x70, sp50);
        setVehicleMoveTarget(*(u8 **)(arg0 + 0x14), arg0 + 0x70, sp50[12], *(f32 *)&sp50[13] - 1800.0f, *(f32 *)&sp50[14]);
        temp_v1 = *(void **)(sp4C + 0x1A0);
        ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v1 + 0xAC)))((s8 *)(*(s16 *)((s8 *)temp_v1 + 0xA8) + sp4C), 0);
        *(f32 *)(arg0 + 0x9514) = (f32) getTimerSeconds(0);
        *(s16 *)(base + 0x15B7) = 7;
        break;
    default:
        if (temp_v0 == 7) {
            if (1.0 < getTimerSeconds(0) - *(f32 *)(arg0 + 0x9514)) {
                uvDobjSetFlags(getVehicleEntityId(arg0 + 0x70), 0);
            }
            if (3.0 < getTimerSeconds(0) - *(f32 *)(arg0 + 0x9514)) {
                *(s16 *)(base + 0x15B7) = 5;
            }
        }
        break;
    }
}
