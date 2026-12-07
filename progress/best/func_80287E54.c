s32 func_80287D58(void *, s32);
s32 func_80287D64(s8 *, s32);

void func_80287E54(s8 *arg0, s32 arg1) {
    if (arg1 == 3) {
        *(s16 *)(arg0 + 0x108) = 0x199; *(s16 *)(arg0 + 0x112) = 0xE; *(s16 *)(arg0 + 0x110) = 1;
        *(s16 *)(arg0 + 0x104) = 0x20;
        *(s16 *)(arg0 + 0x106) = 0x20;
        *(f32 *)(arg0 + 0x10C) = 30.0f;
        return;
    }
    if (arg1 == 0) {
        *(s16 *)(arg0 + 0x108) = 0x1AC; *(s16 *)(arg0 + 0x112) = 0x10; *(s16 *)(arg0 + 0x110) = 2;
        *(s16 *)(arg0 + 0x104) = 0x20;
        *(s16 *)(arg0 + 0x106) = 0x20;
        *(f32 *)(arg0 + 0x10C) = 15.0f;
        return;
    }
    if (arg1 == 2) {
        *(s16 *)(arg0 + 0x110) = 1;
        *(s16 *)(arg0 + 0x112) = 4;
        *(s16 *)(arg0 + 0x108) = 0x1A8;
        *(s16 *)(arg0 + 0x104) = 0x20;
        *(s16 *)(arg0 + 0x106) = 0x20;
        *(f32 *)(arg0 + 0x10C) = 12.0f;
        return;
    }
    if (arg1 == 5) {
        *(s16 *)(arg0 + 0x112) = 0x16;
        *(s16 *)(arg0 + 0x108) = 0x1D1;
        *(s16 *)(arg0 + 0x104) = 0x40;
        *(s16 *)(arg0 + 0x106) = 0x40;
        *(s16 *)(arg0 + 0x110) = 2;
        *(f32 *)(arg0 + 0x10C) = 15.0f;
        func_80287D64(arg0, 1);
        func_80287D58(arg0, 1);
        return;
    }
    if (arg1 == 6) {
        *(s16 *)(arg0 + 0x110) = 1;
        *(s16 *)(arg0 + 0x112) = 0xC;
        *(s16 *)(arg0 + 0x108) = 0x18D;
        *(s16 *)(arg0 + 0x104) = 0x20;
        *(s16 *)(arg0 + 0x106) = 0x20;
        *(f32 *)(arg0 + 0x10C) = 1.0f;
        func_80287D64(arg0, 0);
        func_80287D58(arg0, 0);
        return;
    }
    if (arg1 == 0x1A7) {
        *(s16 *)(arg0 + 0x112) = 1;
        *(s16 *)(arg0 + 0x108) = 0x1A7;
        *(s16 *)(arg0 + 0x104) = 0x20;
        *(s16 *)(arg0 + 0x106) = 0x20;
        *(s16 *)(arg0 + 0x110) = 0;
        *(f32 *)(arg0 + 0x10C) = 0.0f;
        func_80287D64(arg0, 1);
        return;
    }
    if (arg1 == 0x1CC) {
        *(s16 *)(arg0 + 0x112) = 1;
        *(s16 *)(arg0 + 0x108) = 0x1CC;
        *(s16 *)(arg0 + 0x104) = 0x20;
        *(s16 *)(arg0 + 0x106) = 0x20;
        *(s16 *)(arg0 + 0x110) = 0;
        *(f32 *)(arg0 + 0x10C) = 0.0f;
        return;
    }
}
