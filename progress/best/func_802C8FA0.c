typedef struct { f32 m[4][4]; } M4;
typedef struct { f32 v[6]; } P6;
typedef struct { P6 e[18]; } Tab;
typedef struct {
    u8 pad0[0x94CC];
    s32 f94CC;
    s32 f94D0;
    f32 f94D4[4][4];
    u8 pad9514[6];
    s8 f951A;
    f32 f951C;
    f32 f9520;
    s32 f9524;
} Rec;
void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
void uvDobjSetFlags(s32, s32);
void mtxRotateAxis(f32 (*)[4], f32, u8);
s32 claimFreeSlot(void);
void spathAddPoint(s32, void *);
void math_mtx4Identity(f32 (*)[4]);
extern Tab D_80326BC8;
extern f32 D_80341FBC, D_80341FC0, D_80341FC4, D_80341FC8;

void func_802C8FA0(Rec *arg0) {
    s32 i;
    Tab sp34 = D_80326BC8;

    arg0->f951A = 1;
    arg0->f951C = 0.0f;
    arg0->f9520 = D_80341FBC;
    uvDobjSetModel(arg0->f94CC, arg0->f94D0);
    uvDobjSetFlags(arg0->f94CC, 2);
    math_mtx4Identity(arg0->f94D4);
    mtxRotateAxis(arg0->f94D4, -0.698132f, 'z');
    mtxRotateAxis(arg0->f94D4, -9.5928574f, 'x');
    arg0->f94D4[3][0] = D_80341FC0;
    arg0->f94D4[3][1] = D_80341FC4;
    arg0->f94D4[3][2] = D_80341FC8;
    arg0->f9524 = claimFreeSlot();
    for (i = 0; i < 18; i++) {
        spathAddPoint(arg0->f9524, &sp34.e[i]);
    }
    getEntityPartMatrix(arg0->f94CC, 0, arg0->f94D4);
}
