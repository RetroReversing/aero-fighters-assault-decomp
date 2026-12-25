typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 pad0[0x14];
    void *world;
    u8 pad18[0xFA4 - 0x18];
    Vec3f pos[19];
    f32 yaw[19];
    f32 pitch[19];
    s32 idx;
    u8 pad1124[0x95AC - 0x1124];
    u8 warned;
    u8 done;
    u8 pad95AE[2];
    f32 warnTime;
} Path;
extern "C" {
void *getObjectSlot(void *, s32);
s32 getObjField6FBC(void *);
f32 getApproxActorDistance(void *, s32);
f32 getSlotBaseFloat(void *);
void setSlotFieldValue(void *, void *, s32);
s32 getSubObjState(void *, void *);
s32 getObjWordF0Dup(void *);
f32 approxActorDistance(f32, f32, f32);
void updatePathProgress(Path *self, f32 (*mtx)[4]);
}

/* Advances the path waypoint index as the player's matrix passes each point; when within 1920 units of the target object, starts a warning and finishes once the warning time has run out. */ void updatePathProgress(Path *self, f32 (*mtx)[4]) {
    void *targetSlot; f32 dist; f32 nowTime; f32 dx; f32 dy; f32 dz; f32 rangeToPoint; s32 nextIdx;

    targetSlot = getObjectSlot(self->world, 1);
    dist = getApproxActorDistance(targetSlot, getObjField6FBC(self->world));
    if (dist < 1920.0f) {
        if (!self->done) {
            nowTime = getSlotBaseFloat(self->world);
            if (!self->warned) {
                setSlotFieldValue(self->world, targetSlot, 1);
                self->warned = 1;
                self->warnTime = nowTime;
            }
            if (nowTime > self->warnTime + 3.0f) {
                if (getSubObjState(self->world, targetSlot) == 1) {
                    if (getObjWordF0Dup(targetSlot) == 0xB) {
                        setSlotFieldValue(self->world, targetSlot, 0xB);
                    }
                    if (getObjWordF0Dup(targetSlot) == 5) {
                        setSlotFieldValue(self->world, targetSlot, 5);
                    }
                }
                self->done = 1;
            }
        }
    } else {
        nextIdx = self->idx + 1;
        if (nextIdx == 15 || nextIdx == 19) {
            nextIdx = 6;
        }
        dx = mtx[3][0] - self->pos[nextIdx].x;
        dy = mtx[3][1] - self->pos[nextIdx].y;
        dz = mtx[3][2] - self->pos[nextIdx].z;
        rangeToPoint = approxActorDistance(dx, dy, dz);
        if (rangeToPoint < 500.0f) {
            self->idx = nextIdx;
        }
        if (self->idx == 0) {
            dx = mtx[3][0] - self->pos[15].x;
            dy = mtx[3][1] - self->pos[15].y;
            dz = mtx[3][2] - self->pos[15].z;
            rangeToPoint = approxActorDistance(dx, dy, dz);
            if (rangeToPoint < 200.0f) {
                self->idx = 15;
            }
        } else if (self->idx == 1) {
            dx = mtx[3][0] - self->pos[7].x;
            dy = mtx[3][1] - self->pos[7].y;
            dz = mtx[3][2] - self->pos[7].z;
            rangeToPoint = approxActorDistance(dx, dy, dz);
            if (rangeToPoint < 200.0f) {
                self->idx = 7;
            }
        }
        dx = mtx[3][0] - self->pos[6].x;
        dy = mtx[3][1] - self->pos[6].y;
        dz = mtx[3][2] - self->pos[6].z;
        rangeToPoint = approxActorDistance(dx, dy, dz);
        if (rangeToPoint < 500.0f) {
            self->idx = 6;
        }
    }
}
