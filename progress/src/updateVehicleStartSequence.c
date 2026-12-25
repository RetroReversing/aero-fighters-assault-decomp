void getModelPartMatrix(s32, s32, void *);
void clearEntityFlags(s32, s32);
void scaleMatrix(void *, f32, f32, f32);
void *vehicleAllocSlot(void *, void *);
f32 getVehicleFrameTime(void *);
void math_mtx4Identity(f32 *);
void applyAnimLine(s32, s32, f32);
void getEntityPartMatrix(s32, s32, f32 *);
void uvDobjGetPosm(s32, s32, void *);
f32 randomUnitFloat(void);
void randomizeVehicleJitter(void *, f32);
void setVehicleEffectColours(void *, f32, f32, f32, f32, f32, f32);
void updateVehicleEngineEmitter(void *, u8, void *);
void *spawnBlastIfClear(void *, void *);
void mtxRotateAxis(void *, f32, u8);

extern void *gVehicleAuxSlot;
extern void *gVehicleManager;

/* Per-frame vehicle update: spins the idle rotor, advances the engine-start ramp, and runs the blast/emitter sequence once the vehicle reaches state 2. */ void updateVehicleStartSequence(u8 *vehicle, s32 arg1, s32 arg2, s32 arg3) {
    f32 frameTime;
    frameTime = getVehicleFrameTime(gVehicleManager);
    if (*(u8 *)(vehicle + 0xAC8) == 0) {
        f32 orientMtx[16];
        f32 angleStep;
        math_mtx4Identity(orientMtx);
        orientMtx[12] = 486.5f;
        orientMtx[13] = 500.0f;
        orientMtx[14] = 257.0f;
        mtxRotateAxis(orientMtx, *(f32 *)(vehicle + 0x288), 0x7A);
        getEntityPartMatrix(*(s32 *)(vehicle + 0x284), 0, orientMtx);
        if (*(f32 *)(vehicle + 0x288) >= 6.2831854820251465f) {
            angleStep = -6.2831854820251465f;
        } else {
            angleStep = 0.017453299835324287f * (15.0f * frameTime);
        }
        *(f32 *)(vehicle + 0x288) += angleStep;
    }
    if (*(u8 *)(vehicle + 0xAC9) != 0) {
        f32 engineMtx[16];
        math_mtx4Identity(engineMtx);
        *(f32 *)(vehicle + 0xACC) += 0.06666667014360428f * frameTime;
        if (*(f32 *)(vehicle + 0xACC) >= 1.0f) {
            *(u8 *)(vehicle + 0xAC9) = 0;
            *(u8 *)(vehicle + 0xAC8) = 1;
            updateVehicleEngineEmitter(vehicle, 0, engineMtx);
            clearEntityFlags(*(s32 *)(vehicle + 0x284), 2);
        } else {
            applyAnimLine(*(s32 *)(vehicle + 4), 0x55, *(f32 *)(vehicle + 0xACC));
            getModelPartMatrix(0x11A, 1, engineMtx);
            updateVehicleEngineEmitter(vehicle, 1, engineMtx);
        }
    }
    if (*(u8 *)(vehicle + 0xE18) == 2) {
        if (*(f32 *)(vehicle + 0xACC) < *(f32 *)(vehicle + 0xE1C)) {
            f32 blastMtx[16];
            *(f32 *)(vehicle + 0xACC) = (f32)(*(f32 *)(vehicle + 0xACC) + 0.75);
            uvDobjGetPosm(((s32 *)(vehicle + 0x2A4))[(s32)(randomUnitFloat() * 4.0f)], 0, blastMtx);
            scaleMatrix(blastMtx, 40.0f, 40.0f, 40.0f);
            spawnBlastIfClear(gVehicleManager, blastMtx);
        }
        *(f32 *)(vehicle + 0xE1C) += frameTime;
        if (*(f32 *)(vehicle + 0xE1C) > 11.5f) {
            *(u8 *)(vehicle + 0xE18) = 3;
            *(s8 *)(vehicle + 0x19B) = 1;
            *(f32 *)(vehicle + 0x4C) = 0.0f;
        }
        if (*(f32 *)(vehicle + 0xE1C) >= 5.0f && gVehicleAuxSlot == NULL) {
            f32 emitterMtx[16];
            (*(void (**)(void *, void *))(*(u8 **)(vehicle + 0x1A0) + 0x64))((void *)((s32)*(s16 *)(*(u8 **)(vehicle + 0x1A0) + 0x60) + (s32)vehicle), emitterMtx);
            emitterMtx[12] = 500.0f;
            emitterMtx[13] = 500.0f;
            emitterMtx[14] = 95.0f;
            gVehicleAuxSlot = vehicleAllocSlot(gVehicleManager, emitterMtx);
            randomizeVehicleJitter(gVehicleAuxSlot, 100.0f);
            setVehicleEffectColours(gVehicleAuxSlot, 0.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.5f);
        }
    }
}
