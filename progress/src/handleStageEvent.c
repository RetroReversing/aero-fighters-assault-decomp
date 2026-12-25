extern "C" {
void math_mtx4Identity(f32 *);
void mtxCopy(f32 *, f32 *);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
void playDoorSounds(void *);
void resetObjSubHookF0(u8 *);
void setChanEnvId(s32, s32);
void setChanRecordState(s32, s32);
void *spawnFxObj(s32);
void startAfterburnerSound(s32);
void startDoorSound(s8 *);
void startLaunchSounds(void *);
void uvDobjSetFlags(s32, s32);
void getEntityPartMatrix(s32, s32, f32 *);
extern s32 gSlotBase;
}

struct SlotObj {
    u8 pad0[4];
    f32 mtx[16];
    u8 pad44[0xAC - 0x44];
    u8 active;
    void resetHook() { resetObjSubHookF0((u8 *) this); }
};

typedef struct {
    u8 pad0[0x7168];
    s32 state;
    u8 pad716C[0x71C4 - 0x716C];
    SlotObj *obj;
} Slot;

typedef struct {
    u8 pad0[0xC];
    f32 timer;
    u8 pad10[4];
    s32 bodyId;
    u8 pad18[2];
    s16 state;
    u8 started;
    u8 pad1D[0x2C - 0x1D];
    s16 engineState;
    u8 pad2E[0x34 - 0x2E];
    s16 doorState;
    u8 pad36[0x3D - 0x36];
    u8 visible;
    u8 pad3E[2];
    f32 bodyMtx[16];
    u8 doorOpen;
    u8 pad81[3];
    f32 craftMtx[16];
    u8 padC4;
    u8 craftActive;
    u8 padC6[0x19E - 0xC6];
    s16 burner;
    u8 pad1A0[0x356 - 0x1A0];
    u8 fading;
    u8 pad357[0x414 - 0x357];
    s32 craftId;
    f32 doorMtx[16];
    u8 pad458[0x638 - 0x458];
    s32 leftId;
    s32 rightId;
} Stage;

/* Runs one scripted stage event (door, body, craft and launch setup, keyed by event code) for the Stage object. */ extern "C" void handleStageEvent(Stage *stage, s32 arg1, s32 eventCode) {
    Slot *slotBase = (Slot *) gSlotBase;

    switch (eventCode) {
    case 1:
        stage->visible = 0;
        uvDobjSetFlags(stage->bodyId, 0);
        break;
    case 2:
        break;
    case 4:
        stage->visible = 1;
        break;
    case 5:
        stage->state = 3;
        playDoorSounds(stage);
        stage->timer = 0.0f;
        getEntityPartMatrix(stage->rightId, 0, stage->doorMtx);
        stage->doorOpen = 1;
        break;
    case 6:
        math_mtx4Identity(stage->bodyMtx);
        mtxRotateAxis(stage->bodyMtx, 15.174947f, 'z');
        mtxRotateAxis(stage->bodyMtx, -6.0733995f, 'x');
        mtxRotateAxis(stage->bodyMtx, 3.141594f, 'y');
        stage->bodyMtx[12] = -257.3f;
        stage->bodyMtx[13] = 330.06f;
        stage->bodyMtx[14] = 966.77f;
        mtxTranslateBy(stage->bodyMtx, 0.0f, 1000.0f, 0.0f);
        getEntityPartMatrix(stage->bodyId, 0, stage->bodyMtx);
        uvDobjSetFlags(stage->bodyId, 2);
        break;
    case 8:
        stage->doorOpen = 1;
        uvDobjSetFlags(stage->craftId, 2);
        uvDobjSetFlags(stage->leftId, 2);
        uvDobjSetFlags(stage->rightId, 2);
        break;
    case 9: {
        f32 mtx[16];
        SlotObj *obj;

        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, -1000.0f, -1000.0f, -1000.0f);
        stage->state = 4;
        stage->engineState = 0;
        stage->doorState = 0;
        stage->timer = 5.0f;
        obj = slotBase->obj;
        mtxCopy(obj->mtx, mtx);
        obj->active = 1;
        slotBase->obj->resetHook();
        uvDobjSetFlags(stage->rightId, 0);
        uvDobjSetFlags(stage->craftId, 0);
        uvDobjSetFlags(stage->leftId, 0);
        slotBase->state = 9;
        setChanEnvId(0, 9);
        setChanRecordState(0, 0);
        break;
    }
    case 10:
        startDoorSound((s8 *) stage);
        stage->doorState = 1;
        break;
    case 11:
        stage->doorState = 2;
        break;
    case 12:
        stage->state = 4;
        stage->craftActive = 1;
        break;
    case 13:
        stage->started = 1;
        break;
    case 14:
        math_mtx4Identity(stage->craftMtx);
        stage->craftMtx[12] = 100.0f;
        stage->craftMtx[14] = 100.0f;
        stage->craftMtx[13] = 100.0f;
        getEntityPartMatrix(stage->craftId, 0, stage->craftMtx);
        break;
    case 15:
        stage->engineState = 1;
        break;
    case 16:
        stage->burner = 0;
        break;
    case 17:
        startAfterburnerSound((s32) stage);
        stage->burner = 1;
        break;
    case 18:
        startLaunchSounds(stage);
        stage->state = 5;
        stage->timer = 0.0f;
        spawnFxObj((s32) slotBase);
        break;
    case 19:
        stage->state = 6;
        break;
    case 42:
        stage->fading = 1;
        break;
    }
}
