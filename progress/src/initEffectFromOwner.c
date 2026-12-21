void getActorWorldMatrix(void *actor, void *outMtx);
void mtxRotateAxis(void *mtx, f32 angle, u8 axis);

/* Initializes a spawned effect's fields, links it to its owner actor, and applies the owner's X/Z rotation to its matrix. */ void initEffectFromOwner(u8 *effect, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, u8 *owner)
{
    void *mtx;

    *(f32 *)(effect + 0x84) = arg2;
    *(f32 *)(effect + 0x54) = arg3;
    mtx = effect + 0x88;
    *(f32 *)(effect + 0x50) = arg4;
    *(f32 *)(effect + 0x58) = arg5;
    *(s32 *)(effect + 0x4C) = arg6;
    *(u8 **)(effect + 0x12C) = owner;
    *(f32 *)(effect + 0x5C) = 0.0f;
    *(f32 *)(effect + 0x108) = 0.0f;
    *(f32 *)(effect + 0x130) = *(f32 *)(owner + 0x16C) * 0.0174533f;
    *(f32 *)(effect + 0x134) = *(f32 *)(owner + 0x170) * 0.0174533f;
    getActorWorldMatrix(owner, mtx);
    mtxRotateAxis(mtx, *(f32 *)(effect + 0x130), 'z');
    mtxRotateAxis(mtx, *(f32 *)(effect + 0x134), 'x');
}
