typedef struct KeyTrack {
    struct KeyTrack *next;
    u16 id;
    u16 numKeys;
    u8 *frameToKey;
    u16 *times;
    f32 (*positions)[3];
    f32 (*scales)[3];
    f32 (*rotations)[4];
    u8 *renormalize;
} KeyTrack;

typedef struct {
    u16 unk0;
    u16 numFrames;
    s32 unk4;
    u8 kind;
    u8 numTracks;
    KeyTrack *tracks;
} AnimLine;

typedef struct {
    f32 (*rotations)[4];
    f32 (*positions)[3];
    f32 (*scales)[3];
    u8 *ids;
    u8 count;
    u8 kind;
} LinePose;

extern void *chanState;
extern char sMsgAnimGetLinePoseNotDefined[];
s32 debugPrintf(s32);
f32 f32Sqrt(f32);

/* Samples an animation line at a normalized phase and writes each track's rotation, position and scale into the pose, interpolating between surrounding keys. */ /* Samples an animation line at a normalized phase and writes each track's rotation, position and scale into the pose, interpolating between surrounding keys. */ void sampleAnimLinePose(LinePose *pose, s32 lineId, f32 phase) {
    AnimLine *animLine;
    f32 *rotOut;
    f32 *pos;
    f32 *scale;
    KeyTrack *track;
    u8 *id;
    f32 lastFrame;
    s32 key;
    s32 nextKey;
    f32 (*rots)[4];
    f32 t0;
    f32 t1;
    f32 w1;
    f32 w0;
    f32 *from;
    f32 *to;
    f32 len;
    s32 lo;
    s32 hi;
    s32 found;
    s32 mid;
    s32 lastKey;
    s32 time0;
    s32 time1;

    animLine = ((AnimLine **) *((s32 *) (((char *) chanState) + 0x3C)))[lineId];
    if (animLine == NULL) {
        debugPrintf(sMsgAnimGetLinePoseNotDefined);
        return;
    }
    pose->kind = 0;
    lastFrame = animLine->numFrames - 1;
    if (phase < 0.0f) {
        phase = phase + 1.0f - (s32) phase;
    }
    if (phase > 1.0f) {
        phase = phase - (s32) phase;
    }
    phase *= lastFrame;
    pose->kind = animLine->kind;
    pose->count = 0;
    id = pose->ids;
    rotOut = (f32 *) pose->rotations;
    pos = (f32 *) pose->positions;
    scale = (f32 *) pose->scales;
    for (track = animLine->tracks; track != NULL; track = track->next) {
        rots = pose->rotations;
        if (animLine->numFrames == track->numKeys) {
            key = (s32) phase;
        } else if (track->frameToKey != NULL) {
            key = track->frameToKey[(s32) phase];
        } else {
            found = 0;
            lo = 0;
            lastKey = track->numKeys - 2;
            hi = lastKey;
            while (hi >= lo && !found) {
                mid = (lo + hi) / 2;
                time0 = track->times[mid];
                time1 = track->times[mid + 1];
                if ((s32) phase >= time0 && (s32) phase < time1) {
                    found = 1;
                } else if ((s32) phase < time0) {
                    hi = mid - 1;
                } else {
                    lo = mid + 1;
                }
            }
            if (found) {
                key = mid;
            } else {
                key = lastKey;
            }
        }
        if ((u32) (key + 1) == track->numKeys) {
            nextKey = track->numKeys - 1;
        } else {
            nextKey = key + 1;
        }
        t0 = track->times[key];
        t1 = track->times[nextKey];
        if (t1 == t0) {
            w0 = 1.0f;
            w1 = 0.0f;
        } else {
            w0 = (t1 - phase) * (1.0f / (t1 - t0));
            w1 = 1.0f - w0;
        }
        if (track->rotations != NULL && rots != NULL) {
            from = track->rotations[key];
            to = track->rotations[nextKey];
            rotOut[0] = from[0] * w0 + to[0] * w1;
            rotOut[1] = from[1] * w0 + to[1] * w1;
            rotOut[2] = from[2] * w0 + to[2] * w1;
            rotOut[3] = from[3] * w0 + to[3] * w1;
            if (track->renormalize[key]) {
                len = f32Sqrt(rotOut[0] * rotOut[0] + rotOut[1] * rotOut[1] + rotOut[2] * rotOut[2] + rotOut[3] * rotOut[3]);
                if (len != 0.0f) {
                    len = 1.0f / len;
                    rotOut[0] *= len;
                    rotOut[1] *= len;
                    rotOut[2] *= len;
                    rotOut[3] *= len;
                }
            }
        } else if (rots != NULL) {
            rotOut[0] = 0.0f;
            rotOut[1] = 0.0f;
            rotOut[2] = 0.0f;
            rotOut[3] = 1.0f;
        }
        if (track->positions != NULL && pose->positions != NULL) {
            from = track->positions[key];
            to = track->positions[nextKey];
            pos[0] = from[0] * w0 + to[0] * w1;
            pos[1] = from[1] * w0 + to[1] * w1;
            pos[2] = from[2] * w0 + to[2] * w1;
        } else if (pose->positions != NULL) {
            pos[0] = 0.0f;
            pos[1] = 0.0f;
            pos[2] = 0.0f;
        }
        if (track->scales != NULL && pose->scales != NULL) {
            from = track->scales[key];
            to = track->scales[nextKey];
            scale[0] = from[0] * w0 + to[0] * w1;
            scale[1] = from[1] * w0 + to[1] * w1;
            scale[2] = from[2] * w0 + to[2] * w1;
        } else if (pose->scales != NULL) {
            scale[0] = 1.0f;
            scale[1] = 1.0f;
            scale[2] = 1.0f;
        }
        *id++ = track->id;
        rotOut += 4;
        pos += 3;
        scale += 3;
        pose->count++;
    }
}
