#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x6C];
    f32 m88;
} Rec_func_802D19EC_arg0;

/* Steps the value at +0x10 toward the target at +0x14 by speed (+0x18) * dt; stores the signed remaining distance in +0x88. */ /* Moves the current value (m10) toward the target (m14) by rate (m18) * dt, stopping at the target, and stores the remaining delta in m88. */ void func_802D19EC(void *ctrl, f32 dt) {
    f32 absDelta;

    (((Rec_func_802D19EC_arg0 *) ctrl)->m88) = (f32) (((((Rec_func_802D19EC_arg0 *) ctrl)->m14)) - ((((Rec_func_802D19EC_arg0 *) ctrl)->m10)));
    if (((((Rec_func_802D19EC_arg0 *) ctrl)->m10)) != ((((Rec_func_802D19EC_arg0 *) ctrl)->m14))) {
        if (((((Rec_func_802D19EC_arg0 *) ctrl)->m88)) > 0.0f) {
            absDelta = ((((Rec_func_802D19EC_arg0 *) ctrl)->m88));
        } else {
            absDelta = -((((Rec_func_802D19EC_arg0 *) ctrl)->m88));
        }
        if (((((Rec_func_802D19EC_arg0 *) ctrl)->m18) * dt) < absDelta) {
            if (((((Rec_func_802D19EC_arg0 *) ctrl)->m88)) > 0.0f) {
                (((Rec_func_802D19EC_arg0 *) ctrl)->m10) = (f32) (((((Rec_func_802D19EC_arg0 *) ctrl)->m10)) + ((((Rec_func_802D19EC_arg0 *) ctrl)->m18) * dt));
                return;
            }
            (((Rec_func_802D19EC_arg0 *) ctrl)->m10) = (f32) (((((Rec_func_802D19EC_arg0 *) ctrl)->m10)) - ((((Rec_func_802D19EC_arg0 *) ctrl)->m18) * dt));
            return;
        }
        (((Rec_func_802D19EC_arg0 *) ctrl)->m10) = (f32) (((((Rec_func_802D19EC_arg0 *) ctrl)->m10)) + (((((Rec_func_802D19EC_arg0 *) ctrl)->m88)) * dt));
    }
}
