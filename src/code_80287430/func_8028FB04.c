#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8029025C(s32, s32);
s32 func_802F9668(s32, s32);
s32 func_802FA148(s32, s32);
extern u8 D_8032AA80;

void func_8028FB04(s32 *arg0) {
    if (D_8032AA80 == 24) {
        goto blockA;
    }
    if (D_8032AA80 != 15) {
        goto end;
    }
    goto blockB;
blockA:
    func_802F9668(*arg0 + 0x10, 9);
    func_802FA148(*arg0 + 0x10, 9);
    goto end;
blockB:
    func_802F9668(*arg0 + 0x10, 7);
    func_802FA148(*arg0 + 0x10, 7);
end:
    func_8029025C(*arg0 + 0x78, 2);
}
