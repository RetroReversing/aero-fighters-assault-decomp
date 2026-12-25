typedef char *va_list;
#define va_start(l,p) ((l) = (char *)&(p) + 4)
#define VA(l,PT) (*(PT *)((l = (char *)((((int)(l)) + 3) & ~3)), (l += 4), (l - 4)))
typedef struct {
    s16 v[8];
} VtxRec;
typedef struct {
    VtxRec *vtx;
    u16 count;
} VtxList;
typedef struct {
    u8 pad_0[0x1C];
    VtxList **listsB;
    u8 pad_20[4];
    VtxList **listsA;
} ChanState;
extern ChanState *chanState;
extern u16 gChanStateListBCount;
extern u16 gChanStateListACount;
extern char sUvVattrFindMaxAttrErrorMsg[];
extern char sUvVtxFindTooManyHitsMsg[];
extern char sUvVtxFindTooManyHitsMsgCopy[];
void debugPrintf(char *, ...);
s32 testFieldCompare(VtxRec *, s32, s32, s32);
s32 listHasAddrMatch(VtxList *, VtxRec *, s32, s32, s32);
s32 hasMatchingEntry(VtxList *, VtxRec *, s32, s32, s32);

s32 func_80209078(s32 maxHits, s32 *hits, s32 flags, ...) {
    s32 i;
    s32 j;
    s32 k;
    s32 sel;
    s32 first;
    s32 last;
    s32 count;
    s32 numAttr;
    s32 matches;
    s32 types[32];
    s32 ops[32];
    s32 vals[32];
    VtxList *list;
    VtxRec *vtx;
    va_list args;
    s32 type;

    va_start(args, flags);
    count = 0;
    numAttr = 0;
    sel = 0xFFFF;
    if (flags & 0xC) {
        sel = VA(args, s32);
    }
    while (1) {
            type = VA(args, s32);
            if (type == 0) {
                break;
            }
            j = VA(args, s32);
            k = VA(args, s32);
            types[numAttr] = type;
            ops[numAttr] = j;
            vals[numAttr] = k;
            numAttr++;
            if (numAttr >= 32) {
                debugPrintf(sUvVattrFindMaxAttrErrorMsg);
                numAttr--;
            }
    }
    if (flags & 4) {
        last = first = sel;
    } else if (flags & 1) {
        first = 0;
        last = gChanStateListACount - 1;
    } else {
        first = 0;
        last = -1;
    }
    for (i = first; i <= last; i++) {
        list = chanState->listsA[i];
        if (list == NULL) {
            continue;
        }
        for (j = 0; j < list->count; j++) {
            vtx = &list->vtx[j];
            matches = 0;
            for (k = 0; k < numAttr; k++) {
                if (types[k] & 0x600) {
                    matches += hasMatchingEntry(list, vtx, types[k], ops[k], vals[k]);
                } else {
                    matches += testFieldCompare(vtx, types[k], ops[k], vals[k]);
                }
            }
            if (matches == numAttr) {
                if (count >= maxHits) {
                    debugPrintf(sUvVtxFindTooManyHitsMsg);
                    count--;
                }
                hits[count] = 0x80000000 | (i << 16) | j;
                count++;
            }
        }
    }
    if (flags & 8) {
        last = first = sel;
    } else if (flags & 2) {
        first = 0;
        last = gChanStateListBCount - 1;
    } else {
        first = 0;
        last = -1;
    }
    for (i = first; i <= last; i++) {
        list = chanState->listsB[i];
        if (list == NULL) {
            continue;
        }
        for (j = 0; j < list->count; j++) {
            vtx = &list->vtx[j];
            matches = 0;
            for (k = 0; k < numAttr; k++) {
                if (types[k] & 0x600) {
                    matches += listHasAddrMatch(list, vtx, types[k], ops[k], vals[k]);
                } else {
                    matches += testFieldCompare(vtx, types[k], ops[k], vals[k]);
                }
            }
            if (matches == numAttr) {
                if (count >= maxHits) {
                    debugPrintf(sUvVtxFindTooManyHitsMsgCopy);
                    count--;
                }
                hits[count] = (i << 16) | j;
                count++;
            }
        }
    }
    return count;
}
