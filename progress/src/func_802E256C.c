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

void func_802E256C(EnemyPath *arg0, f32 arg1, f32 arg2) {
    u8 *vt;
    f32 sp84[2];
    f32 posZ;
    f32 dist3d;
    f32 dist2d;
    f32 mtx[4][4];
    f32 dx;
    f32 negDy;
    f32 bearing;
    f32 diff;
    f32 absDiff;

    if (arg0->pathDone == 0) {
        vt = arg0->vtable;
        (*(void (**)(void *, f32 (*)[4]))(vt + 0x64))((u8 *)arg0 + *(s16 *)(vt + 0x60), mtx);
        sp84[1] = mtx[3][0];
        sp84[0] = mtx[3][1];
        dist3d = approxLength3(arg0->targetPos.x - sp84[1], arg0->targetPos.y - sp84[0], arg0->targetPos.z - mtx[3][2]);
        if (dist3d <= 0.0f) {
            dist3d = D_80343D84;
        }
        dist2d = vec2Dist(arg0->targetPos.x - sp84[1], arg0->targetPos.y - sp84[0]);
        if (dist2d <= 0.0f) {
            dist2d = D_80343D88;
        }
        dx = sp84[1] - arg0->targetPos.x;
        negDy = -(sp84[0] - arg0->targetPos.y);
        if (negDy == 0.0f) {
            if (dx >= 0.0f) {
                bearing = 0.0f;
            } else {
                bearing = D_80343D8C;
            }
        } else {
            bearing = approxAtan2(dx / dist2d, negDy / dist2d);
        }
        diff = -angleDelta(arg0->mB0, bearing);
        if (diff > 0.0f) {
            absDiff = diff;
        } else {
            absDiff = -diff;
        }
        if (absDiff < D_80343D90) {
            diff = 0.0f;
        }
        arg0->m9C = diff * 5.0f;
        if (arg0->m9C > arg0->maxTurnRate) {
            arg0->m9C = arg0->maxTurnRate;
        } else if (arg0->m9C < -arg0->maxTurnRate) {
            arg0->m9C = -arg0->maxTurnRate;
        }
        arg0->m40 = 0;
        arg0->m98 = arg0->targetSpeed;
        arg0->m5CC = arg0->targetPos.z;
        if (arg0->m98 > arg0->m8C) {
            arg0->m98 = arg0->m8C;
        }
        if (arg0->m98 < arg0->m88) {
            arg0->m98 = arg0->m88;
        }
        if ((dist3d < 10.0f) || ((dist3d < 300.0f) && (arg0->prevDist < dist3d))) {
            arg0->curWaypoint++;
            if (arg0->curWaypoint == arg0->numWaypoints) {
                arg0->pathDone = 1;
                arg0->m19B = 1;
            } else {
                arg0->targetPos.x = arg0->waypoints[arg0->curWaypoint].x;
                arg0->targetPos.y = arg0->waypoints[arg0->curWaypoint].y;
                arg0->targetPos.z = arg0->waypoints[arg0->curWaypoint].z;
                arg0->prevDist = D_80343D94;
                arg0->maxTurnRate = arg0->turnRates[arg0->curWaypoint];
                arg0->targetSpeed = arg0->speeds[arg0->curWaypoint];
            }
        } else {
            arg0->prevDist = dist3d;
        }
    }
    arg0->m3C = 1.0f;
}
