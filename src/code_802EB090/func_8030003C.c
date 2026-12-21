#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 startSoundEmitter(s32, s32, s32, s32, s32);
s32 setEmitterPitch(s32, s32, s32);
s32 setMixerChannelGain(s32, s32, s32);
s32 setVehicleSlotFloat(s32, s32, s32);
s32 sumVarArgs(s32, s32);
extern s32 gVehicleManager;
/* Registers the vehicle's six part slots (at vehicle+0x370..0x398) with the display system, each with a model id, a unit scale and a fixed size value. */ void func_8030003C(s32 vehicle)
{
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x370, 0x35, sumVarArgs(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x370, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x370, 0x3F004189);
    setVehicleSlotFloat(gVehicleManager + 0x8F4, vehicle + 0x370, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x378, 0x25, sumVarArgs(0x1F3, 0), 0x20);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x378, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x378, 0x3F000000);
    setVehicleSlotFloat(gVehicleManager + 0x8F4, vehicle + 0x378, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x380, 0x35, sumVarArgs(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x380, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x380, 0x3E85A1CB);
    setVehicleSlotFloat(gVehicleManager + 0x8F4, vehicle + 0x380, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x388, 0x35, sumVarArgs(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x388, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x388, 0x3F8A5E35);
    setVehicleSlotFloat(gVehicleManager + 0x8F4, vehicle + 0x388, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x390, 0x26, sumVarArgs(0x1F3, 0), 0x20);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x390, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x390, 0x3E8FDF3B);
    setVehicleSlotFloat(gVehicleManager + 0x8F4, vehicle + 0x390, 0x41700000);
    startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0x398, 0x35, sumVarArgs(0x1F3, 0), 0x0);
    setEmitterPitch(gVehicleManager + 0x8F4, vehicle + 0x398, 0x3F800000);
    setMixerChannelGain(gVehicleManager + 0x8F4, vehicle + 0x398, 0x3FA16873);
    setVehicleSlotFloat(gVehicleManager + 0x8F4, vehicle + 0x398, 0x41700000);
}

