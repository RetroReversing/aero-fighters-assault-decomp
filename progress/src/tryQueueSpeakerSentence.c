/* adapted from similar verified C in tryQueueSpeakerSeventhSentence (matched), with its names changed by decompdecomp */
s32 tryQueueSentence(void *);

/* If the speaker's enable flag (byte at +0x968) is set, tries to queue its sentence at +0x96C and returns whether it was queued. */ s32 tryQueueSpeakerSentence(u8 *speaker) {
    s32 temp_t6;
    s32 queued;

    queued = speaker[0x968];
    queued = queued != 0;
    if (queued != 0) {
        queued = tryQueueSentence(speaker + 0x96C) != 0;
    }
    return queued & 0xFF;
}
