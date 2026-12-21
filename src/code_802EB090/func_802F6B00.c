#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
  unsigned char pad_0[4];
  int field_4;
  int field_8;
  int field_C;
  int field_10;
  int field_14;
  int field_18;
} __repair_record_arg1;

/* Combines the six weighted fields of a record into one score (weights 1000, 10000, 20000, 60000, 1000, 100000); arg0 is unused. */ s32 func_802F6B00(s32 arg0, void *record) {
    s32 score;
    score = ((__repair_record_arg1 *) record)->field_4 * 0x3E8;
    score += ((__repair_record_arg1 *) record)->field_8 * 0x2710;
    score += ((__repair_record_arg1 *) record)->field_C * 0x4E20;
    score += ((__repair_record_arg1 *) record)->field_10 * 0xEA60;
    score += ((__repair_record_arg1 *) record)->field_18 * 0x3E8;
    score += ((__repair_record_arg1 *) record)->field_14 * 0x186A0;
    return score;
}
