typedef struct { s32 w[16]; } Mtx64;
typedef struct { u16 chan; u16 pad; Mtx64 *mtx; } SObj;
typedef struct { f32 pad[8]; f32 scale; } ChanRec;
typedef struct { char pad[0x1C]; ChanRec **recs; char pad2[4]; f32 **scales; } Chan;

void scaleMatrix(void *, f32, f32, f32);
void mtxFixedToFloat(f32 *, s32, Mtx64);
SObj *sobjFromId(u32);
extern Chan *chanState;

void func_8022FCDC(u32 arg0, s32 arg1, f32 *arg2) {
    SObj *sobj;
    s32 off;
    f32 fv1;
    f32 fv0;
    f32 scale;

    sobj = sobjFromId(arg0);
    if (sobj != 0) {
        off = arg1 << 6;
        scale = *(f32 *)((s8 *)chanState->scales[(arg0 & 0xFFF000) >> 12] + 0x2C);
        mtxFixedToFloat(arg2, off, *(Mtx64 *)((s8 *)sobj->mtx + off));
        if (chanState->recs[sobj->chan] != 0) {
            if (off == 0) {
                fv0 = chanState->recs[sobj->chan]->scale / scale;
                fv1 = 1.0f / scale;
                if (fv0 != 1.0f) {
                    scaleMatrix(arg2, fv0, fv0, fv0);
                }
            } else {
                fv1 = 1.0f / chanState->recs[sobj->chan]->scale;
            }
            arg2[12] = arg2[12] * fv1;
            arg2[13] = arg2[13] * fv1;
            arg2[14] = arg2[14] * fv1;
        }
    }
}
