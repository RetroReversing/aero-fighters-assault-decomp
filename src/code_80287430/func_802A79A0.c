#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802E4544(void *);
u8 func_80317D90(void *);
s32 func_80319E80(void *);

typedef struct {
    u8 pad0[0x32A8];
    s32 unk_32A8;
    u8 pad1[4];
    s32 unk_32B0;
    u8 pad2[0x6EEC - 0x32B4];
    u8 *arr1[4];
    u8 count1;
    u8 pad3[0x6F94 - 0x6EFD];
    u8 *arr2[9];
    u8 count2;
    u8 pad4[0x7050 - 0x6FB9];
    u8 *arr3[40];
    u8 count3;
} UnkArg0;

void func_802A79A0(UnkArg0 *arg0) {
    u8 i;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    u8 *vt;

    for (i = 0; i < arg0->count1; i++) {
        p1 = arg0->arr1[i];
        if (p1 != NULL && func_80317D90(p1) != 0 && func_802E4544(arg0->arr1[i]) != 0) {
            p1 = arg0->arr1[i];
            vt = *(u8 **)(p1 + 0x1A0);
            ((void (*)(void *, s32, s32, void *))(*(s32 *)(vt + 0x54)))(*(s16 *)(vt + 0x50) + p1, arg0->unk_32A8, arg0->unk_32B0, p1);
            func_80319E80(arg0->arr1[i]);
            p1 = arg0->arr1[i];
            vt = *(u8 **)(p1 + 0x1A0);
            if ((((s32 (*)(void *, s32, s32, void *))(*(s32 *)(vt + 0x9C)))(*(s16 *)(vt + 0x98) + p1, arg0->unk_32A8, arg0->unk_32B0, p1) & 0xFF) == 0) {
                p1 = arg0->arr1[i];
                vt = *(u8 **)(p1 + 0x1A0);
                ((void (*)(void *, s32))(*(s32 *)(vt + 0xAC)))(*(s16 *)(vt + 0xA8) + p1, 0);
            }
        }
    }
    for (i = 0; i < arg0->count2; i++) {
        p2 = arg0->arr2[i];
        if (p2 != NULL && func_80317D90(p2) != 0 && func_802E4544(arg0->arr2[i]) != 0) {
            p2 = arg0->arr2[i];
            vt = *(u8 **)(p2 + 0x1A0);
            ((void (*)(void *, s32, s32))(*(s32 *)(vt + 0x54)))(*(s16 *)(vt + 0x50) + p2, arg0->unk_32A8, arg0->unk_32B0);
            p2 = arg0->arr2[i];
            vt = *(u8 **)(p2 + 0x1A0);
            if ((((s32 (*)(void *, s32, s32))(*(s32 *)(vt + 0x9C)))(*(s16 *)(vt + 0x98) + p2, arg0->unk_32A8, arg0->unk_32B0) & 0xFF) == 0) {
                p2 = arg0->arr2[i];
                vt = *(u8 **)(p2 + 0x1A0);
                ((void (*)(void *, s32))(*(s32 *)(vt + 0xAC)))(*(s16 *)(vt + 0xA8) + p2, 0);
            }
        }
    }
    for (i = 0; i < arg0->count3; i++) {
        p3 = arg0->arr3[i];
        if (p3 == NULL) {
            continue;
        }
        vt = *(u8 **)(p3 + 0x1A0);
        ((void (*)(void *, s32, s32))(*(s32 *)(vt + 0x54)))(*(s16 *)(vt + 0x50) + p3, arg0->unk_32A8, arg0->unk_32B0);
        p3 = arg0->arr3[i];
        vt = *(u8 **)(p3 + 0x1A0);
        if ((((s32 (*)(void *, s32, s32))(*(s32 *)(vt + 0x9C)))(*(s16 *)(vt + 0x98) + p3, arg0->unk_32A8, arg0->unk_32B0) & 0xFF) == 0) {
            p3 = arg0->arr3[i];
            vt = *(u8 **)(p3 + 0x1A0);
            ((void (*)(void *, s32))(*(s32 *)(vt + 0xAC)))(*(s16 *)(vt + 0xA8) + p3, 0);
            arg0->arr3[i] = NULL;
        }
    }
}

