s32 tryQueueSentence(void *);

/* If the speaker's enable flag (byte at +0x968) is set, tries to queue its sixth sentence at +0xD80 and returns whether it was queued. */ s32 tryQueueSpeakerSixthSentence(u8 *speaker) {
    s32 temp_t6;
    s32 queued;

    queued = speaker[0x968];
    queued = queued != 0;
    if (queued != 0) {
        queued = tryQueueSentence(speaker + 0xD80) != 0;
    }
    return queued & 0xFF;
}
