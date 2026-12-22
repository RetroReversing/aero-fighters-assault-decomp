#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 isPointInTriangle(f32, f32, s32, u16, s32, s32, f32); /* extern */
s32 terraLocateCell(void *, f32, s32, f32, f32 *, f32 *, f32 *, u16 *, u16 *, s32); /* extern */
s32 debugPrintf(void *, s32);
extern void *chanState;
extern s32 sUvTerraGetPtTerraUndefinedMsg;
extern s32 gHitIdArray;
extern u16 gPoolConfig;

u32 func_80211B08(s32 arg0, f32 arg1, s32 arg2, s32 *arg3) {
    void *__repair_hdr_gChanState = chanState;
    u16 sp6E;
    u16 sp76;
    f32 sp8C;
    f32 sp90;
    f32 sp94;
    s32 *__repair_home2 = &arg2;
    s32 temp_t4;
    s32 temp_t5;
    s32 var_s0;
    s32 var_s3;
    u32 var_s2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0;

    temp_s0 = *(void **)(M2C_FIELD(__repair_hdr_gChanState, s32 *, 4) + (arg0 * 4));
    var_s2 = 0;
    if (temp_s0 == NULL) {
        debugPrintf(&sUvTerraGetPtTerraUndefinedMsg, arg0);
    }
    if (terraLocateCell(temp_s0, arg1, arg2, 0.0f, &sp94, &sp90, &sp8C, &sp6E, &sp76, 0) == 0) {
        *arg3 = 0;
        return 0U;
    }
    temp_s4 = *(void **)((s8 *)M2C_FIELD(temp_s0, s32 *, 0x28) + (sp6E * 0x4C) + 0x40);
    if (temp_s4 == NULL) {
        *arg3 = 0;
        return 0U;
    }
    var_s3 = 0;
    sp94 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    sp90 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    sp8C *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    if ((s32) M2C_FIELD(temp_s4, u16 *, 0xC) > 0) {
        do {
            temp_s1 = (s8 *)M2C_FIELD(temp_s4, s32 *, 8) + (var_s3 * 0x2C);
            if (M2C_FIELD(temp_s1, u16 *, 0x16) & sp76) {
                var_s0 = 0;
                if ((s32) M2C_FIELD(temp_s1, u16 *, 0x14) > 0) {
                    do {
                        temp_v0 = (s8 *)M2C_FIELD(temp_s1, s32 *, 0x10) + (var_s0 * 8);
                        if (M2C_FIELD(temp_v0, u16 *, 6) & sp76) {
                            if (isPointInTriangle(sp94, sp90, M2C_FIELD(temp_s4, s32 *, 0), M2C_FIELD(temp_v0, u16 *, 0), (s32) M2C_FIELD(temp_v0, u16 *, 2), (s32) M2C_FIELD(temp_v0, u16 *, 4), 1.0f) != 0) {
                                *(s32 *)(gHitIdArray + (var_s2 * 4)) = (sp6E << 0x16) + ((var_s3 & 0x3FF) << 0xC) + (var_s0 & 0xFFF);
                                var_s2 += 1;
                                if (var_s2 >= (u16) gPoolConfig) {
                                    break;
                                }
                            }
                        }
                        temp_t5 = (var_s0 + 1) & 0xFFFF;
                        var_s0 = temp_t5;
                        temp_t5 = var_s0;
                    } while (temp_t5 < (s32) M2C_FIELD(temp_s1, u16 *, 0x14));
                }
            }
            var_s3 = (var_s3 + 1) & 0xFFFF;
        } while (var_s3 < (s32) M2C_FIELD(temp_s4, u16 *, 0xC));
    }
    *arg3 = gHitIdArray;
    return var_s2;
}
