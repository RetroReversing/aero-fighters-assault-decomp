void *SystemHeap_Malloc(s32);
s32 func_8031A4DC(void *, void *);
s32 math_mtx4Identity(void *, void *);
extern s32 D_80347710;
extern f32 D_803477A0;

void *func_8031C3FC(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0)) != NULL)) {
        func_8031A4DC(arg0, arg0);
        *(s16 *)((s8 *)arg0 + 0xBC) = 8; *(s32 **)((s8 *)arg0 + 0xB0) = &D_80347710;
        *(f32 *)((s8 *)arg0 + 0xC0) = 0.0f;
        *(s8 *)((s8 *)arg0 + 0xEA) = 1;
        *(s16 *)((s8 *)arg0 + 0xEE) = 0;
        *(s8 *)((s8 *)arg0 + 0xEC) = 0;
        *(f32 *)((s8 *)arg0 + 0xC8) = D_803477A0;
        *(s16 *)((s8 *)arg0 + 0xE8) = 0;
        *(f32 *)((s8 *)arg0 + 0xDC) = 0.0f;
        *(f32 *)((s8 *)arg0 + 0xD8) = 0.0f;
        *(f32 *)((s8 *)arg0 + 0xD0) = 0.0f;
        math_mtx4Identity((s8 *)arg0 + 4, arg0);
    }
    return arg0;
}
