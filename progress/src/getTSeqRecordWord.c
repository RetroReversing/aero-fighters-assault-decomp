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

extern s32 uvTSeqRecords;

typedef struct { unsigned char pad_0[2]; unsigned char field_2; unsigned char pad_3[9]; int field_C; } __repair_record_temp_v1;
/* Returns a u16 from the table that a uvTSeqRecords entry points to: entry field_C plus field_2 * 8. */ u16 getTSeqRecordWord(s32 recIndex) {
    void *rec;

    rec = (recIndex * 0x18) + uvTSeqRecords;
    return *(u16 *)(((__repair_record_temp_v1*)rec)->field_C + (((__repair_record_temp_v1*)rec)->field_2 * 8));
}
