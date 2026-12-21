#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setChanTerraId(s32, s32);            /* extern */
s32 loadLevelDs(s32);                     /* extern */
s32 mtxCopy(void *, void *);           /* extern */
s32 mtxTranslateBy(void *, s32, f32, s32); /* extern */
void *getAuxSlot(void *, s32);               /* extern */
s32 setVehicleMoveTarget(void *, void *, s32, s32, f32); /* extern */
s32 setupDefaultStageSlot(void *, s32);             /* extern */
s32 func_802AFFF8(void *, f32);                 /* extern */
s32 setSubObjectLink(void *);                      /* extern */
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32); /* extern */
void *getVehicleObj(void *);                        /* extern */
s32 setObjectPosition(void *, s32, f32, s32); /* extern */
s32 math_mtx4Identity(void *);               /* extern */

typedef struct { unsigned char pad_0[36]; int field_24; unsigned char pad_28[76]; float field_74; short field_78; unsigned char pad_7A[182]; signed char field_130; } __repair_record_arg0;
/* Advances a scripted cutscene step by frameTime: each state (1, 2, 4, 5) sets up the next beat (camera, effects, and a timed transition) once its timer at +0x74 reaches the cue time. */ void func_80300FF4(u8 *seq, s32 arg1, f32 frameTime) {
    f32 staged_value;
    
    void *subObj;
    u8 *temp_v0;

    { { switch (((((__repair_record_arg0*)seq)->field_78))) {
        f32 temp;
    case 3:
        break;
    case 1:
        loadLevelDs(0x42);
        (((__repair_record_arg0*)seq)->field_24) = 8;
        setChanTerraId(0, 8);
        subObj = (seq + 0x1B4);
        setObjectPosition(subObj, 0xC54B2000, 0.0f, 0x43D48000);
        temp_v0 = getVehicleObj(subObj);
        (*(s32 (**)(void *, s32))((s8 *)(*(s32 **)((s8 *)temp_v0 + 0xD8)) + 0x9C))((*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_v0 + 0xD8)) + 0x98)) + temp_v0, 0x43480000);
        setVehicleMoveTarget((*(s32 **)((s8 *)seq + 0x14)), subObj, 0xC49C4000, 0x42FA0000, 100.0f);
        func_8030888C(seq, 0xFF, 0xFF, 0xFF, 0xFF, 0, -5.0f, 0);
        temp_v0 = (*(s32 **)((s8 *)seq + 0x14));
        temp = *(f32 *)((s8 *)temp_v0 + 0x32AC);
        staged_value = temp;
        staged_value += 120.0f;
        func_802AFFF8(temp_v0, staged_value);
        temp_v0 = getAuxSlot((*(s32 **)((s8 *)seq + 0x14)), 1);
        (*(s32 *)((s8 *)temp_v0 + 0x78)) = (s32) ((*(s32 *)((s8 *)temp_v0 + 0x78)) & ~4);
        setSubObjectLink(temp_v0);
        (((__repair_record_arg0*)seq)->field_78) = 2;
        break;
    case 2:
        if ((((__repair_record_arg0*)seq)->field_74) >= 29.0f) {
      f32 sp38[16];
            math_mtx4Identity(sp38);
            mtxTranslateBy(sp38, 0x444E4000, 0.0f, 0x42480000);
            do { { subObj = (*(s32 **)((s8 *)seq + 0x134)); } } while (0);
            (*(s32 (**)(void *, f32))((s8 *)subObj + 0x1C))((*(s16 *)((s8 *)subObj + 0x18)) + seq + 0x84, 0.0f);
            mtxCopy(seq + 0x88, sp38);
            (((__repair_record_arg0*)seq)->field_130) = 1;
            (((__repair_record_arg0*)seq)->field_78) = 4;
        }
        break;
    case 4:
        if ((((__repair_record_arg0*)seq)->field_74) >= 32.0f) {
            func_8030888C(seq, 0xFF, 0xFF, 0xFF, 0, 0xFF, 5.0f, 1);
            (((__repair_record_arg0*)seq)->field_78) = 5;
        }
        break;
    case 5:
        if ((((__repair_record_arg0*)seq)->field_74) >= 37.0f) {
            setupDefaultStageSlot((*(s32 **)((s8 *)seq + 0x14)), 2);
        }
        break;
    } } }
    (((__repair_record_arg0*)seq)->field_74) = (f32) ((((__repair_record_arg0*)seq)->field_74) + frameTime);
}

