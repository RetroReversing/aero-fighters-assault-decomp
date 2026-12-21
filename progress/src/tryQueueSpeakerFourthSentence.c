s32 tryQueueSentence(void *);

/* If the speaker's enable flag (byte at +0x968) is set, tries to queue its fourth sentence at +0xB3C and returns whether it was queued. */ s32 tryQueueSpeakerFourthSentence(u8 *speaker) {
    s32 temp_t6;
    s32 queued;

    queued = speaker[0x968];
    queued = queued != 0;
    if (queued != 0) {
        queued = tryQueueSentence(speaker + 0xB3C) != 0;
    }
    return queued & 0xFF;
}
