void *SystemHeap_Malloc(s32);
char initSubObjectBlock(void *);
extern s32 D_8032C6C0;
extern f32 D_80347838;
extern f32 D_8034783C;
extern f32 D_80347840;

void *func_8031E3DC(void *arg0)
{
    f32 c255;
    f32 half;
    s32 c20;
    s8 *temp;
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0)) != NULL)) {
        do { initSubObjectBlock(arg0); } while (0);
        c255 = 255.0f;
        half = 0.5f;
        temp = (s8 *)arg0;
        *((s16 *)(temp + 0x0)) = 0x14;
        *((s32 *)(temp + 0xB4)) = 0;
        *((s16 *)(temp + 0xE4)) = 1;
        *((s16 *)(temp + 0xE6)) = 0x14;
        *((f32 *)(temp + 0xD4)) = 12.0f;
        *((f32 *)(temp + 0x64)) = 12.0f;
        *((s32 **)(temp + 0xB8)) = D_8032C6C0;
        *((s16 *)(temp + 0x9C)) = 0x18D;
        *((s16 *)(temp + 0xA6)) = 0xC;
        *((s16 *)(temp + 0x98)) = 0x20;
        *((s16 *)(temp + 0x9A)) = 0x20;
        *((s16 *)(temp + 0xA4)) = 1;
        *((f32 *)(temp + 0x44)) = 1.0f;
        *((f32 *)(temp + 0x48)) = 1.0f;
        *((f32 *)(temp + 0xE0)) = D_80347838;
        *((f32 *)(temp + 0x4C)) = 1.0f;
        *((f32 *)(temp + 0xA0)) = 15.0f;
        *((s16 *)(temp + 0x76)) = (s16)(s32)(half * c255);
        *((s16 *)(temp + 0x78)) = (s16)(s32)(D_8034783C * c255);
        *((s16 *)(temp + 0x8A)) = 3;
        *((s8 *)(temp - (-0x74))) = 1;
        *((f32 *)(temp + 0x8C)) = 0.5f;
        *((s16 *)(temp + 0x7A)) = (s16)(s32)(D_80347840 * c255);
    }
    return arg0;
}
