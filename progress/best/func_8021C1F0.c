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

void appendGfxWindowSetup(s32); /* matched callee */
f32 f32Sqrt(f32); /* matched callee */
u8 searchFloatTableBelow(void *, f32); /* matched callee */
void setDisplayModeEnabled(s32); /* matched callee */
void setFrustumMatrix(void *, f32, f32, f32, f32, f32, f32); /* matched callee */
void uploadModelMtx(s32); /* matched callee */
M2C_UNK func_8021C5AC(void *, void *);         /* extern */
M2C_UNK func_8021C9C0(void *, void *, s32, f32, f32); /* extern */
extern void *chanState;
extern u16 gActiveEntityCount;
extern s32 gActiveEntityIds;
extern void *gDisplayListPtr;
extern s32 gEntityTable;
extern s32 gResourceDataBase;
extern f32 sMinEntityRadiusF;

void func_8021C1F0(void *arg0) {
    M2C_UNK spC8;
    f32 temp_fa0;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 var_fs0;
    s32 temp_a2;
    s32 var_s3;
    u16 temp_v1;
    u8 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    u8 *temp_v1_2;
    u8 *temp_v1_3;

    if (gActiveEntityCount != 0) {
        appendGfxWindowSetup((s32) M2C_FIELD(arg0, u16 *, 6));
        setDisplayModeEnabled(1);
        var_s3 = 0;
        if ((s32) gActiveEntityCount > 0) {
            temp_fs5 = sMinEntityRadiusF;
            do {
                temp_s0 = (*(s32 *)(gActiveEntityIds + var_s3) * 0x24) + gEntityTable;
                temp_v1 = M2C_FIELD(temp_s0, u16 *, 0);
                if (temp_v1 == 0xFFFF) {

                } else if (!(M2C_FIELD(temp_s0, u8 *, 8) & 2)) {

                } else {
                    temp_v0 = (*M2C_FIELD(temp_s0, u16 **, 4) << 6) + gResourceDataBase;
                    temp_fs3 = M2C_FIELD(temp_v0, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0xB8);
                    temp_fs4 = M2C_FIELD(temp_v0, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0xBC);
                    temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0xC0);
                    temp_s1 = *(s32 *)(M2C_FIELD(chanState, s32 *, 0x1C) + (temp_v1 * 4));
                    temp_fv0_2 = f32Sqrt((temp_fs3 * temp_fs3) + (temp_fs4 * temp_fs4) + (temp_fv0 * temp_fv0));
                    temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0xC);
                    temp_fa0 = temp_fv0_2 - temp_fv1;
                    temp_fs2 = temp_fv1 + temp_fv0_2;
                    if (temp_fs5 < temp_fa0) {
                        var_fs0 = temp_fa0;
                    } else {
                        var_fs0 = temp_fs5;
                    }
                    temp_fv0_3 = var_fs0 / M2C_FIELD(arg0, f32 *, 0x130);
                    setFrustumMatrix(&spC8, M2C_FIELD(arg0, f32 *, 0x120) * temp_fv0_3, M2C_FIELD(arg0, f32 *, 0x124) * temp_fv0_3, M2C_FIELD(arg0, f32 *, 0x128) * temp_fv0_3, M2C_FIELD(arg0, f32 *, 0x12C) * temp_fv0_3, var_fs0, temp_fs2);
                    uploadModelMtx((s32) &spC8);
                    temp_v1_2 = gDisplayListPtr;
                    gDisplayListPtr = temp_v1_2 + 8;
                    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBC00000E;
                    M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) (s16) (s32) (131072.0f / (temp_fs2 + var_fs0));
                    temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x13C);
                    if (temp_fv0_4 == 1.0f) {
                        var_v0 = searchFloatTableBelow(temp_s1, temp_fv0_2);
                    } else {
                        var_v0 = searchFloatTableBelow(temp_s1, temp_fv0_4 * temp_fv0_2);
                    }
                    temp_a2 = var_v0 & 0xFF;
                    if (var_v0 == 0xFF) {

                    } else {
                        if (M2C_FIELD((M2C_FIELD(temp_s1, s32 *, 8) + (var_v0 * 8)), u8 *, 5) != 0) {
                            func_8021C9C0(temp_s0, temp_s1, temp_a2, temp_fs3, temp_fs4);
                        } else {
                            func_8021C5AC(temp_s0, temp_s1);
                        }
                        temp_v1_3 = gDisplayListPtr;
                        gDisplayListPtr = temp_v1_3 + 8;
                        M2C_FIELD(temp_v1_3, s32 *, 4) = 1;
                        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBD000000;
                    }
                }
                var_s3 += 2;
            } while (var_s3 < (gActiveEntityCount * 2));
        }
    }
}
