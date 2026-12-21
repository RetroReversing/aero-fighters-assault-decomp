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

typedef struct { float field_0; float field_4; } __repair_record_arg1;
typedef struct { float field_0; float field_4; } __repair_record_arg0;

/* Dot product of two 2D vectors stored as (x, y) float pairs. */
f32 dotVec2(void *a, void *b) {
    return (((__repair_record_arg0*)a)->field_0 * ((__repair_record_arg1*)b)->field_0) + (((__repair_record_arg0*)a)->field_4 * ((__repair_record_arg1*)b)->field_4);
}
