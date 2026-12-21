#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80308728(void *);
s32 uvSobjGetIds(s32, char *, s32 **);
s32 debugPrintf();
extern char D_803260A8[];
extern char D_803260D8[];
extern char D_803260EC[];
extern char D_80326110[];

typedef struct {
    u8 pad0[0x65FC];
    void *sobjList;
    u8 pad1[0x68B4 - 0x6600];
    s32 buildingIds[75];
    s32 buildingKinds[75];
    s32 buildingFlags[75];
    s16 buildingCount;
} StageState;

/* Adds a building to the stage's building list if there is room, taking its object ID from the sobj list. */
void func_802AA504(StageState *stage, char *name, s32 kind) {
    s32 *ids;
    s32 line;

    if ((stage->sobjList != NULL) && (stage->buildingCount < 0x4B)) {
        if (uvSobjGetIds(func_80308728(stage->sobjList), name, &ids) == 0) {
            debugPrintf(D_803260A8, name);
        }
        stage->buildingIds[stage->buildingCount] = *ids;
        stage->buildingKinds[stage->buildingCount] = kind;
        stage->buildingFlags[stage->buildingCount] = 0;
        stage->buildingCount = (s16)(stage->buildingCount + 1);
        return;
    }
    line = 0x265;
    debugPrintf(D_803260D8, D_803260EC, D_80326110, line);
}

