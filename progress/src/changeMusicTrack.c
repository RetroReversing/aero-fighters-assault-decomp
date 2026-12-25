u8 setMusicTrackId(s32, u8);
s32 updateMusicVolume(s32, s32);
s32 setMusicFadeMode(s32, f32, f32, s32);
extern s32 gCurrentMusicTrack;

/* Switches the music player to `track` if it is not already playing it. When the
 * track changes, records it as current, resets the fade, and sets the volume.
 * Returns whether the track changed. */
u8 changeMusicTrack(s32 player, u8 track, s32 volume) {
    u8 changed;

    changed = setMusicTrackId(player, track);
    if (changed != 0) {
        gCurrentMusicTrack = track;
        setMusicFadeMode(player, 0.0f, 0.0f, 0);
        updateMusicVolume(player, volume);
    }
    return changed;
}
