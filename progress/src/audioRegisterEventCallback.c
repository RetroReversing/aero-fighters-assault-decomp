typedef struct {
    void (*fn)(void);
    s32 ctx;
} AudioCallbackEntry;

typedef struct {
    AudioCallbackEntry entries[4];
    s32 count;
} AudioCallbackSlot;

typedef struct {
    AudioCallbackEntry entries[10];
    s32 count;
} AudioCallbackList;

extern void debugPrintf(const char *, ...);
extern char sEventCallbackOverflowFmt[];
extern char sUserEventCallbackOverflowFmt[];
extern AudioCallbackSlot gAudioEventCallbackTable[30];
extern AudioCallbackList gAudioEventCallbackLists[5];

typedef char *va_list;
#define va_start(list, parmN) (list = (va_list)((char *)&parmN + sizeof(parmN)))
#define va_arg(list, mode) ((mode *)(list = (char *)(((int)list + 3) & ~3) + sizeof(mode)))[-1]

/* Adds a callback entry to each audio event listed in the variadic list (terminated by 0x24); events below 5 use the shared lists, others use the per-event slot table. */ void audioRegisterEventCallback(AudioCallbackEntry entry, ...) {
    va_list eventTypeArgs;
    s32 eventType;
    AudioCallbackList *list;
    AudioCallbackSlot *slot;

    va_start(eventTypeArgs, entry);
    for (;;) {
        eventType = va_arg(eventTypeArgs, s32);
        if (eventType == 0x24) {
            return;
        }
        if (eventType >= 0x24) {
            return;
        }
        if (eventType < 5) {
            list = &gAudioEventCallbackLists[eventType];
            if (list->count < 10) {
                list->entries[list->count] = entry;
                list->count++;
            } else {
                debugPrintf(sEventCallbackOverflowFmt, eventType);
            }
        } else {
            slot = &gAudioEventCallbackTable[eventType];
            if (slot->count < 4) {
                slot->entries[slot->count] = entry;
                slot->count++;
            } else {
                debugPrintf(sUserEventCallbackOverflowFmt, eventType);
            }
        }
    }
}
