typedef struct {
    f32 x, y, z;
} EmVec;

typedef struct {
    f32 mtx[16];
    f32 volume;
    f32 pitch;
    f32 reverb;
    s32 mono;
} ObjXform;

typedef struct {
    u8 pad0[0x30];
    EmVec pos;
    u8 pad3C[0x4];
    EmVec posA;
    EmVec posB;
    EmVec dir;
    u8 pad64[0xC];
    f32 volume;
    f32 pitch;
    f32 pan;
    f32 reverb;
    u8 pad80[0x10];
    f32 minDist;
    f32 maxDist;
    s32 flags;
    f32 curPitch;
    s32 unkA0;
    s32 curVolume;
    u8 padA8[0x6];
    s8 curPan;
    s8 curReverb;
    u8 padB0[0x4];
} Emitter;

void mtxCopy(f32 *dst, f32 *src);
f32 vec3Dot(EmVec *a, EmVec *b);
f32 vec3CosAngle(EmVec *a, EmVec *b);
extern ObjXform gObjXformTable[];
extern Emitter *gEmitterPool;
extern f32 sPlayVolumeScale;

/* Recomputes one emitter's pitch, pan, reverb and volume from its object transform: distance attenuation and stereo pan for positional sounds, plain pan otherwise. */
void updateEmitterMix(u8 emitterIndex, u16 objIndex) {
    f32 pan;
    f32 volume;
    EmVec pos;
    EmVec side;
    EmVec d;
    EmVec n;
    f32 dist;
    f32 dot;
    s32 curPan;
    f32 mtx[16];
    f32 objVolume;
    f32 objReverb;
    f32 monoFlag;
    Emitter *emitter;
    s32 flags;

    objVolume = gObjXformTable[objIndex].volume;
    objReverb = gObjXformTable[objIndex].reverb;
    monoFlag = gObjXformTable[objIndex].mono;
    emitter = &gEmitterPool[emitterIndex];
    flags = emitter->flags;
    mtxCopy(mtx, gObjXformTable[objIndex].mtx);
    if (flags & 8) {
        side.x = mtx[0];
        side.y = mtx[1];
        side.z = mtx[2];
        pos.x = mtx[12];
        pos.y = mtx[13];
        pos.z = mtx[14];
        if (flags & 2) {
            d.x = pos.x - emitter->posA.x;
            d.y = pos.y - emitter->posA.y;
            d.z = pos.z - emitter->posA.z;
            if (vec3Dot(&d, &emitter->dir) < 0.0f) {
                dist = (d.x * d.x) + (d.y * d.y) + (d.z * d.z);
            } else {
                n.x = -emitter->dir.x;
                n.y = -emitter->dir.y;
                n.z = -emitter->dir.z;
                d.x = pos.x - emitter->posB.x;
                d.y = pos.y - emitter->posB.y;
                d.z = pos.z - emitter->posB.z;
                dot = vec3Dot(&d, &n);
                if (dot < 0.0f) {
                    dist = (d.x * d.x) + (d.y * d.y) + (d.z * d.z);
                } else {
                    d.x = pos.x - ((dot * n.x) + emitter->posB.x);
                    d.y = pos.y - ((dot * n.y) + emitter->posB.y);
                    d.z = pos.z - ((dot * n.z) + emitter->posB.z);
                    dist = (d.x * d.x) + (d.y * d.y) + (d.z * d.z);
                }
            }
        } else if (flags & 1) {
        } else {
            d.x = emitter->pos.x - mtx[12];
            d.y = emitter->pos.y - mtx[13];
            d.z = emitter->pos.z - mtx[14];
            dist = (d.x * d.x) + (d.y * d.y) + (d.z * d.z);
        }
        if (emitter->maxDist < dist) {
            emitter->curPitch = gEmitterPool[emitterIndex].pitch;
            emitter->curPan = 0x40;
            emitter->curVolume = 0;
            return;
        }
        if (dist <= emitter->minDist) {
            volume = gEmitterPool[emitterIndex].volume;
        } else {
            volume = (emitter->volume * (emitter->maxDist - dist)) / (emitter->maxDist - emitter->minDist);
        }
        if ((monoFlag != 1) && (dist != 0.0f)) {
            pan = vec3CosAngle(&d, &side);
            if (dist < emitter->minDist) {
                pan *= dist / emitter->minDist;
            }
            if (flags & 2) {
                pan *= -1.0f;
            }
            curPan = (1.0f + pan) * 64.0f;
            if (curPan == 0x80) {
                curPan = 0x7F;
            }
        } else {
            curPan = 0x40;
        }
    } else {
        volume = emitter->volume;
        if (monoFlag != 1) {
            curPan = (emitter->pan + 1.0f) * 64.0f;
            if (curPan == 0x80) {
                curPan = 0x7F;
            }
        } else {
            curPan = 0x40;
        }
    }
    if (flags & 4) {
        emitter->curReverb = objReverb * 127.0f;
    } else {
        emitter->curReverb = emitter->reverb * 127.0f;
    }
    emitter->curPitch = gEmitterPool[emitterIndex].pitch;
    emitter->curPan = curPan;
    emitter->curVolume = volume * objVolume * sPlayVolumeScale;
}
