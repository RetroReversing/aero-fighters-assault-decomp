typedef struct {
    u8 pad0[0x32A8];
    f32 m32A8;
    u8 pad32AC[0x4DD4 - 0x32AC];
    f32 m4DD4[16];
} Sub5B34;

typedef struct {
    u8 pad0[0x5B18];
    void *m5B18;
    void *m5B1C;
    u8 pad5B20;
    u8 m5B21;
    u8 pad5B22[2];
    f32 m5B24;
    f32 m5B28;
    u8 m5B2C;
    u8 m5B2D;
    u8 pad5B2E[6];
    Sub5B34 *m5B34;
    u8 pad5B38[9];
    u8 m5B41;
} StageObj;

void buildTurretAimMatrix(void *, void *, void *);
f32 getStatCurrent(void *);
u8 getVehicleActive(void *);
void math_mtx4Identity(float *);
void mtxCopy(f32 *, f32 *);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);

#define VCALL_MTX(obj, mtx) \
    ((void (*)(void *, void *))(*(void **)((s8 *)(*(void **)((s8 *)(obj) + 0x1A0)) + 0x64))) \
        ((s8 *)(obj) + *(s16 *)((s8 *)(*(void **)((s8 *)(obj) + 0x1A0)) + 0x60), (mtx))

s32 func_80296B98(StageObj *arg0, f32 arg1, f32 arg2) {
    f32 spC0[16];
    f32 sp80[16];
    f32 sp40[16];
    s32 sp3C;
    s32 var_v1;

    sp3C = 1;
    if ((arg0->m5B18 != NULL) && (arg0->m5B1C != NULL)) {
        math_mtx4Identity(spC0);
        VCALL_MTX(arg0->m5B18, sp40);
        VCALL_MTX(arg0->m5B1C, sp80);
        if (arg0->m5B24 <= arg0->m5B28) {
            arg0->m5B21 = (u8)((arg0->m5B21 != 0) == 0);
            arg0->m5B28 = 0.0f;
        }
        if (arg0->m5B21 != 0) {
            buildTurretAimMatrix(spC0, sp80, sp40);
        } else {
            buildTurretAimMatrix(spC0, sp40, sp80);
        }
        arg0->m5B28 = arg0->m5B28 + arg2;
        mtxRotateAxis(spC0, 0.0872665f, 0x78U);
        mtxTranslateBy(spC0, 0.0f, 20.0f, -4.0f);
        mtxRotateAxis(spC0, -0.0872665f, 0x78U);
        var_v1 = (s32)arg0->m5B34; mtxCopy(((Sub5B34 *)var_v1)->m4DD4, spC0);
        if (arg0->m5B41 == 0) {
            if ((getStatCurrent(arg0->m5B18) <= 0.0f) && (getStatCurrent(arg0->m5B1C) <= 0.0f)) {
                var_v1 = (s32)arg0->m5B34; ((Sub5B34 *)var_v1)->m32A8 = 118.0f;
                arg0->m5B41 = 1U;
                return 1;
            }
            if (getStatCurrent(arg0->m5B18) <= 0.0f) {
                arg0->m5B21 = 1U;
                arg0->m5B41 = 1U;
                arg0->m5B28 = 0.0f;
                arg0->m5B24 = 1000.0f;
            } else if (getStatCurrent(arg0->m5B1C) <= 0.0f) {
                arg0->m5B21 = 0U;
                arg0->m5B41 = 1U;
                arg0->m5B28 = 0.0f;
                arg0->m5B24 = 1000.0f;
            }
        }
        var_v1 = getVehicleActive(arg0->m5B18) != 0;
        if (var_v1 != 0) {
            var_v1 = getVehicleActive(arg0->m5B1C) != 0;
        }
        if ((var_v1 == 0) && (arg0->m5B2C == 0)) {
            if (getVehicleActive(arg0->m5B18) != 0) {
                arg0->m5B21 = 0U;
            }
            if (getVehicleActive(arg0->m5B1C) != 0) {
                arg0->m5B21 = 1U;
            }
            arg0->m5B2C = 1U;
            arg0->m5B28 = 0.0f;
            var_v1 = (s32)arg0->m5B34; ((Sub5B34 *)var_v1)->m32A8 = 117.0f;
        }
    }
    if ((arg1 >= 117.0f) && (arg0->m5B2D == 0)) {
        arg0->m5B2D = 1U;
        func_8030888C(arg0, 0, 0, 0, 0, 0xFF, 6.0f, 1);
    }
    if (arg1 >= 120.0f) {
        sp3C = 0;
    }
    return sp3C;
}
