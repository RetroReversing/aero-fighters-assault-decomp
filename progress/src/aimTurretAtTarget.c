s32 getEntityPartMatrix(s32, s16, void *);
s32 uvDobjGetPosm(s32, s16, void *);
void math_mtx4Identity(void *);
s32 findAimTargets(s32, void *, void *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 getActorWorldMatrix(void *, void *);
s32 actorDispatchMode(void *, f32, f32);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void mtxSetFromPosAngles(f32, f32, f32, f32, f32, f32, void *);
f32 angleDelta(f32, f32);
s32 mtxRotateAxis(void *, f32, s32);
extern f32 D_803471B0;
typedef struct {
    int field_0;
    unsigned char pad_4[132];
    float field_88;
    unsigned char pad_8C[200];
    float field_154;
    unsigned char pad_158[4];
    float field_15C;
    float field_160;
    float field_164;
    unsigned char pad_168[44];
    int field_194;
    short field_198;
    short field_19A;
    short field_19C;
} __repair_record_arg0;

/* Turns a turret part toward its aim target by at most maxStep per axis; when both axes are within 2 degrees it dispatches the actor's follow-up mode. */ s32 aimTurretAtTarget(void *obj, f32 dispatchArg, f32 maxStep) {
    char sp184[0xC];
    f32 yawTargets[2];
    f32 pitchTargets[2];
    f32 pitchDelta;
    s32 objMtx[16];
    f32 partMtx[16];
    s32 pitchMtx[16];
    s32 rollMtx[16];
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 yawStep;
    f32 pitchStep;
    f32 sp4C;
    f32 sp48;
    f32 sp44;

    if (findAimTargets(((__repair_record_arg0 *)obj)->field_0, obj, sp184, yawTargets, pitchTargets, 2,
                       ((__repair_record_arg0 *)obj)->field_154,
                       ((__repair_record_arg0 *)obj)->field_15C,
                       ((__repair_record_arg0 *)obj)->field_160,
                       ((__repair_record_arg0 *)obj)->field_164) > 0) {
        getActorWorldMatrix(obj, objMtx);
        mtxGetPosAndAngles(objMtx, &sp6C, &sp6C, &sp6C, &sp68, &sp64, &sp60);
        uvDobjGetPosm(((__repair_record_arg0 *)obj)->field_194, ((__repair_record_arg0 *)obj)->field_198, partMtx);
        mtxGetPosAndAngles(partMtx, &sp6C, &sp6C, &sp6C, &sp5C, &sp6C, &sp6C);
        yawStep = angleDelta((sp68 + sp5C) - (((__repair_record_arg0 *)obj)->field_88), yawTargets[0]);
        sp4C = partMtx[12];
        sp48 = partMtx[13];
        sp44 = partMtx[14];
        math_mtx4Identity(partMtx);
        mtxSetFromPosAngles(sp4C, sp48, sp44, sp5C, 0.0f, 0.0f, partMtx);
        if (maxStep < yawStep) {
            yawStep = maxStep;
        } else if (yawStep < -maxStep) {
            yawStep = -maxStep;
        }
        if ((((__repair_record_arg0 *)obj)->field_19A) != 0) {
            uvDobjGetPosm(((__repair_record_arg0 *)obj)->field_194, (((__repair_record_arg0 *)obj)->field_19A), pitchMtx);
            mtxGetPosAndAngles(pitchMtx, &sp6C, &sp6C, &sp6C, &sp6C, &sp58, &sp6C);
            pitchDelta = angleDelta(sp64 + sp58, pitchTargets[0]);
            if (maxStep < pitchDelta) {
                pitchDelta = maxStep;
            } else if (pitchDelta < -maxStep) {
                pitchDelta = -maxStep;
            }
            pitchStep = pitchDelta;
        } else {
            pitchStep = 0.0f;
        }
        mtxRotateAxis(partMtx, yawStep, 0x7A);
        getEntityPartMatrix(((__repair_record_arg0 *)obj)->field_194, ((__repair_record_arg0 *)obj)->field_198, partMtx);
        if ((((__repair_record_arg0 *)obj)->field_19A) != 0) {
            mtxRotateAxis(pitchMtx, pitchStep, 0x78);
            getEntityPartMatrix(((__repair_record_arg0 *)obj)->field_194, ((__repair_record_arg0 *)obj)->field_19A, pitchMtx);
        }
        if ((((__repair_record_arg0 *)obj)->field_19C) != 0) {
            uvDobjGetPosm(((__repair_record_arg0 *)obj)->field_194, (((__repair_record_arg0 *)obj)->field_19C), rollMtx);
            mtxRotateAxis(rollMtx, pitchStep, 0x78);
            getEntityPartMatrix(((__repair_record_arg0 *)obj)->field_194, ((__repair_record_arg0 *)obj)->field_19C, rollMtx);
        }
        if ((((D_803471B0 * yawStep) > 0.0f) ? (D_803471B0 * yawStep) : -(D_803471B0 * yawStep)) < 2.0f) {
            if ((((D_803471B0 * pitchStep) > 0.0f) ? (D_803471B0 * pitchStep) : -(D_803471B0 * pitchStep)) < 2.0f) {
                return actorDispatchMode(obj, dispatchArg, maxStep);
            }
        }
    }
    return 0;
}
