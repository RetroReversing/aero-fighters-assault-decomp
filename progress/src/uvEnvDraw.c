typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { u32 flags; s16 unk4; s16 unk6; u16 unk8; s32 unkC; } GfxState;
typedef struct { GfxState *states; u8 numStates; } EnvPart;
typedef struct { u8 pad0[8]; EnvPart **parts; u8 padC[0x14]; f32 scale; } EnvModel;
typedef struct { u16 modelId; u8 flags; } EnvModelRef;
typedef struct {
    u8 r, g, b, pad3;
    u8 fogR, fogG, fogB, fogA;
    u8 pad8[0xC];
    f32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 pad1D[0x11];
    u8 unk2E;
    u8 pad2F;
    EnvModelRef *models;
    u8 numModels;
    u8 pad35[3];
    void (*callback)(void);
    f32 unk3C;
} Env;
typedef struct { u8 pad0[0x14]; Env **envs; u8 pad18[4]; EnvModel **models; } Dataset;
typedef struct { u8 pad0[8]; f32 unk8[16]; f32 unk48[16]; u8 pad88[0x30]; f32 unkB8; f32 unkBC; u8 padC0[0x218]; } Chan;

extern Dataset *chanState;
extern Chan *chanRecords;
extern GfxW *gDisplayListPtr;
extern char sUvEnvDrawModelNotInDatasetMsg[];
void gfxPopMatrix(void);
void math_mtx4Identity(f32 *);
void setFadeFog(f32);
void emitGfxStateDl(GfxState *);
void uploadModelMtx(f32 *);
void appendFillRectDl(u8, u8, u8);
s32 gfxMatrixHandleCreate(f32 *);
void debugPrintf(char *, ...);

/* Draws environment envId for channel chanId: sets fog and fill colour, then draws each of its models with the channel's transforms. Returns 1 when the env's callback still needs another frame. */ s32 uvEnvDraw(s32 chanId, s32 envId) {
    Env *env;
    Chan *chanRec;
    EnvModel *model;
    EnvPart *part;
    f32 fadeAmount;
    u32 j;
    u32 i;
    u32 savedFlags;
    u8 flags;
    EnvPart **parts;
    f32 mtx[16];

    if (envId == 0xFFFF) {
        return 0;
    }
    env = chanState->envs[envId];
    chanRec = &chanRecords[chanId];
    if (env == NULL) {
        appendFillRectDl(0, 0, 0);
        return 0;
    }
    if (env->unk1C != 0) {
        fadeAmount = env->unk14 / env->unk18;
    } else {
        fadeAmount = 0.0f;
    }
    setFadeFog(fadeAmount);
    if (env->unk2E != 0) {
        appendFillRectDl(env->r, env->g, env->b);
    }
    for (i = 0; i < env->numModels; i++) {
        model = chanState->models[env->models[i].modelId];
        if (model == NULL) {
            debugPrintf(sUvEnvDrawModelNotInDatasetMsg, env->models[i].modelId);
            return 0;
        }
        flags = env->models[i].flags;
        parts = model->parts;
        part = parts[0];
        { GfxW *_g = gDisplayListPtr++; _g->w0 = 0xF8000000; _g->w1 = ((env->fogR & 0xFF) << 24) | ((env->fogG & 0xFF) << 16) | ((env->fogB & 0xFF) << 8) | 0xFF; }
        if (flags & 4) {
            setFadeFog(fadeAmount);
        } else {
            setFadeFog(0.0f);
        }
        if (flags & 2) {
            uploadModelMtx(chanRec->unk48);
        }
        math_mtx4Identity(mtx);
        if (flags & 8) {
            mtx[12] = chanRec->unkB8;
            mtx[13] = chanRec->unkBC;
        }
        mtx[0] = mtx[5] = mtx[10] = 1.0f / model->scale;
        gfxMatrixHandleCreate(mtx);
        for (j = 0; j < part->numStates; j++) {
            savedFlags = part->states[j].flags;
            if (!(flags & 1)) {
                part->states[j].flags &= 0xFFDFFFFF;
            }
            emitGfxStateDl(&part->states[j]);
            part->states[j].flags = savedFlags;
        }
        if (flags & 2) {
            uploadModelMtx(chanRec->unk8);
        }
        gfxPopMatrix();
    }
    setFadeFog(fadeAmount);
    if (env->callback != NULL) {
        env->callback();
    }
    if (env->unk3C != 1.0f) {
        return 1;
    }
    return 0;
}
