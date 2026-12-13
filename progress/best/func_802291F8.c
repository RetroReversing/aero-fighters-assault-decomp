extern f32 sMtxFixedPointUpperLimit;
extern f32 sMtxFixedPointLowerLimit;
extern f32 sMtxFixedPointUpperLimitElem13;
extern f32 sMtxFixedPointLowerLimitElem13;
extern f32 sMtxFixedPointUpperLimitElem14;
extern f32 sMtxFixedPointLowerLimitElem14;
extern s32 sMtxSlot12OverflowHiFmt[];
extern s32 sMtxSlot12OverflowLoFmt[];
extern s32 sMtxSlot13OverflowHiFmt[];
extern s32 sMtxSlot13OverflowLoFmt[];
extern s32 sMtxSlot14OverflowHiFmt[];
extern s32 sMtxSlot14OverflowLoFmt[];
void func_80231A24();
void func_80228EB0();

void func_802291F8(s16 *arg0_in, f32 *arg1_in) {
  f32 * arg1;
  s16 *var_s0;
  s16 * arg0;
    s16 spA0[32];
    s32 dst[24];
    s32 t;
    
    f32 f;
  arg1 = arg1_in;
  arg1_in = 0;
  arg0 = arg0_in;

    var_s0 = arg0;
    if ((void *)arg0 == (void *)arg1) {
        var_s0 = spA0;
    }
    t = (s32)((arg1[0] * 65536.0f) + 0.5f);
    var_s0[0] = (s16)(t >> 16);
    var_s0[16] = (s16)t;
    t = (s32)((arg1[1] * 65536.0f) + 0.5f);
    var_s0[1] = (s16)(t >> 16);
    var_s0[17] = (s16)t;
    t = (s32)((arg1[2] * 65536.0f) + 0.5f);
    var_s0[2] = (s16)(t >> 16);
    var_s0[18] = (s16)t;
    t = (s32)((arg1[3] * 65536.0f) + 0.5f);
    var_s0[3] = (s16)(t >> 16);
    var_s0[19] = (s16)t;
    t = (s32)((arg1[4] * 65536.0f) + 0.5f);
    var_s0[4] = (s16)(t >> 16);
    var_s0[20] = (s16)t;
    t = (s32)((arg1[5] * 65536.0f) + 0.5f);
    var_s0[5] = (s16)(t >> 16);
    var_s0[21] = (s16)t;
    t = (s32)((arg1[6] * 65536.0f) + 0.5f);
    var_s0[6] = (s16)(t >> 16);
    var_s0[22] = (s16)t;
    t = (s32)((arg1[7] * 65536.0f) + 0.5f);
    var_s0[7] = (s16)(t >> 16);
    var_s0[23] = (s16)t;
    t = (s32)((arg1[8] * 65536.0f) + 0.5f);
    var_s0[8] = (s16)(t >> 16);
    var_s0[24] = (s16)t;
    t = (s32)((arg1[9] * 65536.0f) + 0.5f);
    var_s0[9] = (s16)(t >> 16);
    var_s0[25] = (s16)t;
    t = (s32)((arg1[10] * 65536.0f) + 0.5f);
    var_s0[10] = (s16)(t >> 16);
    var_s0[26] = (s16)t;
    t = (s32)((arg1[11] * 65536.0f) + 0.5f);
    var_s0[11] = (s16)(t >> 16);
    var_s0[27] = (s16)t;
    f = arg1[12];
    if (sMtxFixedPointUpperLimit < f) {
        var_s0[12] = 0x7FFF;
        func_80231A24(sMtxSlot12OverflowHiFmt, 0.0, (f64)arg1[12]);
        *(s8 *)1 = 0;
        *(s8 *)2 = 0;
    } else if (f < sMtxFixedPointLowerLimit) {
        var_s0[12] = -0x8000;
        func_80231A24(0.0, (f64)arg1[12]);
        *(s8 *)1 = 0;
        *(s8 *)2 = 0;
    } else {
        t = (s32)((f * 65536.0f) + 0.5f);
        var_s0[12] = (s16)(t >> 16);
        var_s0[28] = (s16)t;
    }
    f = arg1[13];
    if (sMtxFixedPointUpperLimitElem13 < f) {
        var_s0[13] = 0x7FFF;
        func_80231A24(f, sMtxSlot13OverflowHiFmt);
        *(s8 *)1 = 0;
        *(s8 *)2 = 0;
    } else if (f < sMtxFixedPointLowerLimitElem13) {
        var_s0[13] = -0x8000;
        func_80231A24(f, sMtxSlot13OverflowLoFmt);
        *(s8 *)1 = 0;
        *(s8 *)2 = 0;
    } else {
        t = (s32)((f * 65536.0f) + 0.5f);
        var_s0[13] = (s16)(t >> 16);
        var_s0[29] = (s16)t;
    }
    f = arg1[14];
    if (sMtxFixedPointUpperLimitElem14 < f) {
        var_s0[14] = 0x7FFF;
        func_80231A24(f, sMtxSlot14OverflowHiFmt);
        *(s8 *)1 = 0;
        *(s8 *)2 = 0;
    } else if (f < sMtxFixedPointLowerLimitElem14) {
        var_s0[14] = -0x8000;
        func_80231A24(f, sMtxSlot14OverflowLoFmt);
        *(s8 *)1 = 0;
        *(s8 *)2 = 0;
    } else {
        t = (s32)((f * 65536.0f) + 0.5f);
        var_s0[14] = (s16)(t >> 16);
        var_s0[30] = (s16)t;
    }
    t = (s32)((arg1[15] * 65536.0f) + 0.5f);
    var_s0[15] = (s16)(t >> 16);
    var_s0[31] = (s16)t;
    if ((void *)var_s0 == (void *)arg1) {
        t = 0;
        while (t < 15) {
            do { s32 *t1 = dst; do { do { t1[t] = ((s32 *)spA0)[t]; } while (0); } while (0); } while (0);
            t++;
        }
        dst[17] = ((s32 *)spA0)[15];
        func_80228EB0(arg0, arg1, dst[2], dst[3]);
    }
}
