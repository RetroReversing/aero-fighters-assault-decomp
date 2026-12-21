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
extern char sStrRemovingUnknownEventCallback[];
extern AudioCallbackSlot gAudioEventCallbackTable[30];
extern AudioCallbackList gAudioEventCallbackLists[5];

typedef char *va_list;
#define va_start(list, parmN) (list = (va_list)((char *)&parmN + sizeof(parmN)))
#define va_arg(list, mode) ((mode *)(list = (char *)(((int)list + 3) & ~3) + sizeof(mode)))[-1]

/* Removes the given callback entry from every audio event list named in the variadic list, which ends with 0x24; types below 5 use the small lists, the rest use the slot table. */ void removeAudioEventCallbacks(AudioCallbackEntry entry, ...) {
    va_list eventTypes;
    s32 eventType;
    s32 idx;
    s32 shift;
    AudioCallbackList *list;
    AudioCallbackSlot *slot;

    va_start(eventTypes, entry);
    for (;;) {
        eventType = va_arg(eventTypes, s32);
        if (eventType == 0x24) {
            return;
        }
        if (eventType >= 0x24) {
            debugPrintf(sStrRemovingUnknownEventCallback);
            return;
        }
        if (eventType < 5) {
            list = &gAudioEventCallbackLists[eventType];
            for (idx = 0; idx < list->count; idx++) {
                if (list->entries[idx].fn == entry.fn && list->entries[idx].ctx == entry.ctx) {
                    for (shift = idx; shift < list->count - 1; shift++) {
                        list->entries[shift].fn = list->entries[shift + 1].fn;
                        list->entries[shift].ctx = list->entries[shift + 1].ctx;
                    }
                    list->entries[list->count].fn = 0;
                    list->entries[list->count].ctx = 0;
                    list->count--;
                }
            }
        } else {
            slot = &gAudioEventCallbackTable[eventType];
            for (idx = 0; idx < slot->count; idx++) {
                if (slot->entries[idx].fn == entry.fn && slot->entries[idx].ctx == entry.ctx) {
                    for (shift = idx; shift < slot->count - 1; shift++) {
                        slot->entries[shift].fn = slot->entries[shift + 1].fn;
                        slot->entries[shift].ctx = slot->entries[shift + 1].ctx;
                    }
                    slot->entries[slot->count].fn = 0;
                    slot->entries[slot->count].ctx = 0;
                    slot->count--;
                }
            }
        }
    }
}
