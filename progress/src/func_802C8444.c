struct Slot { u8 pad0[0x1A0];
    virtual void v0(s32);
    virtual void v1(s32);
    virtual void v2(s32);
    virtual void v3(s32);
    virtual void v4(s32);
    virtual void v5(s32);
    virtual void v6(s32);
    virtual void v7(s32);
    virtual void v8(s32);
    virtual void v9(s32);
    virtual void v10(s32);
    virtual void v11(f32 *);
    virtual void v12(s32);
    virtual void v13(s32);
    virtual void v14(s32);
    virtual void v15(s32);
    virtual void v16(s32);
    virtual void v17(s32);
    virtual void v18(s32);
    virtual void v19(s32);
    virtual void v20(s32);
    virtual void v21(s32);
    virtual void v22(s32);
    virtual void v23(s32);
};
struct Fade { u8 pad0[0x170]; f32 unk170; void set(f32 v) { unk170 = v; } };
struct Game { u8 pad0[0x10]; u8 scripts[0x68]; u8 unk78[0x658]; Fade unk6D0; u8 pad844[0x32A8 - 0x844]; f32 unk32A8; f32 unk32AC;
    f32 getA() { return unk32A8; } void setFade(f32 v) { unk6D0.set(v); } f32 getB() { return unk32AC; } };
struct Ctx { u8 pad0[0x14]; Game *game; u8 pad18[0x58]; Slot unk70; u8 pad214[0x9514 - 0x214]; f32 unk9514; u8 pad9518[0x95B6 - 0x9518]; s16 unk95B6; Slot *getSlot() { return &unk70; } };
void accumulateFadeTimer(f32);
void setSubSlotState(void *, unsigned short);
void func_802F9668(u8 *, s32);
void processScriptById(u8 *, s16);
Slot *getObjectSlot(Game *, s32);
void setVehicleMoveTarget(Game *, Slot *, f32, f32, f32);
f64 getTimerSeconds(s32);
s32 getVehicleEntityId(Slot *);
void uvDobjSetFlags(s32, s32);

void func_802C8444(Ctx *arg0) {
    f32 sp50[16];
    Slot *sp4C;

    switch (arg0->unk95B6) {
    case 5:
        accumulateFadeTimer(arg0->game->getA());
        arg0->game->setFade(arg0->game->getB() - arg0->game->getA());
        setSubSlotState(arg0->game->unk78, 6);
        func_802F9668(arg0->game->scripts, 0xB);
        processScriptById(arg0->game->scripts, 0xB);
        arg0->unk95B6 = 6;
        break;
    case 2:
        sp4C = getObjectSlot(arg0->game, 1);
        arg0->getSlot()->v11(sp50);
        setVehicleMoveTarget(arg0->game, &arg0->unk70, sp50[12], sp50[13] - 1800.0f, sp50[14]);
        sp4C->v20(0);
        arg0->unk9514 = getTimerSeconds(0);
        arg0->unk95B6 = 7;
        break;
    case 7:
        if (getTimerSeconds(0) - arg0->unk9514 > 1.0) {
            uvDobjSetFlags(getVehicleEntityId(&arg0->unk70), 0);
        }
        if (getTimerSeconds(0) - arg0->unk9514 > 3.0) {
            arg0->unk95B6 = 5;
        }
        break;
    }
}
