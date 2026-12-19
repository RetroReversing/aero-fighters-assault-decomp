#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u8 D_8032AA80;
extern u8 D_8032AA90;
extern s16 D_80348BA2;

s32 func_8022C314(void);
s32 func_8029025C(void *, s32);
s32 func_802A8844(void *);
void *func_802A8C48(void *);
s32 func_802A9170(void *);
s32 func_802A99B8(void *);
s32 func_802A9B84(void *);
s32 func_802CD3F8(void *, void *, void *, void *);
s32 func_802F7444(void *, s32);
s32 func_802F774C(void *);
s32 func_802F7A50(void *, s32, s32);
s32 func_8030BFA0(s32);

void func_802A8148(u8 *arg0)
{
    s32 mode;
    s32 a1;

    mode = *(s32 *)(arg0 + 0x32A4);
    if (mode == 4 || mode == 8) {
        a1 = (u32) (arg0 + 0x6D0);
        if (arg0[0x78C] != 0) {
            if (!(func_802F7A50(((u8 *) a1), *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0)) & 0xFF)) {
                func_8030BFA0(0);
                func_802F774C(((u8 *) a1));
                arg0[0x78C] = 0;
                func_802A9170(arg0);
                if (D_8032AA90 != 0) {
                    *(s32 *)(arg0 + 0x32A4) = 2;
                    func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                    arg0[0x3343] = 1;
                    return;
                }
                switch (D_8032AA80) {
                    case 0xC:
                    case 0xD:
                    case 0xE:
                        *(s32 *)(arg0 + 0x32A4) = 2;
                        func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                        arg0[0x3343] = 1;
                        return;
                }
                if (arg0[0x3624] != 5) {
                    s32 *obj;
                    do { do { do { do { obj = *(s32 **)(arg0 + 0x65FC); } while (0); } while (0); } while (0); } while (0);
                    if (obj != NULL) {
                        ((void (*)(void *, s32))*(s32 *)(*(s32 *)((u8 *)obj + 0x6C) + 0xC))(*(s16 *)(*(s32 *)((u8 *)obj + 0x6C) + 8) + (u8 *)obj, 3);
                    }
                    func_8022C314();
                    *(s32 **)(arg0 + 0x65FC) = NULL;
                    func_802A99B8(arg0);
                    func_802A8844(arg0);
                    *(s32 *)(arg0 + 0x32A4) = 3;
                    *(s32 **)(arg0 + 0x65FC) = func_802A8C48(arg0);
                    if (D_8032AA80 == 0xC || D_8032AA80 == 0xD || D_8032AA80 == 0xE || D_8032AA80 == 0x22) {
                        if (D_8032AA80 == 0x22) {
                            D_80348BA2 = 0;
                        }
                        func_802A9B84(arg0);
                        return;
                    }
                    obj = *(s32 **)(arg0 + 0x65FC);
                    {
                        f32 fv;
                        fv = *(f32 *)(arg0 + 0x32A8);
                        ((void (*)(void *, void *, f32))*(s32 *)(*(s32 *)((u8 *)obj + 0x6C) + 0x24))(*(s16 *)(*(s32 *)((u8 *)obj + 0x6C) + 0x20) + (u8 *)obj, arg0, fv);
                    }
                    func_8029025C(arg0 + 0x78, 2);
                    return;
                }
                *(s32 *)(arg0 + 0x32A4) = 2;
                func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                arg0[0x3343] = 1;
            }
        } else {
            switch (D_8032AA80) {
                default:
                    a1 = mode;
                    break;
                case 0xd:
                    a1 = 3;
                    break;
                case 0xe:
                    a1 = 2;
                    break;
            }
            func_802F7444(arg0 + 0x6D0, a1);
            arg0[0x78C] = 1;
        }
    }
}

