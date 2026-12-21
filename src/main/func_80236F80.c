#include "decompdecomp_sync_e876b842ff085d453994.h"
#line 1 "func.c"
/* Sets the audio DAC rate closest to the requested frequency (Hz) and returns the actual rate, or -1 if it is too low. */ s32 func_80236F80(u32 frequency) {
    register u32 dacRate;
    register u8 bitRate;
    register f32 value;

    value = gAiSystemClockHz / (f32)frequency + 0.5f;
    dacRate = value;
    if (dacRate < 132) {
        return -1;
    }

    bitRate = dacRate / 66;
    if (bitRate > 16) {
        bitRate = 16;
    }

    *(volatile u32*)0xA4500010 = dacRate - 1;
    *(volatile u32*)0xA4500014 = bitRate - 1;
    *(volatile u32*)0xA4500008 = 1;
    return gAiSystemClockHz / (s32)dacRate;
}

