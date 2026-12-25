void addObjSpathPoint();
void applyMusicTrackVolume();
s32 getActiveVehicle();
s16 getObjStateS16();
f64 getTimerSeconds();
void initStageActor();
void mtxSetFromPosAngles(f32, f32, f32, f32, f32, f32, void *);
void releaseObjPart();
void resetObjMtxAndCopy();
void resetSpathObjTimers();
void resetSpathSlots();
s32 setMusicFadeMode(s32, f32, f32, u8);
void setObjByte0C(s32, u8);
void setObjFloat54(s32, f32);
void setRowEntries(s32, u8, s16, u8, void *);
void setSpathObjActive(s32, u8);
void setSubStateEnabled(s32, u8);
void setTableEntryByte(s32, s16, u8);
void setTableEntryPair(s32, s16, s16, s16);
void debugPrintf();
void handleStageEvent();
void setObjTotalDuration(s32, f32, s32);
void setPartActive(s32, f32, u8);
extern char D_80328C1C[];
extern char D_80328C40[];
extern f32 D_803445F8[];
extern s32 gSlotBase;

typedef struct { f32 m[4][4]; } CmdMtx;
typedef struct {
    u8 type; u8 pad1[3];
    union { s32 i; f32 f; s16 h; u8 b[4]; } a;
    union { s32 i; f32 f; } b;
    f32 c;
    f32 d;
    f32 e;
    f32 f18;
    u8 b1C;
    u8 b1D;
} Cmd;
typedef struct {
    f32 f0; f32 f4; s16 h8; u8 bA; u8 bB; f32 fC; f32 f10; u8 b14; u8 p15[3]; f32 f18; u8 b1C; u8 p1D[3]; f32 f20;
    u8 p24[8]; u8 b2C; u8 b2D; u8 p2E[2]; f32 f30; u8 b34; u8 p35[7]; f32 f3C; void *p40; void *p44; void *p48; void *p4C; void *p50;
    u8 p54[8]; f32 f5C; u8 b60;
} Seq;
typedef struct { u8 pad[0x40]; s16 adj; s16 p42; void (*fn)(void *, s32, s32); } VT;
typedef struct { u8 pad[0x6C]; VT *vt; } Veh;

/* Runs one command of a script timeline against its sequence state: stores timing and table data, moves or enables
   the stage actor and spath objects, or forwards a vehicle command. Returns 0 for commands that end the step. */
s32 runScriptCommand(Seq *seq, Cmd *cmd) {
    s32 slotBase = gSlotBase;
    Veh *veh;
    void *obj;
    CmdMtx mtx;

    switch (cmd->type) {
    case 2:
        seq->bA = 0;
        return 0;
    case 3:
        seq->h8 = cmd->a.h;
        seq->f18 = seq->f0 = getTimerSeconds(0);
        seq->b14 = 0;
        return 0;
    case 4:
        seq->f4 = seq->f0 = getTimerSeconds(0);
        break;
    case 5:
        resetSpathObjTimers(slotBase + 0x20);
        break;
    case 6:
        mtxSetFromPosAngles(cmd->a.f, cmd->b.f, cmd->c, D_803445F8[0] * cmd->d, D_803445F8[0] * cmd->e, D_803445F8[0] * cmd->f18, &mtx);
        resetObjMtxAndCopy(slotBase + 0x20, &mtx);
        break;
    case 7:
        addObjSpathPoint(slotBase + 0x20, &cmd->a);
        break;
    case 8:
        resetSpathSlots();
    case 9:
        { u8 on = cmd->a.i; setSpathObjActive(slotBase + 0x20, on); }
        break;
    case 10:
        setObjFloat54(slotBase + 0x20, cmd->a.f);
        break;
    case 11:
        setObjByte0C(slotBase + 0x20, cmd->a.i);
        break;
    case 12:
        seq->b14 = 1;
        seq->f18 = getTimerSeconds(0);
        seq->p40 = &cmd->a;
        break;
    case 13:
        seq->b1C = 1;
        seq->f20 = getTimerSeconds(0);
        seq->p44 = &cmd->a;
        break;
    case 15:
        seq->b2D = 1;
        seq->f30 = getTimerSeconds(0);
        seq->p50 = &cmd->a;
        break;
    case 16:
        seq->b34 = 1;
        initStageActor(slotBase + 0x78, slotBase);
        break;
    case 17:
        seq->b34 = 0;
        releaseObjPart(slotBase + 0x78);
        break;
    case 18: {
        f32 t = getTimerSeconds(0) - seq->f4;
        setPartActive(slotBase + 0x78, t, cmd->a.i);
        break;
    }
    case 19:
        setSubStateEnabled(slotBase + 0x78, cmd->a.i);
        break;
    case 20: {
        f32 t = getTimerSeconds(0) - seq->f0;
        setObjTotalDuration(slotBase + 0x78, t, cmd->a.i);
        break;
    }
    case 22:
        seq->f3C = cmd->a.f;
        break;
    case 23: {
        s16 tableId = cmd->a.h;
        s16 hi = cmd->b.i >> 16;
        s16 lo = cmd->b.i & 0xFFFF;
        setTableEntryPair(slotBase + 0x78, tableId, hi, lo);
        break;
    }
    case 24:
        { s32 count = cmd->b1D; u8 mode = cmd->b1C; setRowEntries(slotBase + 0x78, seq->b60, count, mode, &cmd->a); }
        break;
    case 21:
        { s16 hi = cmd->a.i >> 16; s16 lo = cmd->a.i & 0xFF; setTableEntryByte(slotBase + 0x78, hi, lo); }
        seq->f5C = getTimerSeconds(0);
        break;
    case 25:
        seq->b2C = 1;
        seq->p4C = &cmd->a;
        applyMusicTrackVolume(seq);
        setMusicFadeMode(slotBase + 0x6B8, 0.0f, 0.0f, 0);
        break;
    case 26: {
        veh = (Veh *) getActiveVehicle(slotBase);
        if (veh != 0) {
            obj = (void *) (slotBase + 0x78);
            switch (getObjStateS16(obj)) {
            case 1:
                handleStageEvent(obj, slotBase, cmd->a.i);
                break;
            case 2:
                veh->vt->fn((void *) (veh->vt->adj + (s32) veh), slotBase, cmd->a.i);
                break;
            case 6:
                veh->vt->fn((void *) (veh->vt->adj + (s32) veh), slotBase, cmd->a.i);
                break;
            }
        } else {
            debugPrintf(D_80328C1C);
        }
        break;
    }
    case 27: {
        s32 on;
        if (cmd->a.h != 0) on = 1; else on = 0;
        seq->bB = on;
        seq->f10 = cmd->c;
        seq->fC = cmd->b.f;
        break;
    }
    case 0:
    case 1:
    case 14:
    case 28:
        break;
    default:
        debugPrintf(D_80328C40, cmd->type);
        break;
    }
    return 1;
}
