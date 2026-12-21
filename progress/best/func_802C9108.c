typedef struct { s32 w[30]; } Blk;
typedef struct { s32 w[6]; } Ent;
typedef struct {
    u8 pad0[0x94CC];
    s32 f94CC;
    s32 f94D0;
    f32 m[12];
    f32 f9504;
    f32 f9508;
    f32 f950C;
    u8 pad1[0xA];
    s8 f951A;
    u8 pad2[1];
    f32 f951C;
    f32 f9520;
    s32 f9524;
} Ctx;

void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32);
void uvDobjSetFlags(s32, s32);
void mtxRotateAxis(void *, s32, s32);
s32 claimFreeSlot(void);
void spathAddPoint(s32, Ent *);
void math_mtx4Identity(void *);
extern Blk D_80326D78;
extern f32 D_80341FCC;
extern f32 D_80341FD0;
extern f32 D_80341FD4;
extern f32 D_80341FD8;

void func_802C9108(Ctx *arg0) {
    Blk sp34;
    Ent *var_s0;
    Ent *end;
    Ctx *self;

    self = arg0;
    sp34 = D_80326D78;
    self->f951A = 1;
    self->f951C = 0.0f;
    self->f9520 = D_80341FCC;
    uvDobjSetModel(self->f94CC, self->f94D0);
    uvDobjSetFlags(self->f94CC, 2);
    math_mtx4Identity(self->m);
    mtxRotateAxis(self->m, 0xBF32B8C7, 0x7A);
    mtxRotateAxis(self->m, 0xC1197C58, 0x78);
    self->f9504 = D_80341FD0;
    self->f9508 = D_80341FD4;
    self->f950C = D_80341FD8;
    self->f9524 = claimFreeSlot();
    var_s0 = (Ent *)&sp34;
    end = (Ent *)((u8 *)&sp34 + 0x78);
    do {
        spathAddPoint(self->f9524, var_s0);
        var_s0++;
    } while (var_s0 != end);
    getEntityPartMatrix(self->f94CC, 0);
}
