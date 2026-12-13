struct __table_402_s16 { char pad[0x402]; s16 a[1]; };
s32 func_8031278C(u8 *arg0, s32 arg1) {
    s32 temp_v0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp;

    do { temp_v0 = (*(s32 *)((s8 *)arg0 + 0x54C)) + 1;
    temp = temp_v0 * 2;
    (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_v0;
    if ((*(s16 *)((s8 *)(arg0 + temp) + 0x402)) < arg1) {
        do { (*(s32 *)((s8 *)arg0 + 0x54C)) = (s32) (temp_v0 - 1); } while (0);
        return 0;
    }
    /*__repair_chain_scope*/do { 
    temp_v0_2 = ((*(s32 *)((s8 *)arg0 + 0x54C)) - 1) + 1; } while (0);
    /*__repair_chain_scope*/do { (*(s32 *)((s8 *)arg0 + 0x54C)) = ((*(s32 *)((s8 *)arg0 + 0x54C)) - 1); } while (0);
    (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_v0_2;
    if (arg1 < (((struct __table_402_s16 *)(arg0))->a[temp_v0_2])) {
        (*(s32 *)((s8 *)arg0 + 0x54C)) = (s32) (temp_v0_2 - 1);
        return 1;
    }
    temp_v0_3 = ((*(s32 *)((s8 *)arg0 + 0x54C)) - 1) + 1;
    (*(s32 *)((s8 *)arg0 + 0x54C)) = ((*(s32 *)((s8 *)arg0 + 0x54C)) - 1); } while (0);
    (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_v0_3;
    if (arg1 == (((struct __table_402_s16 *)(arg0))->a[temp_v0_3])) {
        return 1;
    }
    return 0;
}
