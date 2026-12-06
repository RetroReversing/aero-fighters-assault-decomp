void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_803085E8(void *);
s32 func_8031DC5C(void *);
extern s32 D_803468C0;
extern s32 func_802B3DFC;

void *func_8030E2C8(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1C4C)) != NULL)) {
        func_803085E8(arg0);
        *((s32 **)((s8 *)arg0 + 0x6C)) = &D_803468C0;
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x80, 4, 0x6A0, &func_802B3DFC);
        func_8031DC5C((s8 *)arg0 + 0x1B00);
    }
    return arg0;
}
