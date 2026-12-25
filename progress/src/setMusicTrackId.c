typedef struct { u8 pad[4]; u8 b; } S;
/* Stores a new music track id in the player's byte at +4 and returns 1 when it differs from the previous track, else 0. */ u8 setMusicTrackId(S *player, u8 trackId) {
    s32 changed = trackId ^ player->b;
    player->b = trackId;
    return (changed != 0) & 0xFF;
}
