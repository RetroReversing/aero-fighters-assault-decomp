/* adapted from similar verified C in func_8031151C in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to queueObjAnimSequence (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK setObjTotalDuration(s32, s32, f32);
M2C_UNK animQueueBegin(s32);
M2C_UNK queueAnimClip(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK animQueueEnd(s32);
f32 getParamTableValue(s32, M2C_UNK);

void func_8030478C(void *arg0, s32 arg1, M2C_UNK arg2) {
    f32 sp24;
    f32 sp20;

    sp24 = getParamTableValue(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7A);
    sp20 = getParamTableValue(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0xAB);
    {
        f32 t3 = getParamTableValue(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7B);
        setObjTotalDuration(M2C_FIELD(arg0, s32 *, 0x14) + 0x78, arg1, sp24 + sp20 + t3);
    }
    animQueueBegin(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
    queueAnimClip(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7A, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 162, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, 0x7B, 0x3D4CCCCD, 0x3F800000);
    animQueueEnd(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4);
}
