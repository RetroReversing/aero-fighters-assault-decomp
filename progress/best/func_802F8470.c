/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 getTimerSeconds(M2C_UNK);                         /* extern */
M2C_UNK geomVtxRecAppend(); /* extern */
f32 uvVtxSavePos(f32);                             /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK drawRotatedViewMatrix(M2C_UNK *);                   /* extern */
M2C_UNK uploadModelMtx(M2C_UNK *);                   /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK uvGfxStatePush(f32);                         /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

void func_802F8470(void *arg0) {
    M2C_UNK *__repair_point;
    void *__repair_hdr_arg0 = arg0;
    M2C_UNK sp58;
    
    s32 sp40;
    f32 var_ft1;
    f32 var_ft3;
    f32 var_ft4;
    f32 var_fv;
        f32 var_fv1_2;
        
    u8 temp_t0;
    s32 temp_t2;
    u8 temp_t3;
    void *temp_v0;

    long long phantom_wide = sp40;
    if (M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40) != NULL)
    {
      f32 sp50[2];
        temp_v0 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40);
        var_fv = M2C_FIELD(temp_v0, f32 *, 8);
        var_ft3 = (f32) (getTimerSeconds(0) - (f64) M2C_FIELD(__repair_hdr_arg0, f32 *, 0x18));
        if (M2C_FIELD(temp_v0, u8 *, 0xC) != 0)
        {
            sp40 = M2C_FIELD(temp_v0, u8 *, 0xD);
            var_ft4 = (f32) (sp40);
            if ((s32) sp40 < 0)
            {
                var_ft4 += 4294967296.0f;
            }
            var_fv += var_ft4;
        }
        if (var_fv <= var_ft3)
        {
            M2C_FIELD(__repair_hdr_arg0, s8 *, 0x14) = 0;
        }
        sp50[0] = var_ft3;
        uvGfxStatePush(var_ft3);
        __repair_point = &sp58; math_mtx4Ortho(__repair_point, 16.0f, 304.0f, 16.0f, 224.0f);
        __repair_point = &sp58; uploadModelMtx(__repair_point);
        __repair_point = &sp58; math_mtx4Identity(__repair_point);
        drawRotatedViewMatrix(__repair_point);
        uvGfxStateSetFlags(0x800000);
        if (sp50[0] <= (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), f32 *, 8)))
        {
            var_fv1_2 = (sp50[0] / (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), f32 *, 8)));
            if (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 0) != 0)
            {
                var_fv1_2 = 1.0f - (sp50[0] / (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), f32 *, 8)));
            }
            sp40 = M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 4);
            var_ft3 = (f32) (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 4));
            if ((s32) sp40 < 0)
            {
                var_ft3 += 4294967296.0f;
            }
            var_fv = var_fv1_2 * var_ft3;
        }
        else
        {
            if (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 0) != 0)
            {
                temp_t2 = (u8) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 4);
                var_ft1 = (f32) (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 4));
                if ((s32) temp_t2 < 0)
                {
                    var_ft1 += 4294967296.0f;
                }
                var_fv1_2 = 255.0f - var_ft1;
            }
            else
            {
                temp_t3 = M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 4);
                var_fv1_2 = (f32) (M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 4));
                if ((s32) temp_t3 < 0)
                {
                    var_fv1_2 += 4294967296.0f;
                }
            }
            var_fv = var_fv1_2;
        }
        if (var_fv < 0.0f)
        {
            sp50[1] = (0.0f);
        }
        else if (var_fv > 255.0f)
        {
            sp50[1] = (255.0f);
        }
        temp_t2 = (s32) uvVtxSavePos(sp50[0]);
        sp40 = temp_t2;
        geomVtxRecAppend(0, temp_t2, 0, 0);
        geomVtxRecAppend(0x140, 0, 0, 0, 0, (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 1), (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 2), (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 3), temp_t2);
        geomVtxRecAppend(0x140, 0xF0, 0, 0, 0, (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 1), (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 2), (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 3), sp40);
        geomVtxRecAppend(0, 0xF0, 0, 0, 0, (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 1), (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 2), (s32) M2C_FIELD((M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x40)), u8 *, 3), sp40);
        uvVtxEndPoly();
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
