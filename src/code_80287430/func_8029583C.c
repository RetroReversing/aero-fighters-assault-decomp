#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80287C54(s32, s32);
void func_80287E54(s32, s32);

typedef struct {
    unsigned char field_0;
    unsigned char pad_1[127];
    short field_80;
    unsigned char pad_82[110];
    int field_F0;
} Obj;

void func_8029583C(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg0->field_80 == 1) {
        func_80287E54(arg0->field_F0, arg1);
        if (arg0->field_0 != 0) {
            func_80287C54(arg0->field_F0, 1);
        }
    }
}

