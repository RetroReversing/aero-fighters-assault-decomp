/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80320264_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80320264_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x4];
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_80320264_arg2;

void func_80320264(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fv0 = (((Rec_func_80320264_arg1 *) arg1)->m0);
    temp_fv1 = (((Rec_func_80320264_arg1 *) arg1)->m4);
    temp_fa0 = (((Rec_func_80320264_arg1 *) arg1)->m8);
    (((Rec_func_80320264_arg0 *) arg0)->m0) = (f32) ((temp_fv0 * (((Rec_func_80320264_arg2 *) arg2)->m0)) + (temp_fv1 * (((Rec_func_80320264_arg2 *) arg2)->m10)) + (temp_fa0 * (((Rec_func_80320264_arg2 *) arg2)->m20)));
    (((Rec_func_80320264_arg0 *) arg0)->m4) = (f32) ((temp_fv0 * (((Rec_func_80320264_arg2 *) arg2)->m4)) + (temp_fv1 * (((Rec_func_80320264_arg2 *) arg2)->m14)) + (temp_fa0 * (((Rec_func_80320264_arg2 *) arg2)->m24)));
    (((Rec_func_80320264_arg0 *) arg0)->m8) = (f32) ((temp_fv0 * (((Rec_func_80320264_arg2 *) arg2)->m8)) + (temp_fv1 * (((Rec_func_80320264_arg2 *) arg2)->m18)) + (temp_fa0 * (((Rec_func_80320264_arg2 *) arg2)->m28)));
}
