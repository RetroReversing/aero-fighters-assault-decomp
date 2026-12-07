#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021BAE0(s32);
void func_80320CFC(void *, u8);
void func_802E9330(void *arg0, u8 arg1)
{
    s16 temp;

    func_80320CFC(arg0, arg1);
    switch (arg1 & 0xFF) {
    case 0:
        temp = *((s16 *) (((char *) arg0) + 0x80));
        if (temp == 3) {
            func_8021BAE0(*((s32 *) (((char *) arg0) + 4)));
            *((s32 *) (((char *) arg0) + 4)) = 0xFFFF;
        }
        break;
    case 1:
        break;
    }
}

