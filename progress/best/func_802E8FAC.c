void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 func_80234B48(f32);
void * func_802AA800(s32, s32, f32, s32, f32, f32, s32);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void func_80302558(s32, void *, s32);
s32 func_80309D2C(void);
void getEntityPartMatrix(s32, s32, void *);
f32 func_802AEE88(s32, s32, s32);
s32 lockOnTarget(s32, void *, void *, s32, f32, s32, s32);
void func_802E8AB0(void *, s32);
f32 fastSin(f32);
void updateObjSoundEmitter(void *, s32);
void updateActorShadow(void *, s32, void *);
extern u8 sGameMode;
extern s32 sGameState;
extern f32 D_80344088[];

u8 func_802E8FAC(u8 *arg0_in, s32 arg1, f32 arg2) {
  u8 * arg0;
    float limit;
    u8 sp7F;
    s32 sp78;
    
    f32 temp_fv1;
    f32 sp68;
    f32 sp64;
    f32 sp5C;
    f32 sp58;
    f32 sp60;
             
    void *sp3C;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_v0;
    
    s32 var_a0;
    void *temp_a1;
  arg0 = arg0_in;

    temp_a1 = arg0 + 0x88;
    sp7F = 1;
    sp3C = (arg0 + 0xC8);
    copy_matrix((arg0 + 0xC8), temp_a1);
    temp_v0 = *(s32 *)(arg0 + 0x4C);
    if ((temp_v0 == 4) || (temp_v0 == 3)) {
        mtxGetPosAndAngles(temp_a1, &sp68, &sp68, &sp68, &sp64, &sp60, &sp5C);
        *(f32 *)(arg0 + 0x10C) = *(f32 *)(arg0 + 0x10C) + (4.0f * arg2);
        sp58 = -fastSin(sp60);
        sp58 *= *(f32 *)(arg0 + 0x10C);
        var_ft4 = -func_80234B48(fastSin(sp60 + D_80344088[0])) * *(f32 *)(arg0 + 0x10C);
        temp_fv1 = *(f32 *)(arg0 + 0x84) * arg2;
        *(f32 *)(arg0 + 0x108) = temp_fv1;
        var_fa1 = sp58 + (*(f32 *)(arg0 + 0x84) * arg2);
    } else {
        var_ft4 = 0.0f;
        { u8 *__fence_arg0; do { do { __fence_arg0 = arg0; } while (0); } while (0); var_fa1 = *(f32 *)(__fence_arg0 + 0x84) * arg2; }
    }
    mtxTranslateBy(temp_a1, 0.0f, var_fa1, var_ft4);
    if (*(s16 *)(arg0 + 0x80) == 3) {
        getEntityPartMatrix(*(s32 *)(arg0 + 4), 0, temp_a1);
    }
    func_80302558(sGameState + 0x8F4, arg0 + 0x64, (s32)temp_a1);
    temp_v0 = lockOnTarget(sGameState, sp3C, temp_a1, *(s32 *)(arg0 + 0x50), *(f32 *)(arg0 + 0x54), *(s32 *)(arg0 + 0x4C), 0);
    sp78 = temp_v0;
    if (temp_v0 != 0) {
        var_a0 = temp_v0 == 5;
        if (var_a0 != 0) {
            var_a0 = func_80309D2C() != 0;
        }
        if (var_a0 == 0) {
            if (*(s32 *)(arg0 + 0x60) == 0x18) {
                func_802AA800(sGameState, (s32)sp3C, 0.0f, 0x40400000, 2000.0f, 1.0f, *(s32 *)(arg0 + 0x4C));
            } else {
                func_802E8AB0(arg0, 0);
            }
            updateObjSoundEmitter(arg0, 0);
            updateActorShadow(arg0, sp78, temp_a1);
            sp7F = 0;
        }
    }
    var_a0 = (s32)sGameMode;
    do { do { limit = 0.0f; } while (0); } while (0);
    if ((func_80309D2C() == 0) && (var_a0 != 7) && ((*(f32 *)(arg0 + 0xC0) - func_802AEE88(sGameState, *(s32 *)(arg0 + 0xB8), *(s32 *)(arg0 + 0xBC))) <= limit)) {
        if (*(s32 *)(arg0 + 0x60) == 0x18) {
            sp7F = 0;
            func_802AA800(sGameState, (s32)sp3C, 0, 0x40400000, 2000.0f, 1.0f, *(s32 *)(arg0 + 0x4C));
        } else {
            func_802E8AB0(arg0, 0);
        }
        updateObjSoundEmitter(arg0, 0);
        updateActorShadow(arg0, 5, temp_a1);
    }
    *(f32 *)(arg0 + 0x5C) = *(f32 *)(arg0 + 0x5C) + arg2;
    temp_fv1 = *(f32 *)(arg0 + 0x58);
    if (temp_fv1 < *(f32 *)(arg0 + 0x5C)) {
        sp7F = 0;
        if (*(s32 *)(arg0 + 0x60) == 0x18) {
            func_802AA800(sGameState, (s32)sp3C, 0, 0x40400000, 2000.0f, 1.0f, *(s32 *)(arg0 + 0x4C));
        }
        updateObjSoundEmitter(arg0, 0);
        updateActorShadow(arg0, 0, temp_a1);
    }
    return sp7F;
}
