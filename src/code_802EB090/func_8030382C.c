#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
u8 func_8030361C(s32, u8);
s32 updateMusicVolume(s32, s32);
s32 setMusicFadeMode(s32, f32, f32, s32);
extern s32 gCurrentMusicTrack;

/* Switches the music player to `track` if it is not already playing it. When the
 * track changes, records it as current, resets the fade, and sets the volume.
 * Returns whether the track changed. */
u8 func_8030382C(s32 player, u8 track, s32 volume) {
    u8 changed;

    changed = func_8030361C(player, track);
    if (changed != 0) {
        gCurrentMusicTrack = track;
        setMusicFadeMode(player, 0.0f, 0.0f, 0);
        updateMusicVolume(player, volume);
    }
    return changed;
}
