s32 func_80231C58(s32, char *, void *, void *);
extern u16 gActiveBufferIdx;
extern void *gDisplayListPtr;
extern s32 gActiveLightCount;
extern f32 gActiveRecordCentroid;
extern s32 gLightColorBuffer0[];
extern s32 gSceneLightCount;
extern s32 gSceneLightCapacity;

void func_80228500(f32 *arg0) {
    s32 r;
    s32 g;
    s32 b;
    u8 *temp_v0;
    void *temp_a1;
    s32 upd1;

    if (func_80231C58(gSceneLightCount, "LIGHT_NLAMBS", &gSceneLightCapacity, arg0) == 0) {
        r = (s32)((arg0[0] + (arg0[6] * (&gActiveRecordCentroid)[0])) * 255.0f);
        g = (s32)((((&gActiveRecordCentroid)[1] * arg0[7]) + arg0[1]) * 255.0f);
        b = (s32)((((&gActiveRecordCentroid)[2] * arg0[8]) + arg0[2]) * 255.0f);
        if (r < 0) {
            r = 0;
        } else if (r >= 0x100) {
            r = 0xFF;
        }
        if (g < 0) {
            g = 0;
        } else if (g >= 0x100) {
            g = 0xFF;
        }
        if (b < 0) {
            b = 0;
        } else if (b >= 0x100) {
            b = 0xFF;
        }
        temp_v0 = (u8 *)(gSceneLightCount * 8 + gLightColorBuffer0[gActiveBufferIdx]);
        upd1 = gSceneLightCount;
        upd1 += 1;
        gSceneLightCount = upd1;
        temp_v0[4] = r;
        temp_v0[0] = r;
        temp_v0[5] = g;
        temp_v0[1] = g;
        temp_v0[6] = b;
        temp_v0[2] = b;
        temp_a1 = gDisplayListPtr;
        do { gDisplayListPtr = (u8 *)temp_a1 + 8;
        *((s32 *)temp_a1) = (((gActiveLightCount * 2 + 0x86) & 0xFF) << 16) | 0x03000000 | 0x10;
        *((s32 *)((u8 *)temp_a1 + 4)) = (s32)temp_v0; } while (0);
    }
}
