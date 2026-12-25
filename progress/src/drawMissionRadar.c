typedef struct { f32 x, y, z; } Vec;
typedef struct { f32 m[4][4]; } Mat;
typedef struct { u8 pad0[0x60]; s16 off; s16 pad62; void (*get)(void *, Mat *); } Ops;
typedef struct { u8 pad0[0x1A0]; Ops *ops; } Obj;
typedef struct { u8 pad0[0x304]; s32 ids[27]; s32 count; u8 pad374[8]; Vec *recs; } Self;

void gfxPopMatrix(void);
void uvGfxStatePush(void);
f32 vec2Dist(f32, f32);
s32 getSubObjState(u8 *, s32);
f32 getVehicleHeading(void *);
void math_mtx4Identity(Mat *);
void drawRotatedViewMatrix(Mat *);
void uploadModelMtx(Mat *);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void math_mtx4Ortho(Mat *, f32, f32, f32, f32);
s32 getAuxSlot(u8 *, s32);
s32 getObjectSlot(u8 *, s32);
void func_802B70F0(s32, Mat *, Mat *, f32 *, s32, s32, s32, s32, s32, u8);
extern u8 *gVehicleManager;

/* Draws the mission radar: sets up an ortho view over the HUD corner, then for the vehicle's current state draws a blip for each active record in radar that lies within range. */ void drawMissionRadar(Self *radar) {
    Mat orthoMtx;
    Mat viewMtx;
    s32 pad;
    s32 pad2;
    s32 pad3;
    s32 auxSlot;
    f32 heading;
    Obj *obj;
    s32 type;
    s32 i;
    Mat blipMtx;
    Mat vehMtx;
    u8 flag;
    f32 d;

    uvGfxStatePush();
    math_mtx4Ortho(&orthoMtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(&orthoMtx);
    math_mtx4Identity(&viewMtx);
    drawRotatedViewMatrix(&viewMtx);
    uvGfxStateSetFlags(0x04E20000);
    obj = (Obj *) getObjectSlot(gVehicleManager, 1);
    type = getSubObjState(gVehicleManager, (s32) obj);
    if (type == 5 || type == 0xB) {
        auxSlot = getAuxSlot(gVehicleManager, 1);
        obj->ops->get(obj->ops->off + (u8 *) obj, &vehMtx);
        heading = getVehicleHeading(obj);
        i = 0; if (radar->count > 0) { do { if (radar->ids[i] != 0xFFFF) { if (vec2Dist(radar->recs[i].x - vehMtx.m[3][0], radar->recs[i].y - vehMtx.m[3][1]) < 4575.0f) {
                flag = vehMtx.m[3][2] < radar->recs[i].z;
                math_mtx4Identity(&blipMtx);
                blipMtx.m[3][0] = radar->recs[i].x;
                blipMtx.m[3][1] = radar->recs[i].y;
                blipMtx.m[3][2] = radar->recs[i].z;
                func_802B70F0(auxSlot, &vehMtx, &blipMtx, &heading, 0xC0, 0, 0xC0, 0, 0, flag);
            }
continue; }  } while (++i < radar->count); }
    }
    gfxPopMatrix();
    uvGfxStatePop();
}
