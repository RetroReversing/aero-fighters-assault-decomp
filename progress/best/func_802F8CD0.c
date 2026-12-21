void setSubStateEnabled();
void initStageActor();
void releaseObjPart();
s16 func_8028FAFC();
void setSpathObjActive();
void resetObjMtxAndCopy();
void addObjSpathPoint();
void resetSpathObjTimers();
void setObjFloat54(void *, f32);
void func_8029180C();
s32 getActiveVehicle();
void mtxSetFromPosAngles(f32, f32, f32, s32, s32, s32, void *);
f64 getTimerSeconds();
s32 debugPrintf();
s32 setPartActive(s32, f32, u8);
s32 setTableEntryByte();
s32 setRowEntries();
s32 setTableEntryPair();
s32 setObjTotalDuration(s32, f32, s32);
s32 func_802909F4();
s32 applyMusicTrackVolume();
s32 setMusicFadeMode();
s32 resetSpathSlots();
extern char D_80328C1C[];
extern char D_80328C40[];
extern s32 gSlotBase;
extern f32 D_803445F8;

s32 func_802F8CD0(void *arg0, u8 *arg1) {
    s32 sp6C;
    void *sp3C;
    s32 sp_pad[0xC];
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    s32 temp_s2;
    s32 temp_t4;
    s32 temp_v0;
    s8 var_v0;
    void *temp_a0;
    void *temp_v0_3;
    void *temp_v0_4;
    s32 temp_v0_2;

    temp_s2 = gSlotBase;
    switch (arg1[0]) {
    case 2:
        *(s8 *)((s8 *)arg0 + 0xA) = 0;
        return 0;
    case 3:
        *(s16 *)((s8 *)arg0 + 8) = *(s16 *)(arg1 + 4);
        temp_fv1 = (f32) getTimerSeconds(0);
        *(s8 *)((s8 *)arg0 + 0x14) = 0;
        *(f32 *)((s8 *)arg0 + 0) = temp_fv1;
        *(f32 *)((s8 *)arg0 + 0x18) = temp_fv1;
        return 0;
    case 4:
        temp_fv1_2 = (f32) getTimerSeconds(0);
        *(f32 *)((s8 *)arg0 + 0) = temp_fv1_2;
        *(f32 *)((s8 *)arg0 + 4) = temp_fv1_2;
    case 0:
    case 1:
    case 14:
    case 28:
        return 1;
    case 5:
        resetSpathObjTimers(temp_s2 + 0x20);
        return 1;
    case 6:
        mtxSetFromPosAngles(*(s16 *)(arg1 + 4), *(f32 *)(arg1 + 8), *(f32 *)(arg1 + 0xC), (s32)(D_803445F8 * *(f32 *)(arg1 + 0x10)), (s32)(D_803445F8 * *(f32 *)(arg1 + 0x14)), (s32)(D_803445F8 * *(f32 *)(arg1 + 0x18)), &sp6C);
        resetObjMtxAndCopy(temp_s2 + 0x20, (s32) &sp6C);
        return 1;
    case 7:
        addObjSpathPoint(temp_s2 + 0x20);
        return 1;
    case 8:
        resetSpathSlots();
    case 9:
        setSpathObjActive(temp_s2 + 0x20, arg1[7]);
        return 1;
    case 10:
        setObjFloat54(temp_s2 + 0x20, *(f32 *)(arg1 + 4));
        return 1;
    case 11:
        func_8029180C(temp_s2 + 0x20, arg1[7]);
        return 1;
    case 12:
        *(s8 *)((s8 *)arg0 + 0x14) = 1;
        temp_ft0 = (f32) getTimerSeconds(0);
        *(u8 **)((s8 *)arg0 + 0x40) = arg1 + 4;
        *(f32 *)((s8 *)arg0 + 0x18) = temp_ft0;
        return 1;
    case 13:
        *(s8 *)((s8 *)arg0 + 0x1C) = 1;
        temp_ft1 = (f32) getTimerSeconds(0);
        *(u8 **)((s8 *)arg0 + 0x44) = arg1 + 4;
        *(f32 *)((s8 *)arg0 + 0x20) = temp_ft1;
        return 1;
    case 15:
        *(s8 *)((s8 *)arg0 + 0x2D) = 1;
        temp_ft2 = (f32) getTimerSeconds(0);
        *(u8 **)((s8 *)arg0 + 0x50) = arg1 + 4;
        *(f32 *)((s8 *)arg0 + 0x30) = temp_ft2;
        return 1;
    case 16:
        *(s8 *)((s8 *)arg0 + 0x34) = 1;
        initStageActor(temp_s2 + 0x78, temp_s2);
        return 1;
    case 17:
        *(s8 *)((s8 *)arg0 + 0x34) = 0;
        releaseObjPart(temp_s2 + 0x78);
        return 1;
    case 18:
        setPartActive(temp_s2 + 0x78, (f32)(getTimerSeconds(0) - (f64) *(f32 *)((s8 *)arg0 + 4)), arg1[7]);
        return 1;
    case 19:
        setSubStateEnabled(temp_s2 + 0x78, arg1[7]);
        return 1;
    case 20:
        setObjTotalDuration(temp_s2 + 0x78, (f32)(getTimerSeconds(0) - (f64) *(f32 *)((s8 *)arg0 + 0)), *(s16 *)(arg1 + 4));
        return 1;
    case 22:
        *(f32 *)((s8 *)arg0 + 0x3C) = (f32) *(s16 *)(arg1 + 4);
        return 1;
    case 23:
        setTableEntryPair(temp_s2 + 0x78, *(s16 *)(arg1 + 4), (s16) ((*(s32 *)&(*(f32 *)(arg1 + 8))) >> 0x10), (s16)(*(s32 *)&(*(f32 *)(arg1 + 8))));
        return 1;
    case 24:
        setRowEntries(temp_s2 + 0x78, *(u8 *)((s8 *)arg0 + 0x60), *(u8 *)(arg1 + 0x1D), *(u8 *)(arg1 + 0x1C), arg1 + 4);
        return 1;
    case 21:
        temp_t4 = *(s16 *)(arg1 + 4);
        setTableEntryByte(temp_s2 + 0x78, (s16) (temp_t4 >> 0x10), (u8) (temp_t4 & 0xFF));
        *(f32 *)((s8 *)arg0 + 0x5C) = (f32) getTimerSeconds(0);
        return 1;
    case 25:
        *(s8 *)((s8 *)arg0 + 0x2C) = 1;
        *(u8 **)((s8 *)arg0 + 0x4C) = arg1 + 4;
        applyMusicTrackVolume(arg0);
        setMusicFadeMode(temp_s2 + 0x6B8, 0);
        return 1;
    case 26:
        temp_v0 = getActiveVehicle(temp_s2);
        if (temp_v0 != 0) {
            temp_a0 = (void *)(temp_s2 + 0x78);
            sp3C = temp_a0;
            temp_v0_2 = func_8028FAFC(temp_a0);
            switch (temp_v0_2) {
            case 1:
                func_802909F4(temp_a0, temp_s2, *(s16 *)(arg1 + 4));
                break;
            case 2:
                temp_v0_4 = *(void **)(temp_v0 + 0x6C);
                (*(void (**)(s32, s32))((s8 *)temp_v0_4 + 0x44))(*(s16 *)((s8 *)temp_v0_4 + 0x40) + temp_v0, temp_s2);
                break;
            case 6:
                temp_v0_3 = *(void **)(temp_v0 + 0x6C);
                (*(void (**)(s32, s32, s32))((s8 *)temp_v0_3 + 0x44))(*(s16 *)((s8 *)temp_v0_3 + 0x40) + temp_v0, temp_s2, *(s16 *)(arg1 + 4));
                break;
            }
        } else {
            debugPrintf(D_80328C1C);
        }
        return 1;
    case 27:
        if (*(s16 *)(arg1 + 4) != 0) {
            var_v0 = 1;
        } else {
            var_v0 = 0;
        }
        *(s8 *)((s8 *)arg0 + 0xB) = var_v0;
        do { *(f32 *)((s8 *)arg0 + 0x10) = *(f32 *)(arg1 + 0xC);
        *(f32 *)((s8 *)arg0 + 0xC) = *(f32 *)(arg1 + 8); } while (0);
        return 1;
    default:
        debugPrintf(D_80328C40, arg1[0]);
        return 1;
    }
}
