struct MotionTuning {
    u8 pad0[0xC];
    f32 fC;
    u8 pad10[8];
    f32 f18;
    u8 pad1C[0x78];
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    u8 padA4[0x3C];
    f32 fE0;
    u8 padE4[4];
    f32 fE8;
};

extern "C" {
void resetObjectTransform(u8 *);
extern u8 gCoinPresetIndex;
}

extern "C" void func_802D515C(MotionTuning *obj, f32 arg1, f32 arg2) {
    f32 scale;

    obj->fC = 210.0f + arg1 * 30.0f;
    obj->f9C = 100.0f;
    obj->f98 = 110.0f + arg1 * 5.0f;
    obj->fA0 = 20.0f * arg2 + arg1 * 2.0f;
    scale = 1.0f;
    f32 preset = (s32) gCoinPresetIndex;
    if (preset == 2.0f) {
        scale = 1.4f;
    }
    if (preset == 3.0f) {
        scale = 1.8f;
    }
    obj->fC = obj->fC * scale;
    obj->f9C = obj->f9C * scale;
    obj->f98 = obj->f98 * scale;
    obj->fA0 = obj->fA0 * scale;
    obj->f18 = arg1 * 0.667;
    obj->fE0 = arg2 * 12.0f;
    obj->f94 = arg2 * 0.5f;
    obj->fC = obj->fC * 0.278f;
    obj->f9C = obj->f9C * 0.278f;
    obj->f98 = obj->f98 * 0.278f;
    obj->fA0 = obj->fA0 * 0.278f;
    obj->fE0 = 0.0174533f * obj->fE0;
    obj->fE8 = 12.566376f;
    resetObjectTransform((u8 *) obj);
}
