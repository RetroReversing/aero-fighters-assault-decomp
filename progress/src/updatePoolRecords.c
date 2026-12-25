typedef struct {
    f32 unk00;
    f32 unk04;
    f32 v0;
    f32 v1;
    f32 p0;
    f32 p1;
    u8 m0;
    u8 m1;
    u8 active;
    u8 unk1B;
} PoolRecord;

f32 getFrameTime(void);
extern f32 gPoolPhaseLowReset;
extern f32 gPoolPhaseHighReset;
extern u16 gPoolFixedRecordCount;
extern PoolRecord *gPoolRecordArray;
extern s32 gPtrListCount;
extern PoolRecord **gPtrListArray;
extern u8 gPoolUpdateEnabled;

/* Advances every active pool record's two animation phases by the frame time, wrapping, bouncing or deactivating them per their modes. */ void updatePoolRecords(void) {
    f32 dt;
    f32 lo, hi;
    s32 n;
    s32 i;
    PoolRecord *r;

    if (gPoolUpdateEnabled) {
        dt = getFrameTime();
        i = 0;
        n = gPoolFixedRecordCount + gPtrListCount;
        if (n > 0) {
        lo = gPoolPhaseLowReset;
        do { hi = gPoolPhaseHighReset; } while (0);
        do {
            do { if (i < gPoolFixedRecordCount) {
                r = &gPoolRecordArray[i];
            } else {
                r = gPtrListArray[i - gPoolFixedRecordCount];
            }
            i++;
            if (r->active) {
                if (r->m0 != 3) {
                    r->p0 += r->v0 * dt;
                }
                if (r->m0 == 0) {
                    if (r->v0 > 0 && r->p0 >= 1.0f) {
                        r->p0 -= 1.0f;
                    }
                    if (r->v0 < 0 && r->p0 <= 0.0f) {
                        r->p0 += 1.0f;
                    }
                } else if (r->m0 == 2) {
                    if (r->p0 >= 1.0f) {
                        r->p0 = hi;
                        r->v0 = -r->v0;
                    } else if (r->p0 <= 0.0f) {
                        r->p0 = lo;
                        r->v0 = -r->v0;
                    }
                } else if (r->m0 == 1) {
                    if (r->v0 > 0 && r->p0 >= 1.0f) {
                        r->p0 = 1.0f;
                        r->active = 0;
                    }
                    if (r->v0 < 0 && r->p0 <= 0.0f) {
                        r->p0 = 0.0f;
                        r->active = 0;
                    }
                }
                if (r->m1 != 3) {
                    r->p1 += r->v1 * dt;
                }
                if (r->m1 == 0) {
                    if (r->v1 > 0 && r->p1 >= 1.0f) {
                        r->p1 -= 1.0f;
                    }
                    if (r->v1 < 0 && r->p1 <= 0.0f) {
                        r->p1 += 1.0f;
                    }
                } else if (r->m1 == 2) {
                    if (r->p1 >= 1.0f) {
                        r->p1 = hi;
                        r->v1 = -r->v1;
                    } else if (r->p1 <= 0.0f) {
                        r->p1 = lo;
                        r->v1 = -r->v1;
                    }
                } else if (r->m1 == 1) {
                    if (r->v1 > 0 && r->p1 >= 1.0f) {
                        r->p1 = 1.0f;
                        r->active = 0;
                    }
                    if (r->v1 < 0 && r->p1 <= 0.0f) {
                        r->p1 = 0.0f;
                        r->active = 0;
                    }
                }
                if (1) { n = gPoolFixedRecordCount + gPtrListCount; }
            }
            } while (0);
        } while (i < n);
        }
    }
}
