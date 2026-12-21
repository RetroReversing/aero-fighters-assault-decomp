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

typedef struct { float field_0; float field_4; float field_8; } __repair_record_arg0;
typedef struct { float field_0; float field_4; float field_8; } __repair_record_arg2;
/* Writes dst = vecA + vecB for three float components (x, y, z) at offsets 0, 4 and 8. */ void vec3Add(void *dst, void *vecA, void *vecB) {
    ((__repair_record_arg0*)dst)->field_0 = (f32) (M2C_FIELD(vecA, f32 *, 0) + ((__repair_record_arg2*)vecB)->field_0);
    ((__repair_record_arg0*)dst)->field_4 = (f32) (M2C_FIELD(vecA, f32 *, 4) + ((__repair_record_arg2*)vecB)->field_4);
    ((__repair_record_arg0*)dst)->field_8 = (f32) (M2C_FIELD(vecA, f32 *, 8) + ((__repair_record_arg2*)vecB)->field_8);
}
