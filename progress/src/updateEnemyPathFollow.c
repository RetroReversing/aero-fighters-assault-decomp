typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    char pad0[0x3C];
    f32 m3C;
    s32 m40;
    char pad44[0x44];
    f32 m88;
    f32 m8C;
    char pad90[0x8];
    f32 m98;
    f32 m9C;
    char padA0[0x10];
    f32 mB0;
    char padB4[0xE7];
    u8 m19B;
    char pad19C[0x4];
    u8 *vtable;
    char pad1A4[0x428];
    f32 m5CC;
    char pad5D0[0x210];
    s32 numWaypoints;
    s32 curWaypoint;
    Vec3f waypoints[12];
    f32 speeds[12];
    f32 turnRates[12];
    Vec3f targetPos;
    f32 targetSpeed;
    f32 maxTurnRate;
    f32 prevDist;
    u8 pathDone;
} EnemyPath;

f32 vec2Dist(f32, f32);
f32 approxAtan2(f32, f32);
f32 angleDelta(f32, f32);
f32 approxLength3(f32, f32, f32);
extern f32 D_80343D84;
extern f32 D_80343D88;
extern f32 D_80343D8C;
extern f32 D_80343D90;
extern f32 D_80343D94;

/* Steers an enemy along its waypoint path: aims the turn rate at the current target, clamps it, clamps speed, and advances to the next waypoint when close enough. */ void updateEnemyPathFollow(EnemyPath *path, f32 unusedArg1, f32 unusedArg2) {
    u8 *vtbl;
    f32 ownerPos[2];
    f32 posZ;
    f32 dist3d;
    f32 dist2d;
    f32 mtx[4][4];
    f32 dxToTarget;
    f32 negDyToTarget;
    f32 bearing;
    f32 headingErr;
    f32 absHeadingErr;

    if (path->pathDone == 0) {
        vtbl = path->vtable;
        (*(void (**)(void *, f32 (*)[4]))(vtbl + 0x64))((u8 *)path + *(s16 *)(vtbl + 0x60), mtx);
        ownerPos[1] = mtx[3][0];
        ownerPos[0] = mtx[3][1];
        dist3d = approxLength3(path->targetPos.x - ownerPos[1], path->targetPos.y - ownerPos[0], path->targetPos.z - mtx[3][2]);
        if (dist3d <= 0.0f) {
            dist3d = D_80343D84;
        }
        dist2d = vec2Dist(path->targetPos.x - ownerPos[1], path->targetPos.y - ownerPos[0]);
        if (dist2d <= 0.0f) {
            dist2d = D_80343D88;
        }
        dxToTarget = ownerPos[1] - path->targetPos.x;
        negDyToTarget = -(ownerPos[0] - path->targetPos.y);
        if (negDyToTarget == 0.0f) {
            if (dxToTarget >= 0.0f) {
                bearing = 0.0f;
            } else {
                bearing = D_80343D8C;
            }
        } else {
            bearing = approxAtan2(dxToTarget / dist2d, negDyToTarget / dist2d);
        }
        headingErr = -angleDelta(path->mB0, bearing);
        if (headingErr > 0.0f) {
            absHeadingErr = headingErr;
        } else {
            absHeadingErr = -headingErr;
        }
        if (absHeadingErr < D_80343D90) {
            headingErr = 0.0f;
        }
        path->m9C = headingErr * 5.0f;
        if (path->m9C > path->maxTurnRate) {
            path->m9C = path->maxTurnRate;
        } else if (path->m9C < -path->maxTurnRate) {
            path->m9C = -path->maxTurnRate;
        }
        path->m40 = 0;
        path->m98 = path->targetSpeed;
        path->m5CC = path->targetPos.z;
        if (path->m98 > path->m8C) {
            path->m98 = path->m8C;
        }
        if (path->m98 < path->m88) {
            path->m98 = path->m88;
        }
        if ((dist3d < 10.0f) || ((dist3d < 300.0f) && (path->prevDist < dist3d))) {
            path->curWaypoint++;
            if (path->curWaypoint == path->numWaypoints) {
                path->pathDone = 1;
                path->m19B = 1;
            } else {
                path->targetPos.x = path->waypoints[path->curWaypoint].x;
                path->targetPos.y = path->waypoints[path->curWaypoint].y;
                path->targetPos.z = path->waypoints[path->curWaypoint].z;
                path->prevDist = D_80343D94;
                path->maxTurnRate = path->turnRates[path->curWaypoint];
                path->targetSpeed = path->speeds[path->curWaypoint];
            }
        } else {
            path->prevDist = dist3d;
        }
    }
    path->m3C = 1.0f;
}
