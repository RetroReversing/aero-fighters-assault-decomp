typedef struct { s32 w[16]; } Blk16;

void resetMstackDepth(void);
s32 getCurrentMtxSlot(void);
void popMstack(void);
s16 checkPointInZoneBox(f32, f32, s32, s32, void *);
void dbMstackPush(void *);
void mtxFixedToFloat(void *, s32, Blk16);
void scaleMatrix(void *, f32, f32, f32);
extern void *chanState;
extern s32 gLastHitPacked;

struct __table_1C_s32 { char pad[0x1C]; s32 a[1]; };
s16 terraHitTestSubObjs(f32 arg0, f32 arg1, s32 arg2, u16 *arg3, f32 arg4) {
    void *spE0;
    s32 spPad[2];
    s8 *spBase;
    s32 sp9C[3];
    f32 spCC[3];
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_ft2;
    s16 temp_s1;
    s16 var_s0_2;
    s16 var_s2;
    s16 var_s3;
    s16 var_v1;
    s32 *temp_s7;
    s32 temp_s5;
    s32 var_s0;
    u8 temp_fp;
    void *temp_s4;
    void *temp_t4;
    void *temp_v0;

    temp_v0 = ((struct __table_1C_s32 *)(chanState))->a[arg3[0]];
    temp_s7 = *(s32 **)((s8 *)temp_v0 + 8);
    temp_fp = *(u8 *)((s8 *)temp_s7 + 4);
    spE0 = temp_v0;
    temp_fs1 = 1.0f / *(f32 *)((s8 *)temp_v0 + 0x20);
    resetMstackDepth();
    var_s2 = 0;
    var_s3 = 0;
    if ((s32) temp_fp > 0) {
loop_2:
        temp_s5 = var_s3 * 0x24;
        temp_s4 = (s8 *)*temp_s7 + temp_s5;
        if (((*(s32 *)((s8 *)arg3 + 0x1C) & (1 << var_s3)) && (var_s3 < 0x20)) || (var_s0 = 1, ((*(u8 *)((s8 *)temp_s4 + 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 != 0) || !(*(u8 *)((s8 *)temp_s4 + 7) & 2)) {
            mtxFixedToFloat(sp9C, 0, *(Blk16 *)((s8 *)*(s32 *)((s8 *)arg3 + 4) + (var_s3 << 6)));
            if (var_s3 == 0) {
                temp_fv0 = *(f32 *)((s8 *)spE0 + 0x20) / arg4;
                scaleMatrix(sp9C, temp_fv0, temp_fv0, temp_fv0);
                spCC[0] /= arg4;
                spCC[1] /= arg4;
                var_ft2 = spCC[2] / arg4;
            
spCC[2] = var_ft2;
} else {
                var_ft2 = spCC[2] * temp_fs1;
                spCC[0] *= temp_fs1;
                spCC[1] *= temp_fs1;
            
spCC[2] = var_ft2;
}
            dbMstackPush(sp9C);
            var_s2 += 1;
            if (var_s0 != 0) {
                gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (var_s3 << 0x18);
                var_v1 = checkPointInZoneBox(arg0, arg1, arg2, getCurrentMtxSlot(), temp_s4);
            } else {
                var_v1 = -1;
            }
            if (var_v1 >= 0) {
                return var_v1;
            }
            if ((var_s3 + 1) == temp_fp) {
                goto block_22;
            }
            var_s0_2 = 0;
            temp_s1 = *(u8 *)((s8 *)temp_s4 + 6) - *(u8 *)((s8 *)*temp_s7 + temp_s5 + 0x2A);
            if (temp_s1 >= 0) {
                do {
                    popMstack();
                    var_s0_2 += 1;
                    var_s2 -= 1;
                } while (temp_s1 >= var_s0_2);
            }
            goto block_21;
        }
block_21:
        var_s3 += 1;
        if (var_s3 < (s32) temp_fp) {
        goto loop_2;
    }
        else {
block_22:
            var_s3 = 0;
            goto block_23;
        }}
block_23:
    if (var_s2 > 0) {
        do {
            popMstack();
            var_s3 += 1;
        } while (var_s3 < var_s2);
    }
    return -1;
}
