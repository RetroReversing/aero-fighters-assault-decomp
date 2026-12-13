#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u8 D_8032AA04;
extern u8 D_8032AA80;
extern s32 D_80348B50;

void func_802A8844(void *arg0) {
    s32 pad;
    s32 sp0;

    u8 idx = D_8032AA80;
    switch (idx)
    {
    case 31:
        sp0 = 0x20;
        break;
    case 32:
        sp0 = 0x21;
        break;
    case 33:
        sp0 = 0x1E;
        break;
    case 30:
        sp0 = 0x10;
        break;
    case 1:
        sp0 = 0x11;
        break;
    case 2:
    {
        s32 var_v0;
        if (*(s32 *)((s8 *)arg0 + 0x4E14) >= 0x19F0A1)
        {
            var_v0 = 0x18;
            sp0 = var_v0;
        }
        else
        {
          var_v0 = 0x12;
            sp0 = var_v0;
        }
        break;
    }
    case 24:
        sp0 = 9;
        break;
    case 9:
        sp0 = 0x12;
        break;
    case 3:
        sp0 = 0x13;
        break;
    case 4:
    {
        s32 var_v0;
        if (D_8032AA04 != 0)
        {
            var_v0 = 0x14;
            sp0 = var_v0;
        }
        else
        {
          var_v0 = 0x17;
            sp0 = var_v0;
        }
        break;
    }
    case 8:
        sp0 = 0x14;
        break;
    case 5:
    {
        s32 var_v0;
        if ((*(u16 *)((s8 *)&D_80348B50 + 0x52) & 0x80) && (*(u16 *)((s8 *)&D_80348B50 + 0x52) & 0x100))
        {
            var_v0 = 0x19;
            sp0 = var_v0;
        }
        else
        {
            var_v0 = 0x15;
            sp0 = var_v0;
        }
        break;
    }
    case 10:
        sp0 = 0x15;
        break;
    case 6:
        sp0 = 0x16;
        break;
    case 7:
        sp0 = (*(u16 *)((s8 *)&D_80348B50 + 0x52) & 0x200) ? 0x1A : 0x22;
        break;
    case 11:
        *(u8 *)((s8 *)&D_80348B50 + 0x5C) |= 0x20;
        do { sp0 = 0xF; } while (0);
        break;
    case 34:
        sp0 = 0x1F;
        break;
    }
    do { D_8032AA80 = sp0; } while (0);
}

