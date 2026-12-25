typedef struct {
    f32 time;
    u8 type;
    u8 pad5[3];
    union { u8 b[4]; s16 h[12]; f32 f[6]; s32 w[6]; } a;
    u8 count;
    u8 mode;
    u8 pad22[2];
} ScriptEntry;
typedef struct { u8 pad0[0x54]; ScriptEntry *entries; s16 numEntries; u8 pad5A[6]; u8 flag; } Script;
typedef struct { Script *scripts[2]; s16 ids[2]; } ScriptList;
void debugPrintf(void *, ...);
s32 loadUserFile(s32, s32);
s32 allocIffFileSlot(s32);
void freeStreamCursor(s32);
s32 readStreamSegments(s32, s32 *, s32 *, s32, s32, s32);
u64 readStreamValue(s32, u32);
Script *scriptNew(ScriptList *, s32);
void resetStreamParseState(Script *);
extern u8 D_80328CE4[];
extern u8 D_80328CF8[];
extern u8 D_80328D34[];
extern u8 D_80328D70[];
extern u8 D_80328D90[];

/* Loads script scriptId from its user file into a free slot of the list: parses the SCPT chunk's entries into a new Script. Logs and returns on a duplicate id, a full list, or an unknown opcode. */ void loadScriptIntoList(ScriptList *list, s16 scriptId) {
    s32 i;
    s32 fileSlot;
    s32 k;
    u8 *bytes;
    s32 chunkSize;
    Script *script;
    s32 pos;
    s32 n;
    u32 bits;
    f32 *floats;
    s32 m;
    f32 *floats2;
    f32 value;
    s16 numEntries;
    s16 type;
    s16 slot;
    u8 count;

    slot = -1;
    if (list->ids == NULL) {
        debugPrintf(D_80328CE4);
        return;
    }
    for (i = 0; i < 2; i++) {
        if (scriptId == list->ids[i]) {
            debugPrintf(D_80328CF8, scriptId, i);
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        if (list->scripts[i] == NULL) {
            slot = i;
            break;
        }
    }
    if (slot == -1) {
        debugPrintf(D_80328D34);
        return;
    }
    fileSlot = allocIffFileSlot(loadUserFile(scriptId, 2));
    if (readStreamSegments(fileSlot, &chunkSize, &pos, 0x53435054, 0, 0) == 0x53435054) {
        numEntries = readStreamValue(pos, 2);
        pos += 2;
        script = scriptNew(list, numEntries);
        script->numEntries = numEntries;
        resetStreamParseState(script);
        i = 0;
        if (numEntries > 0) do {
            type = readStreamValue(pos, 2);
            pos += 2;
            script->entries[i].type = type;
            bits = readStreamValue(pos, 4);
            value = *(f32 *) &bits;
            pos += 4;
            script->entries[i].time = value;
            switch (type) {
            case 0:
                bytes = script->entries[i].a.b;
                for (k = 0; k < 3; k++) {
                    bytes[k] = readStreamValue(pos, 2);
                    pos += 2;
                }
                break;
            case 6:
                floats = script->entries[i].a.f;
                for (n = 0; n < 6; n++) {
                    bits = readStreamValue(pos, 4);
                    floats[n] = *(f32 *) &bits;
                    pos += 4;
                }
                break;
            case 5:
                break;
            case 7:
                floats2 = script->entries[i].a.f;
                for (m = 0; m < 6; m++) {
                    bits = readStreamValue(pos, 4);
                    floats2[m] = *(f32 *) &bits;
                    pos += 4;
                }
                break;
            case 8:
                break;
            case 9:
                script->entries[i].a.w[0] = (s16) readStreamValue(pos, 2);
                pos += 2;
                break;
            case 10:
                bits = readStreamValue(pos, 4);
                script->entries[i].a.f[0] = *(f32 *) &bits;
                pos += 4;
                break;
            case 11:
                script->entries[i].a.w[0] = (s16) readStreamValue(pos, 2);
                pos += 2;
                break;
            case 3:
                script->entries[i].a.h[0] = readStreamValue(pos, 2);
                pos += 2;
                break;
            case 4:
                break;
            case 12:
                {
                s32 j;
                u8 *p;
                p = script->entries[i].a.b;
                for (j = 0; j < 5; j++) {
                    p[j] = readStreamValue(pos, 2);
                    pos += 2;
                }
                bits = readStreamValue(pos, 4);
                script->entries[i].a.f[2] = *(f32 *) &bits;
                pos += 4;
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.b[12] = type;
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.b[13] = *(f32 *) &bits;
                }
                break;
            case 13:
                {
                s32 j;
                u8 *p;
                p = script->entries[i].a.b;
                for (j = 0; j < 4; j++) {
                    p[j] = readStreamValue(pos, 2);
                    pos += 2;
                }
                bits = readStreamValue(pos, 4);
                script->entries[i].a.f[1] = *(f32 *) &bits;
                pos += 4;
                }
                break;
            case 14:
                {
                s32 j;
                s16 *hp;
                hp = script->entries[i].a.h;
                for (j = 0; j < 12; j++) {
                    hp[j] = readStreamValue(pos, 2);
                    pos += 2;
                }
                bits = readStreamValue(pos, 4);
                *(f32 *) &script->entries[i].count = *(f32 *) &bits;
                pos += 4;
                }
                break;
            case 15:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.h[0] = type;
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.f[1] = *(f32 *) &bits;
                break;
            case 16:
                break;
            case 17:
                break;
            case 18:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.w[0] = type;
                break;
            case 19:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.w[0] = type;
                break;
            case 20:
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.f[0] = *(f32 *) &bits;
                break;
            case 21:
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.w[0] = bits;
                break;
            case 22:
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.f[0] = *(f32 *) &bits;
                break;
            case 23:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.h[0] = type;
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.w[1] = bits;
                break;
            case 24:
                {
                s32 j;
                s16 *hp;
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].mode = type;
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].count = type;
                count = type;
                hp = script->entries[i].a.h;
                j = 0;
                while (j < count) {
                    hp[j] = readStreamValue(pos, 2);
                    pos += 2;
                    j++;
                }
                }
                break;
            case 25:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.h[0] = type;
                break;
            case 26:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.w[0] = type;
                break;
            case 27:
                type = readStreamValue(pos, 2);
                pos += 2;
                script->entries[i].a.h[0] = type;
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.f[2] = *(f32 *) &bits;
                bits = readStreamValue(pos, 4);
                pos += 4;
                script->entries[i].a.f[1] = *(f32 *) &bits;
                break;
            case 28:
                script->flag = readStreamValue(pos, 2);
                pos += 2;
                break;
            case 2:
                list->scripts[slot] = script;
                list->ids[slot] = scriptId;
                freeStreamCursor(fileSlot);
                return;
            default:
                debugPrintf(D_80328D70, type);
                return;
            }
        } while (++i != numEntries);
    }
    debugPrintf(D_80328D90, scriptId);
    list->scripts[slot] = NULL;
    freeStreamCursor(fileSlot);
}
