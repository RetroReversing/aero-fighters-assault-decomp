#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802AA418(void *, s32, s32);
void func_802B21A4(void *, s32, f32, f32, f32);
void initGoliathObject(void *);
void setObjectAngle(void *, f32);

void func_802B2310(u8 *arg0) {
    void *temp_s0;

    temp_s0 = arg0 + 0x70;
    initGoliathObject(temp_s0);
    setObjectAngle(temp_s0, 0);
    func_802B21A4(temp_s0, 0, 0.0f, 0.0f, 125.0f);
    func_802B21A4(temp_s0, 1, 0.0f, 2000.0f, -350.0f);
    func_802B21A4(temp_s0, 2, 0.0f, 3500.0f, -2000.0f);
    func_802AA418(*(void **)(arg0 + 0x14), temp_s0, 0);
}
