#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 isPointInTriangle(f32, f32, s32, u16, s32, s32, f32); /* extern */
s32 terraLocateCell(void *, f32, f32, f32, f32 *, f32 *, f32 *, u16 *, u16 *, s32); /* extern */
s32 debugPrintf(void *, s32);
extern void *chanState;
extern s32 sUvTerraGetPtTerraUndefinedMsg;
extern s32 gHitIdArray;
extern u16 gPoolConfig;

/* Finds the terrain triangles that contain the point (px, pz) in terrain terraIdx. Stores packed cell/triangle ids in the hit array, returns how many were found, and returns 0 when the point is outside the terrain. */ u32 queryTerraTrianglesAtPoint(s32 terraIdx, f32 px, f32 pz, s32 *outIds) {
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    s32 temp_t4;
    s32 temp_t5;
    s32 triIdx;
    u32 hitCount;
    void *temp_v0;
    u16 sp76;
    s32 cellIdx;
    u16 sp6E;
    void *temp_s0;
    void *temp_s1;
    void *temp_s4;

    temp_s0 = *(void **)(M2C_FIELD(chanState, s32 *, 4) + (terraIdx * 4));
    hitCount = 0;
    if (temp_s0 == NULL) {
        debugPrintf(&sUvTerraGetPtTerraUndefinedMsg, terraIdx);
    }
    if (terraLocateCell(temp_s0, px, pz, 0.0f, &sp94, &sp90, &sp8C, &sp6E, &sp76, 0) == 0) {
        *outIds = 0;
        return 0U;
    }
    temp_v0 = (s8 *)M2C_FIELD(temp_s0, s32 *, 0x28) + (sp6E * 0x4C);
    temp_s4 = M2C_FIELD(temp_v0, void **, 0x40);
    if (temp_s4 == NULL) {
        return *outIds = 0;
    }
    sp94 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    sp90 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    sp8C *= M2C_FIELD(temp_s4, f32 *, 0x2C);
    for (cellIdx = 0; cellIdx < (s32) M2C_FIELD(temp_s4, u16 *, 0xC); cellIdx = (cellIdx + 1) & 0xFFFF) {
        temp_s1 = (s8 *)M2C_FIELD(temp_s4, s32 *, 8) + (cellIdx * 0x2C);
        if (!(M2C_FIELD(temp_s1, u16 *, 0x16) & sp76)) {
            continue;
        }
        for (triIdx = 0; triIdx < (s32) M2C_FIELD(temp_s1, u16 *, 0x14); triIdx = (triIdx + 1) & 0xFFFF) {
            temp_v0 = (s8 *)M2C_FIELD(temp_s1, s32 *, 0x10) + (triIdx * 8);
            if (!(M2C_FIELD(temp_v0, u16 *, 6) & sp76)) {
                continue;
            }
            if (isPointInTriangle(sp94, sp90, M2C_FIELD(temp_s4, s32 *, 0), M2C_FIELD(temp_v0, u16 *, 0), (s32) M2C_FIELD(temp_v0, u16 *, 2), (s32) M2C_FIELD(temp_v0, u16 *, 4), 1.0f) == 0) {
                continue;
            }
            *(s32 *)(gHitIdArray + (hitCount * 4)) = ((sp6E & 0x3FF) << 0x16) + ((cellIdx & 0x3FF) << 0xC) + (triIdx & 0xFFF);
            hitCount += 1;
            if (hitCount >= (u16) M2C_FIELD(&gPoolConfig, u16 *, 0x18)) {
                break;
            }
        }
    }
    *outIds = gHitIdArray;
    return hitCount;
}
