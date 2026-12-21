#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setSlotPoolEntry(void *, s32, s32);
void func_802B21A4(void *, s32, f32, f32, f32);
void initGoliathObject(void *);
void setObjectAngle(void *, f32);

/* Initializes the Goliath sub-object at base+0x70, sets its angle and three fixed positions, and attaches it to the base's parent at +0x14. */ void func_802B2310(u8 *base) {
    void *goliath;

    goliath = base + 0x70;
    initGoliathObject(goliath);
    setObjectAngle(goliath, 0);
    func_802B21A4(goliath, 0, 0.0f, 0.0f, 125.0f);
    func_802B21A4(goliath, 1, 0.0f, 2000.0f, -350.0f);
    func_802B21A4(goliath, 2, 0.0f, 3500.0f, -2000.0f);
    setSlotPoolEntry(*(void **)(base + 0x14), goliath, 0);
}
