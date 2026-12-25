typedef struct { f32 x, y; } HullPoint;
typedef struct { f32 x, y, z; } HullVec3;
f32 dotVec2(void *, void *);
s32 vec3Normalize(void *, void *);

void func_80207C20(HullPoint **points, u8 *count) {
    HullPoint *hull[5] = { 0, 0, 0, 0, 0 };
    s32 best;
    HullPoint *cur;
    HullVec3 dirs[5];
    HullVec3 dir;
    HullVec3 d = { 0, 0, 0 };
    s32 j;
    s32 i;
    HullPoint *next;
    u8 hullCount;
    f32 min;
    f32 dot;
    s32 used[5];
    HullPoint *p;
    u8 n;

    min = 1000000.0f;
    n = *count;
    best = 0;
    used[0] = used[1] = used[2] = 0;
    used[3] = 0;
    used[4] = 0;
    for (j = 0; j < n; j++) {
        cur = points[j];
        if (cur->x < min) {
            min = cur->x;
            best = j;
        }
    }
    cur = hull[0] = points[best];
    dir.x = 0.0f;
    dir.y = 1.0f;
    dir.z = 0.0f;
    hullCount = 1;
    for (j = 1; j < n; j++) {
        min = 1000000.0f;
        for (i = 0; i < n; i++) {
            if (used[i] != 0) {
                continue;
            } else {
                next = points[i];
                d.x = next->x - cur->x;
                d.y = next->y - cur->y;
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
        p = points[best];
        if (p == hull[0]) {
            break;
        }
        cur = hull[j] = p;
        used[best] = 1;
        dir.x = -dirs[best].x;
        dir.y = -dirs[best].y;
        dir.z = 0.0f;
        hullCount++;
    }
    for (j = 0; j < hullCount; j++) {
        points[j] = hull[j];
    }
    *count = hullCount;
}
