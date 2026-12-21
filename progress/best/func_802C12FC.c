extern f32 D_80341AD8;
s32 getActorWorldMatrix(void *a0, void *a1, f32 a2, void *a3);
s32 mtxRotateAxis(void *a0, f32 a1, s32 a2, void *a3);

void func_802C12FC(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, void *arg7)
{
    void *temp_a1;

    *((f32 *)((u8 *)arg0 + 0x54)) = arg3;
    *((f32 *)((u8 *)arg0 + 0x84)) = arg2;
    temp_a1 = (u8 *)arg0 + 0x88;
    *((f32 *)((u8 *)arg0 + 0x50)) = arg4;
    *((f32 *)((u8 *)arg0 + 0x58)) = arg5;
    *((void **)((u8 *)arg0 + 0x12C)) = arg7;
    *((f32 *)((u8 *)arg0 + 0x5C)) = 0.0f;
    *((f32 *)((u8 *)arg0 + 0x108)) = 0.0f;
    *((s32 *)((u8 *)arg0 + 0x4C)) = arg6;
    *((f32 *)((u8 *)arg0 + 0x130)) = *((f32 *)((u8 *)arg7 + 0x16C)) * D_80341AD8;
    *((f32 *)((u8 *)arg0 + 0x134)) = *((f32 *)((u8 *)arg7 + 0x170)) * D_80341AD8;
    getActorWorldMatrix(arg7, temp_a1, arg2, arg0);
    mtxRotateAxis(temp_a1, *((f32 *)((u8 *)arg0 + 0x130)), 0x7A, arg0);
    mtxRotateAxis(temp_a1, *((f32 *)((u8 *)arg0 + 0x134)), 0x78, arg0);
}
