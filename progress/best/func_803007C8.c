s32 setSlotMountRange(s32, s32);
s32 addToSlotTable(s32, s32);
f32 scaleCoinValue(f32, s32, s32);
void setObjFloat44(s32, f32);
void setObjectAngle(s32, f32);
void setObjectPosition(s32, u32, u32, u32);
void setObjBoundsRadius(u8 *, s32, f32);
extern f32 D_80344F50[];
extern f32 D_80344F54;
extern f32 D_80344F58;
extern f32 D_80344F5C;
extern f32 D_80344F60;
extern f32 D_80344F64;
extern f32 D_80344F68;
extern f32 D_80344F6C;
extern f32 D_80344F70;
extern f32 D_80344F74;

void func_803007C8(u8 *arg0_in_in) {
  u8 * arg0_in;
  u8 * arg0;
    f32 arr3[12];
    f32 arr2[12];
    f32 arr1_hi[11];
    f32 arr1[1];
    u32 *var_s1;
    u32 *var_s4;
    u32 *var_s5;
    s32 var_s2;
    u8 *var_s3;
    void *temp_s0;
    void *temp_s0_2;
  u8 *sum;
  arg0_in = arg0_in_in;
    { long long phantom_wide = var_s2; }
  arg0 = arg0_in;

    arr3[0] = D_80344F60;
    arr1[0] = 600.0f;
    arr3[1] = D_80344F54;
    arr1_hi[10] = 0;
    arr3[2] = D_80344F54;
    arr2[0] = 0.0f;
    arr1_hi[2] = 500.0f;
    arr1_hi[3] = 490.0f;
    arr1_hi[4] = 490.0f;
    arr1_hi[5] = 500.0f;
    arr1_hi[6] = 490.0f;
    arr1_hi[7] = 490.0f;
    arr1_hi[8] = 400.0f;
    arr1_hi[9] = 390.0f;
    arr1_hi[1] = arr1_hi[0] = D_80344F58;
    arr2[11] = 0.0f;
    arr2[10] = 250.0f;
    arr2[9] = -250.0f;
    arr2[8] = D_80344F68;
    arr2[7] = 250.0f;
    arr2[6] = 500.0f;
    arr2[5] = -250.0f;
    arr2[4] = D_80344F64;
    arr2[3] = -500.0f;
    arr2[2] = 250.0f;
    arr2[1] = -250.0f;
    arr3[6] = arr3[3] = D_80344F5C;
    arr3[5] = arr3[4] = D_80344F50[0];
    arr3[8] = arr3[7] = D_80344F50[0];
    arr3[9] = D_80344F6C;
    arr3[10] = D_80344F70;
    arr3[11] = D_80344F74;
    var_s1 = (u32 *)arr1;
    sum = arg0 + 0xE10;
    var_s2 = (s32)sum;
    var_s3 = arg0;
    var_s5 = (u32 *)arr2;
    var_s4 = (u32 *)arr3;
    do { do {
        sum = arg0 + 0x14;
        temp_s0_2 = *(void **)(var_s3 + 0xFB0); temp_s0=(void *)temp_s0_2;
        ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_s0 + 0x114)))((s8 *)var_s3 + *(s16 *)((s8 *)temp_s0 + 0x110) + 0xE10, 0x7D);
        temp_s0_2 = *(void **)(var_s3 + 0xFB0);
        ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_s0_2 + 0xB4)))((s8 *)var_s3 + *(s16 *)((s8 *)temp_s0_2 + 0xB0) + 0xE10, 5);
        setObjBoundsRadius(arg0_in, var_s2, scaleCoinValue(64.0f, 5, 0));
        setObjFloat44(var_s2, 4.0f);
        setObjectPosition(var_s2, *var_s4, *var_s5, *var_s1);
        setObjectAngle(var_s2, 270.0f);
        addToSlotTable(*(s32 *)sum, var_s2);
        if ((var_s1 == (u32 *)arr1_hi) || (var_s1 == (u32 *)&arr1_hi[3]) || (var_s1 == (u32 *)&arr1_hi[6]) || (var_s1 == (u32 *)&arr1_hi[9])) {{
s32 __repair_call_arg0;
int __repair_call_arg1;
__repair_call_arg0 = var_s2;
__repair_call_arg1 = 1;
setSlotMountRange(__repair_call_arg0, __repair_call_arg1);
}
        } else if ((var_s1 == (u32 *)&arr1_hi[1]) || (var_s1 == (u32 *)&arr1_hi[4]) || (var_s1 == (u32 *)&arr1_hi[7]) || (var_s1 == (u32 *)&arr1_hi[10])) {
            setSlotMountRange(var_s2, 2);
        }
        var_s1++;
        var_s3 += 0x448;
        var_s2 += 0x448;
        var_s4++;
        var_s5++;
    } while (var_s1 != (u32 *)arr2); } while (0);
}
