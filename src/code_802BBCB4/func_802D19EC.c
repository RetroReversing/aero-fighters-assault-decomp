#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x6C];
    f32 m88;
} Rec_func_802D19EC_arg0;

void func_802D19EC(void *arg0, f32 arg1) {
    f32 var_fa0;

    (((Rec_func_802D19EC_arg0 *) arg0)->m88) = (f32) (((((Rec_func_802D19EC_arg0 *) arg0)->m14)) - ((((Rec_func_802D19EC_arg0 *) arg0)->m10)));
    if (((((Rec_func_802D19EC_arg0 *) arg0)->m10)) != ((((Rec_func_802D19EC_arg0 *) arg0)->m14))) {
        if (((((Rec_func_802D19EC_arg0 *) arg0)->m88)) > 0.0f) {
            var_fa0 = ((((Rec_func_802D19EC_arg0 *) arg0)->m88));
        } else {
            var_fa0 = -((((Rec_func_802D19EC_arg0 *) arg0)->m88));
        }
        if (((((Rec_func_802D19EC_arg0 *) arg0)->m18) * arg1) < var_fa0) {
            if (((((Rec_func_802D19EC_arg0 *) arg0)->m88)) > 0.0f) {
                (((Rec_func_802D19EC_arg0 *) arg0)->m10) = (f32) (((((Rec_func_802D19EC_arg0 *) arg0)->m10)) + ((((Rec_func_802D19EC_arg0 *) arg0)->m18) * arg1));
                return;
            }
            (((Rec_func_802D19EC_arg0 *) arg0)->m10) = (f32) (((((Rec_func_802D19EC_arg0 *) arg0)->m10)) - ((((Rec_func_802D19EC_arg0 *) arg0)->m18) * arg1));
            return;
        }
        (((Rec_func_802D19EC_arg0 *) arg0)->m10) = (f32) (((((Rec_func_802D19EC_arg0 *) arg0)->m10)) + (((((Rec_func_802D19EC_arg0 *) arg0)->m88)) * arg1));
    }
}
