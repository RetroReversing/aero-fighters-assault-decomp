#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits ;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits ;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 uvDobjFreeId ( s32 ) ;
s32 removeObjFxRecord ( void * , f32 , void * ) ;
s32 setObjSoundState (s32, s32) ;
/* Frees the gauge's dobj id if it has one (marking the slot 0xFFFF), stops its sound state, and clears its fx record at +0x1C0. */ void func_802D0B9C ( u8 * obj ) {
s32 freedId ;
s32 dobjId ;
dobjId = M2C_FIELD ( obj , s32 * , 4 ) ;
do {
freedId = dobjId ;
if ( dobjId != 0xFFFF ) {
uvDobjFreeId ( dobjId ) ;
M2C_FIELD ( obj , s32 * , 4 ) = 0xFFFF ;
}
}
while ( 0 ) ;
setObjSoundState (obj, 0) ;
removeObjFxRecord ( obj + 0x1C0 , 0.0f , obj ) ;
}

