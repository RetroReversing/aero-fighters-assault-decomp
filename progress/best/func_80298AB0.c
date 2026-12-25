void setSubSlotState(u8 *, unsigned short);
void initItemPickup(u8 *);
s32 getObjField6F00(u8 *);
void setupDefaultStageSlot(s32, s32);
void setSubObjectLink(u8 *);
void mtxGetPosAndAngles(u8 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void processScriptById(u8 *, s16);
void resetSlotPair(u8 *);
void accumulateFadeTimer(f32);
void setModeFlagBit(s32);
void debugPrintf();
s32 updateObjTiltAnim(u8 *, s32, s32);
u8 *getAuxSlot(u8 *, s32);
u8 *getObjectSlot(u8 *, s32);
s32 updateObjSlotStats(u8 *, s32);
s32 setStatGauges(f32, u8 *, f32, f32, f32, f32, f32);
s32 func_802F9668(u8 *, s32);
s32 fillTileMap(s32, s32, s32);
extern u8 D_80324220[];
extern u8 D_8032425C[];
extern u8 D_80324290[];
extern u8 D_803242AC[];
extern u8 D_803242C8[];
extern u8 sGameMode;
extern f32 D_8033FEFC;

s32 func_80298AB0(u8 *arg0_in_in, s32 arg1, f32 arg2) {
  u8 * arg0_in;
    f32 staged_value;
  
    char spBC[0x3C];
    f32 sp88[13];
    f32 sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp64[2];
    f32 sp48[4];
    f32 var_fa0_2;
    f32 var_fa0_3;
    f32 var_fa0_4;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v1;
    u8 *temp_v1_2;
  arg0_in = arg0_in_in;

    if (*(arg0_in + 0xB75) == 0) {
        temp_v0 = getObjectSlot(*(u8 **)(arg0_in + 0x14), 1);
        temp_v1 = *(u8 **)(temp_v0 + 0x1A0);
        ((void (*)(u8 *, s32 *))(*(s32 **)(temp_v1 + 0x64)))(temp_v0 + *(s16 *)(temp_v1 + 0x60), spBC);
        mtxGetPosAndAngles(spBC, sp88, &sp84, &sp80, &sp7C, &sp78, &sp74);
        if ((*(arg0_in + 0xB74) != 0) && (sp84 > -360.0f)) {
            if (sp88[0] < 124.0f) {
                staged_value = 124.0f - sp88[0];
                sp64[1] = staged_value;
            } else {
                sp64[1] = -(124.0f - sp88[0]);
            }
            if (sp80 < 528.0f) {
                var_fa0_2 = 528.0f - sp80;
            } else {
                var_fa0_2 = -(528.0f - sp80);
            }
            sp64[0] = var_fa0_2;
            var_fa0_2 = D_8033FEFC * sp78;
            if (var_fa0_2 < -4.0f) {
                var_fa0_3 = -4.0f - var_fa0_2;
            } else {
                var_fa0_3 = -(-4.0f - var_fa0_2);
            }
            sp48[3] = var_fa0_3;
            var_fa0_2 = D_8033FEFC * sp7C;
            if (var_fa0_2 < 0.0f) {
                var_fa0_4 = 0.0f - var_fa0_2;
            } else {
                var_fa0_4 = -(0.0f - var_fa0_2);
            }
            sp48[2] = var_fa0_4;
            var_fa0_2 = D_8033FEFC * sp74;
            if (var_fa0_2 < 0.0f) {
                var_fa0_4 = 0.0f - var_fa0_2;
            } else {
                var_fa0_4 = -(0.0f - var_fa0_2);
            }
            sp48[1] = var_fa0_4;
            if ((sp64[1] < 6.0f * 5.0f) && (sp64[0] < 6.0f * 5.0f)) {
                if ((sp48[3] < 4.0f * 5.0f) && (sp48[2] < 4.0f * 5.0f) && (var_fa0_4 < (10.0f * 5.0f))) {
                    sp48[0] = var_fa0_4;
                    debugPrintf(D_80324220, (f64)sp64[1], (f64)sp64[0]);
                    debugPrintf(D_8032425C, (f64)sp48[3], (f64)sp48[2]);
                    debugPrintf(D_80324290, (f64)sp48[0]);
                    debugPrintf(D_803242AC, (f64)sp80);
                }
            }
            if ((sp64[1] < 6.0f) && (sp64[0] < 6.0f) && (sp48[3] < 4.0f) && (sp48[2] < 4.0f) && (sp48[0] < 10.0f)) {
                debugPrintf(D_803242C8);
                *(getObjectSlot(*(u8 **)(arg0_in + 0x14), 1) + 0x968) = 0;
                temp_v0_2 = getObjField6F00(*(u8 **)(arg0_in + 0x14));
                temp_v1_2 = *(u8 **)(temp_v0_2 + 0x1A0);
                ((void (*)(u8 *, s32))(*(s32 **)(temp_v1_2 + 0x104)))(temp_v0_2 + *(s16 *)(temp_v1_2 + 0x100), 1);
                staged_value = *(f32 *)(*(u8 **)(arg0_in + 0x14) + 0x32A8);
                accumulateFadeTimer(staged_value);
                temp_v0_3 = *(u8 **)(arg0_in + 0x14);
                *(f32 *)(temp_v0_3 + 0x6D0 + 0x170) = *(f32 *)(temp_v0_3 + 0x32AC) - *(f32 *)(temp_v0_3 + 0x32A8);
                setStatGauges(*(f32 *)(temp_v0_3 + 0x32AC), temp_v0_3 + 0x6D0, sp64[1], sp64[0], sp48[3], sp48[2], sp48[1]);
                updateObjSlotStats(*(u8 **)(arg0_in + 0x14) + 0x6D0, 1);
                temp_v0_4 = getAuxSlot(*(u8 **)(arg0_in + 0x14), 1);
                *(s32 *)(temp_v0_4 + 0x78) = 0;
                setSubObjectLink(temp_v0_4);
                initItemPickup(arg0_in);
                func_802F9668(*(u8 **)(arg0_in + 0x14) + 0x10, 8);
                processScriptById(*(u8 **)(arg0_in + 0x14) + 0x10, 8);
                setSubSlotState(*(u8 **)(arg0_in + 0x14) + 0x78, 2);
                fillTileMap(0, 0, 0);
                *(arg0_in + 0xB75) = 1;
            }
        }
        if (sp84 > -360.0f) {
            *(arg0_in + 0xB74) = 0;
        } else {
            *(arg0_in + 0xB74) = 1;
        }
    } else {
        updateObjTiltAnim(arg0_in, 0, 0);
    }
    *(f32 *)(arg0_in + 0x1C) = *(f32 *)(arg0_in + 0x1C) + arg2;
    if (*(arg0_in + 0xC26) != 0) {
        setSubSlotState(*(u8 **)(arg0_in + 0x14) + 0x78, 3);
        resetSlotPair(*(u8 **)(arg0_in + 0x14) + 0x10);
        setModeFlagBit((s32)sGameMode);
        setupDefaultStageSlot((s32)*(u8 **)(arg0_in + 0x14), 1);
    }
    return 1;
}
