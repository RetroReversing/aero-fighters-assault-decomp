/* Advances a trail of points that follows a moving target: clamps the trail length to whole segments, steps the phase, and resets the points when a reset is requested. */
void updateSegmentTrail(SegmentTrail *trail) {
    s32 segmentCount;
    s16 i;

    switch (trail->mode) {
        case 0:
            if (trail->length < 2 * trail->segmentLength) {
                trail->length = 2 * trail->segmentLength;
            }
            break;
        case 1:
            if (trail->length < trail->segmentLength) {
                trail->length = trail->segmentLength;
            }
            break;
    }

    segmentCount = (s32)(trail->length / trail->segmentLength);
    if (segmentCount <= 0) {
        segmentCount = 1;
    }
    trail->length = (f32)segmentCount * trail->segmentLength;

    if (trail->active > 0) {
        if (trail->segmentIndex >= segmentCount - 1) {
            trail->lastSegment = 1;
        } else {
            trail->lastSegment = 0;
        }
        trail->phase += trail->step;
    } else {
        trail->resetRequested = 1;
        return;
    }

    if (trail->lastTargetPos <= trail->targetPos) {
        trail->step = trail->targetPos - trail->lastTargetPos;
    } else {
        trail->resetRequested = 1;
    }
    trail->lastTargetPos = trail->targetPos;
    trail->spacing = trail->segmentLength / (f32)trail->pointCount;
    if (trail->segmentLength < trail->phase) {
        trail->segmentIndex++;
        trail->phase = 0.0f;
    }
    if (trail->resetRequested != 0) {
        trail->segmentIndex = 1;
        trail->resetRequested = 0;
        if (trail->points != NULL) {
            for (i = 0; i < trail->pointCount; i++) {
                Vec3f *p = &trail->points[i];
                p->x = 0.0f;
                p->y = 0.0f;
                p->z = 0.0f;
            }
        }
        if (trail->mode == 0) {
            trail->phase = trail->startPos - trail->segmentLength;
        } else {
            trail->phase = trail->startPos;
        }
        trail->lastTargetPos = trail->startPos;
        trail->step = 0.0f;
    }
}
