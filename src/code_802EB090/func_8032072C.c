#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 sSemitoneRatios[];
/* Returns the frequency ratio for semitones (12 per octave), folding the count into octaves; arg0 is unused. */ f32 func_8032072C(s32 arg0, s32 semitones)
{
    f32 ratio;
    f32 octaveFactor;

    ratio = 1.0f;
    if (semitones >= 0xC) {
        octaveFactor = 2.0f;
        do {
            semitones -= 0xC;
            ratio *= octaveFactor;
        } while (semitones >= 0xC);
    }
    if (semitones < -0xB) {
        octaveFactor = 0.5f;
        do {
            semitones += 0xC;
            ratio *= octaveFactor;
        } while (semitones < -0xB);
    }
    return sSemitoneRatios[semitones] * (&ratio)[0];
}

