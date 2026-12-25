typedef unsigned char u8;
typedef signed int s32;
typedef float f32;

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

/* Sets the vehicle's motion tuning from speed and turn values, scaled by the difficulty preset, then resets its transform. */
extern "C" void setVehicleMotionTuning(MotionTuning *obj, f32 speed, f32 turnRate) {
    f32 scale;

    obj->fC = 210.0f + speed * 30.0f;
    obj->f9C = 100.0f;
    obj->f98 = 110.0f + speed * 5.0f;
    obj->fA0 = 20.0f * turnRate + speed * 2.0f;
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
    obj->f18 = speed * 0.667;
    obj->fE0 = turnRate * 12.0f;
    obj->f94 = turnRate * 0.5f;
    obj->fC = obj->fC * 0.278f;
    obj->f9C = obj->f9C * 0.278f;
    obj->f98 = obj->f98 * 0.278f;
    obj->fA0 = obj->fA0 * 0.278f;
    obj->fE0 = 0.0174533f * obj->fE0;
    obj->fE8 = 12.566376f;
    resetObjectTransform((u8 *) obj);
}
