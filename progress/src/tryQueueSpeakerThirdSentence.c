s32 tryQueueSentence(void *);

/* If the speaker's enable flag (byte at +0x968) is set, tries to queue its third sentence at +0xAC8 and returns whether it was queued. */ s32 tryQueueSpeakerThirdSentence(u8 *speaker) {
    s32 temp_t6;
    s32 queued;

    queued = speaker[0x968];
    queued = queued != 0;
    if (queued != 0) {
        queued = tryQueueSentence(speaker + 0xAC8) != 0;
    }
    return queued & 0xFF;
}
