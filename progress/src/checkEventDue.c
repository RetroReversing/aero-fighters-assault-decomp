s32 eventHasMatchingRecord(void *arg0);

/* Returns 0 if the event record is not valid, 1 if its time (+0x14) has passed the record's threshold (+4), else 0xFF. */
s32 checkEventDue(void *event) {
    void *eventRec;

    if (eventHasMatchingRecord(event) != 0) {
        eventRec = *(void **)event;
        if (*(f32 *)((s8 *)eventRec + 4) < *(f32 *)((s8 *)event + 0x14)) {
            return 1;
        }
    } else {
        return 0;
    }
    return 0xFF;
}
