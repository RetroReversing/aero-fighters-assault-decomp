typedef struct { f32 x, y; } HullPoint;
typedef struct { f32 x, y, z; } HullVec3;
f32 dotVec2(void *, void *);
s32 vec3Normalize(void *, void *);

/* Gift-wraps the 2D point set into its convex hull, writing the hull points back into points[] and the hull size into *count. */ void buildConvexHull2D(HullPoint **points, u8 *count) {
    HullPoint *hullPts[5] = { 0, 0, 0, 0, 0 };
    s32 bestIdx;
    HullPoint *cursor;
    HullVec3 edgeDirs[5];
    HullVec3 prevDir;
    HullVec3 edge = { 0, 0, 0 };
    s32 step;
    s32 k;
    HullPoint *cand;
    u8 hullLen;
    f32 minKey;
    f32 dotVal;
    s32 visited[5];
    HullPoint *pick;
    u8 ptCount;

    minKey = 1000000.0f;
    ptCount = *count;
    bestIdx = 0;
    visited[0] = visited[1] = visited[2] = 0;
    visited[3] = 0;
    visited[4] = 0;
    for (step = 0; step < ptCount; step++) {
        cursor = points[step];
        if (cursor->x < minKey) {
            minKey = cursor->x;
            bestIdx = step;
        }
    }
    cursor = hullPts[0] = points[bestIdx];
    prevDir.x = 0.0f;
    prevDir.y = 1.0f;
    prevDir.z = 0.0f;
    hullLen = 1;
    for (step = 1; step < ptCount; step++) {
        minKey = 1000000.0f;
        for (k = 0; k < ptCount; k++) {
            if (visited[k] != 0) {
                continue;
            } else {
                cand = points[k];
                edge.x = cand->x - cursor->x;
                edge.y = cand->y - cursor->y;
                edge.z = 0.0f;
                if (vec3Normalize(&edgeDirs[k], &edge) != 0) {
                    dotVal = dotVec2(&prevDir, &edgeDirs[k]);
                    if (dotVal < minKey) {
                        minKey = dotVal;
                        bestIdx = k;
                    }
                }
            }
        }
        pick = points[bestIdx];
        if (pick == hullPts[0]) {
            break;
        }
        cursor = hullPts[step] = pick;
        visited[bestIdx] = 1;
        prevDir.x = -edgeDirs[bestIdx].x;
        prevDir.y = -edgeDirs[bestIdx].y;
        prevDir.z = 0.0f;
        hullLen++;
    }
    for (step = 0; step < hullLen; step++) {
        points[step] = hullPts[step];
    }
    *count = hullLen;
}
