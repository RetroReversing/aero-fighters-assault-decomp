void mtxCopy(void *, void *);
void setObjExtents(void *, f32, f32, f32);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void math_mtx4Identity(float *);
f64 getTimerSeconds();
s32 mtxRotateAxis();

/* Resets an effect block: zeroes its position and scale, copies the template matrix and its translation, stamps the start time, sets colour and extents. */ void initEffectBlock(u8 *block, void *templateMtx) {
    f32 sp54;
    s32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 *blockMtx;
    f32 colorScale;

    blockMtx = (f32 *) (block + 0x698);
    *(f32 *) (block + 0x650) = 0.0f;
    *(f32 *) (block + 0x654) = 0.0f;
    *(f32 *) (block + 0x64C) = 1.0f;
    math_mtx4Identity(blockMtx);
    *(f32 *) (block + 0x6C8) = *(f32 *) ((u8 *) templateMtx + 0x30);
    *(f32 *) (block + 0x6CC) = *(f32 *) ((u8 *) templateMtx + 0x34);
    *(f32 *) (block + 0x6D0) = *(f32 *) ((u8 *) templateMtx + 0x38);
    mtxCopy(block + 0x658, templateMtx);
    *(f32 *) (block + 0x75C) = (f32) getTimerSeconds(0);
    mtxGetPosAndAngles(templateMtx, &sp54, &sp54, &sp54, (f32 *) &sp50, &sp4C, &sp48);
    *(s8 *) (block + 0x438) = 0;
    mtxRotateAxis(blockMtx, sp50, 0x7A);
    mtxRotateAxis(blockMtx, 0x3F490FE0, 0x78);
    ((void (*)(void *, f32))(*(s32 **)(*(u8 **)(block + 0xB0) + 0x1C)))(*(s16 *)(*(u8 **)(block + 0xB0) + 0x18) + block, 0.0f);
    colorScale = 255.0f;
    *(s16 *) (block + 0x76) = (s16) (s32) ((f32) 1.0 * colorScale);
    *(s16 *) (block + 0x78) = (s16) (s32) ((f32) 1.0 * colorScale);
    *(s16 *) (block + 0x7A) = (s16) (s32) ((f32) 0.0 * colorScale);
    *(s16 *) (block + 0x8A) = 0x64;
    *(f32 *) (block + 0x8C) = 0.5f;
    mtxCopy(block + 4, blockMtx);
    *(s8 *) (block + 0xAC) = 1;
    setObjExtents(block, 200.0f, 200.0f, 200.0f);
}
