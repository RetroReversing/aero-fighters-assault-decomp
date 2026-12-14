#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *D_8032AA94;
extern void *D_8032AAC8;
extern u8 D_80348B50[];
extern u8 D_80348B58[];
extern u8 D_80348B70[];
s32 func_80223FC4(s32, s32);
void func_802B183C(s32);
void func_8030AA50(void *);
s32 func_8030BF18(void);
void func_802CA0CC(void *);
void func_802CB998(s32, s32);
void func_8030BFA0(s32);

s32 func_802CC2F4(void *arg0) {
    s32 var_v0;

    func_802CB998(arg0, 1);
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        var_v0 = **(u8 **)((s8 *)arg0 + 0x28);
        if (var_v0 == 0) {
            func_8030BF18();
            *(s16 *)(D_80348B50 + 0) = 0;
            *(s8 *)(D_80348B50 + 0x67) = 0;
            *(s8 *)(D_80348B50 + 0x68) = 0;
            *(s8 *)(D_80348B50 + 0x69) = 0;
            *(s8 *)(D_80348B50 + 0x6A) = 0;
            *(s8 *)(D_80348B50 + 0x6B) = 0;
            *(s8 *)(D_80348B50 + 0x5C) = 0;
            *(s16 *)(0 + (s32) D_80348B70) = 0;
            *(s16 *)(D_80348B70 + 2) = 0;
            *(s16 *)(D_80348B70 + 4) = 0;
            *(s32 *)(0 + (s32) D_80348B58) = 0;
            *(s32 *)(D_80348B58 + 4) = 0;
            *(s32 *)(D_80348B58 + 8) = 0;
            *(s32 *)(D_80348B50 + 0x30) = 0;
            *(s32 *)(D_80348B50 + 0x28) = 0;
            *(s32 *)(D_80348B50 + 0x38) = 0;
            *(s32 *)(D_80348B50 + 0x40) = 0;
            *(s8 *)(D_80348B50 + 0x66) = 0;
            func_8030AA50(&D_8032AA94);
            func_8030AA50(&D_8032AAC8);
            func_8030BFA0(0);
            func_802CA0CC(arg0);
            var_v0 = **(u8 **)((s8 *)arg0 + 0x28);
        }
        if (var_v0 == 1) {
            func_802CA0CC(arg0);
        }
        func_802B183C(*(s32 *)((s8 *)arg0 + 8));
    } else if (func_80223FC4(0, 0x4000) != 0) {
        func_802B183C(*(s32 *)((s8 *)arg0 + 8));
        func_802CA0CC(arg0);
    }
    return 1;
}

