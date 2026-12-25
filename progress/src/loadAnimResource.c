typedef struct { f32 x, y, z; } AnimVec;
typedef struct { f32 x, y, z, w; } AnimQuat;
typedef struct AnimTrack {
    struct AnimTrack *next;
    u16 unk4;
    u16 keyCount;
    u8 *frameToKey;
    u16 *keyFrames;
    AnimVec *positions;
    AnimVec *scales;
    AnimQuat *rotations;
    u8 *keyFlags;
} AnimTrack;
typedef struct {
    u16 unk0;
    u16 frameCount;
    u16 frameRate;
    s16 duration;
    u8 unk8;
    u8 trackCount;
    AnimTrack *tracks;
} AnimHeader;

s32 allocIffFileSlot(s32);
void freeStreamCursor(s32);
void readStreamBytes(void *, s32 *, u32);
u32 readStreamChunk(s32, u32 *, s32 *, s32);
void *uvMemAlloc(s32, s32);
extern s32 *gResStreamPtrTableH;

/* Loads an animation resource from the stream table and builds its header, tracks and per-key frame data. */ AnimHeader *loadAnimResource(s32 resIndex) {
    AnimHeader *anim;
    AnimTrack *track;
    AnimTrack *prev;
    u32 chunkSize;
    s32 chunkData;
    s32 streamId;
    s32 i;
    s32 j;
    s32 k;
    s32 pos;
    u32 tag;
    u8 flags;
    s32 keyHasRot;
    s32 keyHasPos;
    s32 keyHasScale;
    u16 key;

    prev = NULL;
    streamId = allocIffFileSlot(gResStreamPtrTableH[resIndex]);
    tag = readStreamChunk(streamId, &chunkSize, &chunkData, 1);
    while (tag != 0) {
        switch (tag) {
        case 0x434F4D4D:
            i = 0;
            pos = chunkData;
            anim = uvMemAlloc(sizeof(AnimHeader), 4);
            readStreamBytes(&anim->unk0, &pos, 2);
            readStreamBytes(&anim->frameCount, &pos, 2);
            readStreamBytes(&anim->frameRate, &pos, 2);
            readStreamBytes(&anim->unk8, &pos, 1);
            readStreamBytes(&anim->trackCount, &pos, 1);
            anim->duration = anim->frameCount / anim->frameRate;
            for (; i < anim->trackCount; i++) {
                track = uvMemAlloc(sizeof(AnimTrack), 4);
                if (prev != NULL) {
                    prev->next = track;
                    prev = track;
                } else {
                    prev = track;
                    anim->tracks = track;
                }
                readStreamBytes(&track->keyCount, &pos, 2);
                readStreamBytes(&track->unk4, &pos, 2);
                readStreamBytes(&flags, &pos, 1);
                track->positions = NULL;
                track->next = NULL;
                track->rotations = NULL;
                track->scales = NULL;
                track->frameToKey = NULL;
                track->keyFlags = NULL;
                track->keyFrames = uvMemAlloc(track->keyCount * sizeof(u16), 2);
                if (flags & 1) {
                    track->rotations = uvMemAlloc(track->keyCount * sizeof(AnimQuat), 4);
                    track->keyFlags = uvMemAlloc(track->keyCount, 1);
                }
                if (flags & 2) {
                    track->positions = uvMemAlloc(track->keyCount * sizeof(AnimVec), 4);
                }
                if (flags & 4) {
                    track->scales = uvMemAlloc(track->keyCount * sizeof(AnimVec), 4);
                }
                for (k = 0; k < prev->keyCount; k++) {
                    readStreamBytes(&key, &pos, 2);
                    if (track->keyFlags != NULL) {
                        track->keyFlags[k] = (key & 0x8000) != 0;
                    }
                    keyHasRot = (key & 0x4000) != 0;
                    keyHasPos = (key & 0x2000) != 0;
                    keyHasScale = (key & 0x1000) != 0;
                    track->keyFrames[k] = key & 0xFFF;
                    if (keyHasRot) {
                        readStreamBytes(&track->rotations[k].x, &pos, 4);
                        readStreamBytes(&track->rotations[k].y, &pos, 4);
                        readStreamBytes(&track->rotations[k].z, &pos, 4);
                        readStreamBytes(&track->rotations[k].w, &pos, 4);
                    } else if (track->rotations != NULL) {
                        track->rotations[k].x = 0.0f;
                        track->rotations[k].y = 0.0f;
                        track->rotations[k].z = 0.0f;
                        track->rotations[k].w = 1.0f;
                    }
                    if (keyHasPos) {
                        readStreamBytes(&track->positions[k].x, &pos, 4);
                        readStreamBytes(&track->positions[k].y, &pos, 4);
                        readStreamBytes(&track->positions[k].z, &pos, 4);
                    } else if (track->positions != NULL) {
                        track->positions[k].x = 0.0f;
                        track->positions[k].y = 0.0f;
                        track->positions[k].z = 0.0f;
                    }
                    if (keyHasScale) {
                        readStreamBytes(&track->scales[k].x, &pos, 4);
                        readStreamBytes(&track->scales[k].y, &pos, 4);
                        readStreamBytes(&track->scales[k].z, &pos, 4);
                    } else if (track->scales != NULL) {
                        track->scales[k].x = 1.0f;
                        track->scales[k].y = 1.0f;
                        track->scales[k].z = 1.0f;
                    }
                }
                if (track->frameToKey != NULL) {
                    for (j = 0, k = 0; j < anim->frameCount; j++) {
                        while (j >= prev->keyFrames[k + 1] && k + 1 < prev->keyCount) {
                            k++;
                            continue;
                        }
                        track->frameToKey[j] = k;
                    }
                }
            }
            break;
        default:
            break;
        }
        tag = readStreamChunk(streamId, &chunkSize, &chunkData, 1);
    }
    freeStreamCursor(streamId);
    return anim;
}
