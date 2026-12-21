void mtxCopy(void *, void *);
void mtxRotateVec3(void *, void *, void *);
void f32Sqrt(void);
void func_80234D04(void *, void *, f32);
void captureObjMatrix(s8 *);
void setObjScale(void *, f32);
void func_802957F8(void *, f32);
void scaleChildObjIfKind1(void *, f32);
s32 spawnEffectObj(u8 *, s32, s32, f32);
void updateEmitterMtx(s32, void *, s32);
s32 getEntityPartMatrix(s32, s32, void *);
s32 mtxTranslateBy(void *, s32, f32, s32);
f32 randomUnitFloat();
s32 setObjEffectKind(void *, s32, s32);
void *spawnEffectDobj(u8 *, void *, f32, s32, f32, f32, s32, s32, s32);
f32 getStageMaxValue(u8 *, f32, f32);
s32 checkObjectContact(u8 *, void *, s32, s32, f32, s32, s32);
s32 mtxRotateAxis(void *, f32, s32);
s32 updateObjSoundEmitter(void *, s32);
s32 updateActorShadow(void *, s32, void *);
extern u8 sGameMode;
extern u8 *sGameState;

u8 func_80295130(u8 *arg0, s32 arg1, f32 arg2) {
    f32 sp84;
    f32 sp90[16];
    u8 spD7;
    s32 spD0;
    f32 sp78[3];
    f32 sp6C[3];
    void *sp58;
    void *sp40;
    f32 temp_fv0;
    void *temp_a1;
    void *temp_v0_3;
    void *temp_v0_7;
     s32 temp_v0_4 ;
    s32 temp_v0_2 ; s32 temp_v0_6 ;
    s32 temp_v0_9;
    s16 temp_v0;

    spD7 = 1;
    spD0 = 0;
    temp_fv0 = *(f32 *)(arg0 + 0x84);
    temp_a1 = arg0 + 0x88;
    if (temp_fv0 > 0.0f) {
        *(f32 *)(arg0 + 0x84) = temp_fv0 - (50.0f * arg2);
    }
    sp40 = temp_a1;
    mtxCopy(sp90, temp_a1);
    mtxTranslateBy(sp40, 0, *(f32 *)(arg0 + 0x84) * arg2, 0);
    updateEmitterMtx((s32) (sGameState + 0x8F4), arg0 + 0x64, (s32) sp40);
    temp_v0 = *(s16 *)(arg0 + 0x80);
    {
      f32 sp88;
      f32 sp8C;
      f32 sp68;
      f32 sp64;
      f32 sp60;
      f32 temp_fv0_2;
      f32 temp_fv0_3;
      f32 temp_fv0_4;
      f32 temp_fv0_5;
      switch ((u32)temp_v0) {
          case 1:
              temp_v0_4 = *(s32 *)(arg0 + 0x60);
              switch (temp_v0_4) {
                case 0xD:
                  captureObjMatrix(*(s8 **)(arg0 + 0xF0));
                  f32Sqrt();
                  setObjScale(*(s8 **)(arg0 + 0xF0), *(f32 *)(arg0 + 0xC8) * arg2);
                  break;
                case 0x16:
                  captureObjMatrix(*(s8 **)(arg0 + 0xF0));
                  f32Sqrt();
                  setObjScale(*(s8 **)(arg0 + 0xF0), *(f32 *)(arg0 + 0xC8) * arg2);
                  spD0 = checkObjectContact(sGameState, sp40, 0x42000000, *(s32 *)(arg0 + 0x50), *(f32 *)(arg0 + 0x54), *(s32 *)(arg0 + 0x4C), 1);
                  break;
              }
              break;
          case 2:
              temp_fv0_2 = *(f32 *)(arg0 + 0x58);
              if ((temp_fv0_2 - arg2) <= *(f32 *)(arg0 + 0x5C)) {
                  *(f32 *)(arg0 + 0x5C) = temp_fv0_2;
                  spD7 = 0;
                  temp_v0_2 = *(s32 *)(arg0 + 0x60);
                  if (temp_v0_2 == 0xE) {
                      temp_v0_3 = spawnEffectDobj(sGameState, sp40, *(f32 *)(arg0 + 0x84), 0x40C00000, 50.0f, 3.0f, *(s32 *)(arg0 + 0x4C), 0x16, 1);
                      if (temp_v0_3 != NULL) {
                          sp58 = temp_v0_3;
                          setObjEffectKind(temp_v0_3, 0, 1);
                          scaleChildObjIfKind1(sp58, 23.0f);
                          func_802957F8(sp58, 15.0f);
                      }
                  }
              }
              mtxCopy(sp40, sp90);
              sp60 = *(f32 *)(arg0 + 0xB8);
              sp64 = *(f32 *)(arg0 + 0xBC);
              sp68 = *(f32 *)(arg0 + 0xC0);
              temp_fv0_3 = *(f32 *)(arg0 + 0xE4);
              if (temp_fv0_3 != 0.0f) {
                  mtxRotateAxis(sp40, temp_fv0_3, 0x78);
              }
              temp_fv0_4 = *(f32 *)(arg0 + 0xE8);
              if (temp_fv0_4 != 0.0f) {
                  mtxRotateAxis(sp40, temp_fv0_4, 0x79);
              }
              temp_fv0_5 = *(f32 *)(arg0 + 0xEC);
              if (temp_fv0_5 != 0.0f) {
                  mtxRotateAxis(sp40, temp_fv0_5, 0x7A);
              }
              *(f32 *)(arg0 + 0xB8) = sp60;
              *(f32 *)(arg0 + 0xBC) = sp64;
              *(f32 *)(arg0 + 0xC0) = sp68;
              if (*(f32 *)(arg0 + 0xD8) <= *(f32 *)(arg0 + 0xDC)) {
                  sp78[0] = *(f32 *)(arg0 + 0xCC);
                  sp78[2] = *(f32 *)(arg0 + 0xD4);
                  *(f32 *)(arg0 + 0xD8) = *(f32 *)(arg0 + 0xD8) + *(f32 *)(arg0 + 0xE0);
                  sp78[1] = *(f32 *)(arg0 + 0x84) * arg2;
                  mtxRotateVec3(arg0 + 0xC, sp6C, sp78);
              } else {
                  sp78[0] = 0.0f;
                  sp78[2] = 0.0f;
                  sp78[1] = *(f32 *)(arg0 + 0x84) * arg2;
                  mtxRotateVec3(arg0 + 0xC, sp6C, sp78);
              }
              func_80234D04(&sp84, sp6C, -*(f32 *)(arg0 + 0xD8));
              *(f32 *)(arg0 + 0xB8) = *(f32 *)(arg0 + 0xB8) + sp84;
              *(f32 *)(arg0 + 0xBC) = *(f32 *)(arg0 + 0xBC) + sp88;
              *(f32 *)(arg0 + 0xC0) = *(f32 *)(arg0 + 0xC0) + sp8C;
              temp_v0_9 = checkObjectContact(sGameState, sp40, 0x41800000, *(s32 *)(arg0 + 0x50), *(f32 *)(arg0 + 0x54), *(s32 *)(arg0 + 0x4C), 1);
              spD0 = temp_v0_9;
              if (temp_v0_9 != 0) {
                  *(f32 *)(arg0 + 0x5C) = *(f32 *)(arg0 + 0x58);
                  spD7 = 0;
                  temp_v0_9 = *(s32 *)(arg0 + 0x60);
                  switch (temp_v0_9) {
                      case 0xe:
                          temp_v0_7 = spawnEffectDobj(sGameState, sp40, *(f32 *)(arg0 + 0x84), 0x40C00000, 50.0f, 3.0f, *(s32 *)(arg0 + 0x4C), 0x16, 1);
                          if (temp_v0_7 != NULL) {
                              sp58 = temp_v0_7;
                              setObjEffectKind(temp_v0_7, 0x1A7, 0);
                              scaleChildObjIfKind1(sp58, 0.0f);
                              func_802957F8(sp58, 7.0f);
                          }
                          break;
                      case 0xf:
                          temp_v0_6 = spawnEffectObj(sGameState, (s32) sp40, 0, 0.7f);
                          if (temp_v0_6 != 0) {
                              setObjScale((void *) temp_v0_6, 12.0f + (randomUnitFloat(*(s32 *)(arg0 + 0x4)) * 2.0f));
                          }
                          break;
                  }
              }
              getEntityPartMatrix(*(s32 *)(arg0 + 0x4), 0, sp40);
              break;
      }
      if (spD0 != 0) {
          spD7 = 0;
          updateObjSoundEmitter(arg0, 0);
          updateActorShadow(arg0, spD0, sp40);
      }
      if (((*(f32 *)(arg0 + 0xC0) - getStageMaxValue(sGameState, *(f32 *)(arg0 + 0xB8), *(f32 *)(arg0 + 0xBC))) <= 0.0f) && (sGameMode != 7)) {
          spD7 = 0;
          updateObjSoundEmitter(arg0, 0);
          updateActorShadow(arg0, 5, sp40);
      }
      *(f32 *)(arg0 + 0x5C) = *(f32 *)(arg0 + 0x5C) + arg2;
      if (*(f32 *)(arg0 + 0x58) < *(f32 *)(arg0 + 0x5C)) {
          spD7 = 0;
          updateObjSoundEmitter(arg0, 0);
          updateActorShadow(arg0, 0, sp40);
      }
      return spD7;
    }
}
