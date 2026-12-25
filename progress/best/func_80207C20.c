typedef struct { f32 x, y; } HullPoint;
typedef struct { f32 x, y, z; } HullVec3;
typedef struct { HullPoint *p[5]; } HullPoints;
f32 dotVec2(void *, void *);
s32 vec3Normalize(void *, void *);
extern HullVec3 gHullDefaultVec3;
extern HullPoints gHullVertexPtrScratch;
extern f32 sHullLowestSearchInitial;
extern f32 sHullNextSearchInitial;

void func_80207C20(HullPoint **points, u8 *count) {
    HullPoints hull = gHullVertexPtrScratch;
    s32 best;
    HullPoint *cur;
    HullVec3 dirs[5];
    HullVec3 dir;
    HullVec3 d = gHullDefaultVec3;
    s32 j;
    s32 i;
    s32 pad0;
    u8 hullCount;
    f32 min;
    f32 dot;
    s32 used[5];
    HullPoint *p;
    HullPoint *next;
    s32 pad1[1];
    u8 n;

    min = sHullLowestSearchInitial;
    n = *count;
    best = 0;
    used[0] = 0;
    used[1] = 0;
    used[2] = 0;
    used[3] = 0;
    used[4] = 0;
    for (j = 0; j < n; j++) {
        cur = points[j];
        if (cur->x < min) {
            min = cur->x;
            best = j;
        }
    }
    hullCount = 1;
    cur = points[best];
    hull.p[0] = cur;
    dir.x = 0.0f;
    dir.y = 1.0f;
    dir.z = 0.0f;
    for (j = 1; j < n; j++) {
        min = sHullNextSearchInitial;
        for (i = 0; i < n; i++) {
            if (used[i] == 0) {
                p = points[i];
                d.x = p->x - cur->x;
                d.y = p->y - cur->y;
                d.z = 0.0f;
                if (vec3Normalize(&dirs[i], &d) != 0) {
                    dot = dotVec2(&dir, &dirs[i]);
                    if (dot < min) {
                        min = dot;
                        best = i;
                    }
                }
            }
        }
        next = points[best];
        if (next == hull.p[0]) {
            break;
        }
        hull.p[j] = next;
        used[best] = 1;
        cur = next;
        dir.x = -dirs[best].x;
        dir.y = -dirs[best].y;
        dir.z = 0.0f;
        hullCount++;
    }
    for (j = 0; j < hullCount; j++) {
        points[j] = hull.p[j];
    }
    *count = hullCount;
}
