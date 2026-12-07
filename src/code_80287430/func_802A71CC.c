#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80224CA8(s32);
void func_8022BD80();
void func_80231A24();
void func_802B1468(u8 *);
void func_802CD3F8(void *, void *, void *, void *);
s32 func_802CD7D8(void *);
void func_80302418(void *, s32, void *);
void func_80302460(void *);
void math_mtx4Identity(void *);
extern u8 D_80325DA4[];
extern u8 D_80325DB8[];
extern u8 D_80325DF8[];
extern u8 D_80325E10[];
extern u8 D_80325E28[];
extern u8 D_80325E40[];
extern u8 D_80325E5C[];
extern u8 *D_8032AA74;

void func_802A71CC(u8 *arg0) {
    f32 sp30[16];
    u8 *sp24;

    if ((*(u8 *)(arg0 + 0x3343) != 0) && (sp24 = arg0 + 0x32BC, func_802CD7D8(sp24) == 0)) {
        switch (*(u8 *)(arg0 + 0x32D4)) {
        case 0:
            func_80231A24(D_80325DA4);
            math_mtx4Identity(sp30);
            sp24 = arg0 + 0x8F4;
            func_80302460(sp24);
            func_80302418(sp24, 0, sp30);
            *(u8 *)(arg0 + 0x3343) = 0;
            if (*(u8 *)(D_8032AA74 + 0x8F0) != 0) {
                func_80231A24(D_80325DB8, D_80325DF8);
            }
            func_80231A24(D_80325E10, D_80325E28);
            func_8022BD80();
            func_80224CA8(0x14);
            func_802B1468(arg0);
            func_80231A24(D_80325E40);
            break;
        case 1:
            func_80231A24(D_80325E5C);
            func_802CD3F8(sp24, arg0, arg0 + 0x3350, arg0 + 0x340C);
            break;
        }
    }
}
