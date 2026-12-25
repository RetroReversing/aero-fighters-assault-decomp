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

/* Advances an object's position-history trail while it is active: when the trail restarts it resets state, otherwise it shifts the stored points back and adds the current offset as the newest point, then steps the timer and phase. */ void updatePosHistoryTrail(Obj_E6E4 *obj, Vec3f_E6E4 *inPos) {
    s16 idx;
    s16 histLen;

    if (obj->unk_AC != 0) {
        if (obj->unk_68 == 1) {
            obj->unk_D4 = 0;
            obj->unk_A8 = 0.0f;
            obj->unk_C8 = obj->unk_34;
            obj->unk_CC = obj->unk_38;
            obj->unk_D0 = obj->unk_3C;
            return;
        }
        if (obj->unk_D4 == 0) {
            obj->unk_D4 = 1;
            obj->unk_C2 = 0;
        } else if (obj->unk_D4 < obj->unk_B4 && obj->unk_C2 == 0) {
            obj->unk_D4++;
        }
        if (obj->unk_C2 == 0) {
            obj->unk_C8 -= obj->unk_34;
            obj->unk_CC -= obj->unk_38;
            obj->unk_D0 -= obj->unk_3C;
            idx = obj->unk_D4 - 1;
            for (; idx > 0; idx--) {
                histLen = obj->unk_D4;
                if (inPos) {}
                obj->unk_DC[idx] = obj->unk_DC[idx - 1];
                if (inPos) {}
                if (histLen) {}
                inPos = &obj->unk_DC[idx];
                vec3_add_ret(&obj->unk_DC[idx], (Vec3f_E6E4 *)&obj->unk_C8);
            }
            {
                Vec3f_E6E4 *q = obj->unk_DC;
                q->x = 0.0f;
                q->y = 0.0f;
                q->z = 0.0f;
            }
            obj->unk_C8 = obj->unk_34;
            obj->unk_CC = obj->unk_38;
            obj->unk_D0 = obj->unk_3C;
        }
        obj->unk_C2 = (obj->unk_C2 + 1) % obj->unk_C0;
        obj->unk_BE += obj->unk_C4;
        if (obj->unk_BE >= (obj->unk_B4 - 1) * 100) {
            obj->unk_BE -= (obj->unk_B4 - 1) * 100;
        }
    }
}
