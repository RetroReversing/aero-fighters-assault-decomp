/* adapted from similar verified C in tryQueueSpeakerSeventhSentence (matched), with its names changed by decompdecomp */
s32 tryQueueSentence(void *);

/* Queues the pending sentence only when the flag at +0x968 is set; returns 1 if it was queued. */ s32 checkAndQueueSentence(u8 *obj) {
    s32 temp_t6;
    s32 queued;

    queued = obj[0x968];
    queued = queued != 0;
    if (queued != 0) {
        queued = tryQueueSentence(obj + 0x9E0) != 0;
    }
    return queued & 0xFF;
}
