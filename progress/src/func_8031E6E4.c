typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f_E6E4;

typedef struct {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ u8 unk_40[0x28];
    /* 0x68 */ s16 unk_68;
    /* 0x6A */ u8 unk_6A[0x3E];
    /* 0xA8 */ f32 unk_A8;
    /* 0xAC */ u8 unk_AC;
    /* 0xAD */ u8 unk_AD[0x7];
    /* 0xB4 */ s16 unk_B4;
    /* 0xB6 */ u8 unk_B6[0x8];
    /* 0xBE */ s16 unk_BE;
    /* 0xC0 */ s16 unk_C0;
    /* 0xC2 */ s16 unk_C2;
    /* 0xC4 */ s16 unk_C4;
    /* 0xC6 */ u8 unk_C6[0x2];
    /* 0xC8 */ f32 unk_C8;
    /* 0xCC */ f32 unk_CC;
    /* 0xD0 */ f32 unk_D0;
    /* 0xD4 */ s16 unk_D4;
    /* 0xD6 */ u8 unk_D6[0x6];
    /* 0xDC */ Vec3f_E6E4 *unk_DC;
} Obj_E6E4;

static void vec3_add_ret(Vec3f_E6E4 *dst, Vec3f_E6E4 *src) {
    dst->x += src->x;
    dst->y += src->y;
    dst->z += src->z;
}

void func_8031E6E4(Obj_E6E4 *arg0, Vec3f_E6E4 *p) {
    s16 i;
    s16 r;

    if (arg0->unk_AC != 0) {
        if (arg0->unk_68 == 1) {
            arg0->unk_D4 = 0;
            arg0->unk_A8 = 0.0f;
            arg0->unk_C8 = arg0->unk_34;
            arg0->unk_CC = arg0->unk_38;
            arg0->unk_D0 = arg0->unk_3C;
            return;
        }
        if (arg0->unk_D4 == 0) {
            arg0->unk_D4 = 1;
            arg0->unk_C2 = 0;
        } else if (arg0->unk_D4 < arg0->unk_B4 && arg0->unk_C2 == 0) {
            arg0->unk_D4++;
        }
        if (arg0->unk_C2 == 0) {
            arg0->unk_C8 -= arg0->unk_34;
            arg0->unk_CC -= arg0->unk_38;
            arg0->unk_D0 -= arg0->unk_3C;
            i = arg0->unk_D4 - 1;
            for (; i > 0; i--) {
                r = arg0->unk_D4;
                if (p) {}
                arg0->unk_DC[i] = arg0->unk_DC[i - 1];
                if (p) {}
                if (r) {}
                p = &arg0->unk_DC[i];
                vec3_add_ret(&arg0->unk_DC[i], (Vec3f_E6E4 *)&arg0->unk_C8);
            }
            {
                Vec3f_E6E4 *q = arg0->unk_DC;
                q->x = 0.0f;
                q->y = 0.0f;
                q->z = 0.0f;
            }
            arg0->unk_C8 = arg0->unk_34;
            arg0->unk_CC = arg0->unk_38;
            arg0->unk_D0 = arg0->unk_3C;
        }
        arg0->unk_C2 = (arg0->unk_C2 + 1) % arg0->unk_C0;
        arg0->unk_BE += arg0->unk_C4;
        if (arg0->unk_BE >= (arg0->unk_B4 - 1) * 100) {
            arg0->unk_BE -= (arg0->unk_B4 - 1) * 100;
        }
    }
}
