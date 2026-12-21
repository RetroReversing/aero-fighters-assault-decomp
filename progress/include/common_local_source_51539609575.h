/* context.h for AERO FIGHTERS ASSAUL: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

s32 tickEnemyState(void *arg0, f32 arg1, f32 arg2);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

/* State of a chain of points that trails behind a moving target (updateSegmentTrail). */
typedef struct SegmentTrail {
    u8 pad0[92];
    f32 targetPos;      /* 0x5C */
    u8 pad60[4];
    f32 length;         /* 0x64 */
    s16 active;         /* 0x68 */
    u8 pad6A[74];
    Vec3f *points;      /* 0xB4 */
    u8 padB8[8];
    f32 phase;          /* 0xC0 */
    f32 spacing;        /* 0xC4 */
    f32 step;           /* 0xC8 */
    f32 lastTargetPos;  /* 0xCC */
    f32 startPos;       /* 0xD0 */
    f32 segmentLength;  /* 0xD4 */
    u8 padD8[12];
    s16 mode;           /* 0xE4 */
    s16 pointCount;     /* 0xE6 */
    s16 segmentIndex;   /* 0xE8 */
    u8 resetRequested;  /* 0xEA */
    u8 lastSegment;     /* 0xEB */
} SegmentTrail;
