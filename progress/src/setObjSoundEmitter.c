s32 startSoundEmitter(s32, void *, s32, s32, s32);
void stopEmitterSlot(s32, void *);
void setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32, s32);
extern void *gVehicleManager;

/* Starts or stops the sound emitter for an object's sound slot at +0x381 (0xFF means none); starting also sets its gain. */ void setObjSoundEmitter(u8 *obj, u8 play) {
    if (obj[0x381] != 0xFF) {
        if (play != 0) {
            if (startSoundEmitter((s32)((s8 *)gVehicleManager + 0x8F4),
                              obj + 0x38C,
                              obj[0x381],
                              sumVarArgs(0x1F4, 0xFA, 0), 8) != 0) {
                setMixerChannelGain((s32)((s8 *)gVehicleManager + 0x8F4), obj + 0x38C, 0.793f);
            }
        } else {
            stopEmitterSlot((s32)((s8 *)gVehicleManager + 0x8F4), obj + 0x38C);
        }
    }
}
