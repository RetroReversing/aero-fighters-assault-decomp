s32 isScriptTrackActive();
s32 updateScriptTimeline();

/* Updates the two script track slots: each non-empty track that is still active gets its timeline advanced. */
void updateScriptTracks(s32 *tracks, s32 flags) {
    char *slot;
    s32 temp;
    s32 offset;

    slot = (char *)tracks;
    offset = 0;
    do {
        temp = *(s32 *)slot;
        if ((temp != 0) && (isScriptTrackActive(temp) != 0)) {
            updateScriptTimeline(*(s32 *)slot, flags);
        }
        offset += 4;
        slot += 4;
    } while (offset != 8);
}
