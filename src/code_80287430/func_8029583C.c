#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setObjActiveState(s32, s32);
void setEffectKind(s32, s32);

typedef struct {
    unsigned char field_0;
    unsigned char pad_1[127];
    short field_80;
    unsigned char pad_82[110];
    int field_F0;
} Obj;

/* If the object is of type 1, sets its sub-object's effect kind and, when the object is active, re-activates that sub-object. */ void func_8029583C(Obj *obj, s32 effectKind, s32 unusedArg) {
    if (obj->field_80 == 1) {
        setEffectKind(obj->field_F0, effectKind);
        if (obj->field_0 != 0) {
            setObjActiveState(obj->field_F0, 1);
        }
    }
}

