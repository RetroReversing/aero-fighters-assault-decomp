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

s32 alBnkfNew(void *, s32);                     /* extern */
void *alHeapDBAlloc(s32, s32, s32 *, s32, s32); /* extern */
s16 alSndpAllocate(void *, s32);                    /* extern */
s32 func_80223840(s32, s32, u16);                   /* extern */
s32 func_802238F0(s32);                         /* extern */
s32 func_80223B30(s32, s32 *, s32 *, s32, s32, s32); /* extern */
s32 func_8022B460(void *, s32, s32);            /* extern */
s32 func_80231A24(s32 *, s32, u16);         /* extern */
extern void *D_8024E5B4;
extern s32 D_80252908;
extern s32 D_8025B918;
extern void *D_8025B97C;
extern void *D_8025B984;
extern u8 *D_8025B988;
extern s32 D_8027523C;
extern u16 D_80280BC6;

void func_80205358(s32 arg0) {
    void *__repair_gptr0;
    s32 sp5C;
    s32 sp58;
    s32 temp_a0;
    s32 sp54;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_b1;
    
    s32 var_s2;
    void *temp_s0;
    void *temp_t2;
    void *temp_v0_2;

    if ((arg0 >= (s32) D_80280BC6) || (temp_a0 = *(s32 *)(D_8027523C + (arg0 * 4)), (temp_a0 == 0))) {
        func_80231A24(&D_80252908, arg0, D_80280BC6);
        return;
    }
    temp_v0 = func_80223840(temp_a0, arg0, D_80280BC6);
    func_80223B30(temp_v0, &sp54, &sp5C, 0x2E43544C, 0, 2);
    func_80223B30(temp_v0, NULL, &sp58, 0x2E54424C, 0, 2);
    func_802238F0(temp_v0);
    temp_v0_2 = alHeapDBAlloc(0, 0, &D_8025B918, 1, sp54);
    func_8022B460(temp_v0_2, sp5C, sp54);
    alBnkfNew(temp_v0_2, sp58);
    temp_t2 = (*(s32 **)((s8 *)temp_v0_2 + 4));
    D_8025B97C = temp_t2;
    __repair_gptr0 = D_8024E5B4;
    D_8025B984 = (*(s32 **)((s8 *)temp_t2 + 0xC));
    temp_s0 = __repair_gptr0;
    D_8025B988 = alHeapDBAlloc(0, 0, &D_8025B918, 1, (*(s32 *)((s8 *)__repair_gptr0 + 0x44)) * 2);
    /*__repair_loop_weight*/do { temp_v0_b1 = 0; } while (0);
    temp_s3 = (*(s32 *)((s8 *)D_8025B984 + 0x10));
    if ((*(s32 *)((s8 *)temp_s0 + 0x44)) > 0) {
        do { var_s2 = 0; } while (0);
        do {
            do { temp_v0_b1 += 1; } while (0);
            *(D_8025B988 + var_s2) = alSndpAllocate(temp_s0, temp_s3);
            do { var_s2 += 2; } while (0);
        } while (temp_v0_b1 < (*(s32 *)((s8 *)D_8024E5B4 + 0x44)));
    }
}
