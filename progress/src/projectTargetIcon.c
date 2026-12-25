/* Projects a target into the HUD viewport and picks its marker, name and team icons and its health bar length; returns 0 when it is out of view. */
typedef struct {
    f32 xx, xy, xz, xw;
    f32 yx, yy, yz, yw;
    f32 zx, zy, zz, zw;
    f32 wx, wy, wz, ww;
} Matrix;

typedef struct {
    u8 pad0[4];
    void *vehicle;
    u8 pad8[0x6C];
    u8 lockable;
    u8 pad75[0x1C3];
    s32 range;
} Hud;

void vehicleGetPosition(void *, f32 *, f32 *, f32 *);
s32 getObjWord14(void *);
s32 getVehicleState(void *);
f32 getApproxActorDistance(void *, void *);
f32 getObjFloat78Dup(void *);
u8 getObjByte1CDup(void *);
f32 getStatMax(void *);
f32 getStatCurrent(void *);

/* Projects a target into the HUD viewport and picks its marker, name and team icons and its health bar length; returns 0 when it is out of view. */ s32 projectTargetIcon(Hud *hud, Matrix *viewProj, void *target, s32 *screenX, s32 *screenY, s32 *icon, s32 *name, s32 *label, s32 *health) {
    f32 x;
    f32 y;
    f32 z;
    f32 clipX;
    f32 clipY;
    f32 clipZ;
    f32 clipW;
    f32 actorDist;
    s32 targetTeam;
    s32 type;
    s32 ownTeam;
    f32 targetDist;
    f32 lockRange;
    f32 range;
    f32 max;

    vehicleGetPosition(target, &x, &y, &z);
    clipX = (f32) x * viewProj->xx + y * viewProj->yx + z * viewProj->zx + viewProj->wx;
    clipY = (f32) x * viewProj->xy + y * viewProj->yy + z * viewProj->zy + viewProj->wy;
    clipZ = (f32) x * viewProj->xz + y * viewProj->yz + z * viewProj->zz + viewProj->wz;
    clipW = (f32) x * viewProj->xw + y * viewProj->yw + z * viewProj->zw + viewProj->ww;
    clipX = clipX / clipW;
    clipY = clipY / clipW;
    clipZ = clipZ / clipW;
    if (clipX < -1.0f || clipX > 1.0f || clipY < -1.0f || clipY > 1.0f || clipZ > 1.0f) {
        return 0;
    }
    *screenX = (s32) (clipX * 144.0f + 160.0f);
    *screenY = (s32) (clipY * 104.0f + 120.0f);
    targetTeam = getObjWord14(target);
    type = getVehicleState(target);
    ownTeam = 0;
    range = hud->range;
    targetDist = 100000.0f;
    lockRange = targetDist - 1.0f;
    if (targetTeam == 4) {
        targetTeam = 2;
    } else if (targetTeam == 3) {
        targetTeam = 1;
    }
    if (hud->vehicle != NULL) {
        ownTeam = getObjWord14(hud->vehicle);
        if (ownTeam == 4) {
            ownTeam = 2;
        } else if (ownTeam == 3) {
            ownTeam = 1;
        }
        actorDist = getApproxActorDistance(hud->vehicle, target);
        targetDist = actorDist;
        lockRange = getObjFloat78Dup(hud->vehicle);
    }
    if (targetTeam != ownTeam && getObjByte1CDup(target)) {
        if (targetDist > 500.0f) {
            return 0;
        }
        range = 500.0f;
    }
    if (targetDist > range && targetTeam == 1) {
        *name = 0xFFF;
        *label = 0xFFF;
    } else {
        switch (type) {
        case 1: *name = 0x74; break;
        case 2: *name = 0x75; break;
        case 3: *name = 0x76; break;
        case 4: *name = 0x77; break;
        case 5: *name = 0x78; break;
        case 6: *name = 0x79; break;
        case 7: *name = 0x7E; break;
        case 8: *name = 0x81; break;
        case 9: *name = 0x7F; break;
        case 10: *name = 0x7C; break;
        case 11: *name = 0x7D; break;
        case 12: *name = 0x80; break;
        case 13: *name = 0x85; break;
        case 20: *name = 0x86; break;
        case 21: *name = 0x87; break;
        case 25: *name = 0x93; break;
        case 17: *name = 0x82; break;
        case 27: *name = 0x8C; break;
        case 30: *name = 0x92; break;
        case 28: *name = 0x8F; break;
        case 29: *name = 0x8D; break;
        case 22: *name = 0x83; break;
        case 23: *name = 0x84; break;
        case 24: *name = 0x88; break;
        case 31:
        case 32: *name = 0x91; break;
        case 14:
        case 15:
        case 16: *name = 0x8E; break;
        default: *name = 0xFFF; break;
        }
        *label = 0x7A;
        max = getStatMax(target);
        *health = (s32) (getStatCurrent(target) * 21.0f / max);
    }
    if (ownTeam == 1) {
        if (targetTeam == 1 || targetTeam == 3) {
            *icon = 0x70;
        } else if (targetDist > range) {
            *icon = 0x71;
        } else if (targetDist > lockRange) {
            *icon = 0x71;
        } else {
            *icon = 0x72;
        }
    } else if (ownTeam == 2) {
        if (targetTeam == 2 || targetTeam == 4) {
            *icon = 0x70;
        } else if (targetDist > range) {
            *icon = 0x71;
            hud->lockable = 0;
        } else if (targetDist > lockRange) {
            hud->lockable = 0;
            *icon = 0x71;
        } else {
            *icon = 0x72;
            hud->lockable = 1;
        }
    }
    return 1;
}
