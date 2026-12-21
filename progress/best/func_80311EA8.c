typedef struct Rec { f32 x; f32 y; f32 z; } Rec;

void gfxPopMatrix(void);
f32 uvGfxStatePush(void);
f32 vec2Dist(f32, f32);
s32 getSubObjState(u8 *, s32);
f32 getVehicleHeading(void *);
void math_mtx4Identity(f32 *);
void drawRotatedViewMatrix(f32 *);
void uploadModelMtx(void *);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
s32 math_mtx4Ortho(void *, f32, s32, f32, f32);
s32 getAuxSlot(u8 *, s32);
u8 *getObjectSlot(u8 *, s32);
void func_802B70F0(s32, void *, f32 *, f32 *, s32, s32, s32, s32, s32, s32);
extern u8 *gVehicleManager;
extern f32 D_80346FC0;

void func_80311EA8(u8 *arg0) {
    s32 sp158[16];
    f32 sp118[16];
    s32 gap2[3];
    s32 sp108;
    f32 sp104;
    f32 mtx[16];
    f32 pos[3];
    s32 sp78[12];
    s32 idx;
    s32 flag;
    s32 type;
    u8 *obj;
    u8 *sub;
    Rec *rec;
    f32 thr;
    f32 d;

    uvGfxStatePush();
    math_mtx4Ortho(sp158, 16.0f, 0x43980000, 16.0f, 224.0f);
    uploadModelMtx(sp158);
    math_mtx4Identity(sp118);
    drawRotatedViewMatrix(sp118);
    uvGfxStateSetFlags(0x04E20000);
    obj = getObjectSlot(gVehicleManager, 1);
    type = getSubObjState(gVehicleManager, (s32)obj);
    if (type == 5 || type == 0xB) {
        sp108 = getAuxSlot(gVehicleManager, 1);
        sub = *(u8 **)(obj + 0x1A0);
        (*(void (**)(void *, void *))(sub + 0x64))(obj + *(s16 *)(sub + 0x60), sp78);
        sp104 = getVehicleHeading(obj);
        idx = 0;
        if (*(s32 *)(arg0 + 0x370) > 0) {
            thr = D_80346FC0;
            do {
                if (((s32 *)(arg0 + 0x304))[idx] == 0xFFFF) goto skip_join_1;
                 {
                    rec = (Rec *)(*(u8 **)(arg0 + 0x37C) + idx * 12);
                    d = vec2Dist(rec->x - pos[0], rec->y - pos[1]);
                    if (d < thr) {
                        flag = 0;
                        if (pos[2] < rec->z) {
                            flag = 1;
                        }
                        math_mtx4Identity(mtx);
                        mtx[12] = rec->x;
                        mtx[13] = rec->y;
                        mtx[14] = rec->z;
                        func_802B70F0(sp108, sp78, mtx, &sp104, 0xC0, 0, 0xC0, 0, 0, flag);
                    }
                }
                do { skip_join_1: idx++; } while (0);
            } while (idx < *(s32 *)(arg0 + 0x370));
        }
    }
    gfxPopMatrix();
    uvGfxStatePop();
}
