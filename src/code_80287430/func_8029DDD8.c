#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032AA74;
extern u8 D_8032AA80;
typedef struct {
    u8 pad0[0x48];
    u8 f48;
    u8 pad49[0x13];
    u8 f5C;
    u8 pad5D[0x9];
    u8 f66;
} Unk80348B50;
extern Unk80348B50 D_80348B50;
void copy_matrix(void *, void *);
s32 func_80224CA8(s32);
void func_80302AB0(void *);
volatile unsigned char func_803023CC(s32);
void func_802CFE58(u16, u16, u8, s32, u8);
s32 func_80309B08(s32, s32, s32);

s32 func_8029DDD8(u8 *arg0, void *arg1) {
    s32 sp34;
    s32 temp_a0;

    sp34 = D_8032AA74;
    copy_matrix(arg0 + 0x74, arg1);
    *(s8 *)(arg0 + 0xB5) = 0;
    *(s8 *)(arg0 + 0xB7) = 0;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    func_80224CA8(6);
    temp_a0 = sp34 + 0x8F4;
    func_80302AB0((void *)temp_a0);
    func_803023CC(temp_a0);
    func_802CFE58(2, 0, 1, 0, 1);
    if (*(u8 *)(arg0 + 0xB4) == 2) {
        *(u8 *)(arg0 + 0xB6) = D_80348B50.f48;
        if (D_8032AA80 == 1) {
            if (++D_80348B50.f66 >= 4) {
                D_80348B50.f66--;
            }
            switch (D_80348B50.f66) {
                case 3:
                    D_80348B50.f5C |= 0x10;
                    break;
            }
        }
    }
    func_80309B08(0, 0, 0);
    return 1;
}

