#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, s32, s32, s32, s32);
s32 setEmitterPitch(s32, s32, s32);
s32 setMixerChannelGain(s32, s32, s32);
s32 func_803026A4(s32, s32, s32);
s32 func_80305E10(s32, s32);
extern s32 gVehicleManager;
/* Registers the vehicle's six part slots (at vehicle+0x370..0x398) with the display system, each with a model id, a unit scale and a fixed size value. */ void func_8030003C(s32 vehicle)
{
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x370, 0x35, func_80305E10(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x370, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x370, 0x3F004189);
    func_803026A4(gVehicleManager + 0x8F4, vehicle + 0x370, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x378, 0x25, func_80305E10(0x1F3, 0), 0x20);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x378, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x378, 0x3F000000);
    func_803026A4(gVehicleManager + 0x8F4, vehicle + 0x378, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x380, 0x35, func_80305E10(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x380, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x380, 0x3E85A1CB);
    func_803026A4(gVehicleManager + 0x8F4, vehicle + 0x380, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x388, 0x35, func_80305E10(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x388, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x388, 0x3F8A5E35);
    func_803026A4(gVehicleManager + 0x8F4, vehicle + 0x388, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x390, 0x26, func_80305E10(0x1F3, 0), 0x20);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x390, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x390, 0x3E8FDF3B);
    func_803026A4(gVehicleManager + 0x8F4, vehicle + 0x390, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x398, 0x35, func_80305E10(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x398, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x398, 0x3FA16873);
    func_803026A4(gVehicleManager + 0x8F4, vehicle + 0x398, 0x41700000);
}

