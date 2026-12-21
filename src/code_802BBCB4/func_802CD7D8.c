#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_80222E50(void);
s32 func_802CBF94(void *);
s32 func_802CC190(void *);
s32 func_802CC2F4(void *);
s32 func_802CC430(void *);
s32 func_802CC538(void *);
s32 handleMenuAction(void *);
s32 func_802CC8B8(void *);
s32 func_802CCAD0(void *);
s32 func_802CCB7C(void *);
s32 func_802CCD30(void *);
s32 func_802CCE48(void *);

s32 func_802CD7D8(u8 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    *(f32 *)arg0 = func_80222E50() + *(f32 *)arg0;
    switch (arg0[0x18]) {
    case 1:
        var_v1 = handleMenuAction(arg0);
        break;
    case 2:
        var_v1 = func_802CC8B8(arg0);
        break;
    case 3:
        var_v1 = func_802CC190(arg0);
        break;
    case 12:
        var_v1 = func_802CC430(arg0);
        break;
    case 11:
        var_v1 = func_802CC2F4(arg0);
        break;
    case 4:
        var_v1 = func_802CC538(arg0);
        break;
    case 5:
        var_v1 = func_802CBF94(arg0);
        break;
    case 6:
        var_v1 = func_802CCD30(arg0);
        break;
    case 7:
        var_v1 = func_802CCE48(arg0);
        break;
    case 10:
        var_v1 = func_802CCB7C(arg0);
        break;
    case 8:
    case 9:
        var_v1 = func_802CCAD0(arg0);
        break;
    }
    return var_v1;
}
