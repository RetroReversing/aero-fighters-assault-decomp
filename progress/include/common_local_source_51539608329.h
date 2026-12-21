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

/* Marker/aim effect object. Fires a burst of effects each time fireInterval has passed. */
typedef struct MarkerObj {
    u8 pad_0[4];
    s32 kind;            /* 0x04: effect type, 10..12 used by updateMarkerBurst */
    u8 pad_8[0xDC];
    s32 burstLeft;       /* 0xE4: shots left in the burst */
    u8 padE8[8];
    f32 lastFireTime;    /* 0xF0: time of the last shot */
    u8 padF4[0x74];
    f32 fireInterval;    /* 0x168: minimum time between shots */
} MarkerObj;
