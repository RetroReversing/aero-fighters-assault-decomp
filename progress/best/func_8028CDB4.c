s32 getObjStateS16(void *); /* extern */
void setPartActive(void *, s32); /* extern */
void setEnemyActive(void *, s32); /* extern */
s32 applyEntityProps(s32, s32, s32, s32); /* extern */
void setSubStateEnabled(void *); /* extern */
void smoothEntityPartTilt(void *); /* extern */
void applySpriteProps(s32, s32, s32, s32, s32, s32, s32); /* extern */
void setObjPoseFromRec(void *); /* extern */
void buildEnemyMatrix(void *); /* extern */
extern u8 sGameMode;

typedef struct Unk8028CDB4 {
    void *unk0;
    void *unk4;
    s16 unk8;
    u8 padA[2];
    f32 unkC;
    u8 pad10[4];
    u8 unk14;
    u8 pad15[0x117];
    f32 unk12C;
    u8 unk130;
    u8 pad131[3];
    f32 unk134;
    u8 pad138[0xEC];
    f32 unk224;
    u8 unk228;
    u8 pad229[3];
    s32 unk22C;
    u8 unk230;
    u8 pad231[3];
    s32 unk234;
} Unk8028CDB4;

void func_8028CDB4(Unk8028CDB4 *arg0, s32 arg1, f32 arg2) {
int *__repair_home1 = &arg1;

    s16 temp;

    temp = arg0->unk8;
    switch (temp - 1) {
    case 0:
        if (getObjStateS16((u8 *)arg0->unk0 + 0x78) == 2) {
            arg0->unk8 = 2;
            if (sGameMode == 0x1A) {
                arg0->unkC = 19.0f;
            } else {
                setPartActive((u8 *)arg0->unk0 + 0x78, 1);
                arg0->unkC = 0.0f;
            }
        }
        break;
    case 1:
        if (arg0->unkC > 18.0f) {
            if (sGameMode != 0x1A) {
                setPartActive((u8 *)arg0->unk0 + 0x78, 0);
                arg0->unkC = 0.0f;
                arg0->unk8 = 3;
                setEnemyActive(arg0, 1);
                if (arg0->unk22C != -1) {
                    applyEntityProps(arg0->unk22C, 2, 0, 0);
                }
            } else {
                goto case2;
            }
        } else {
        case2:
            {
                s32 *v1 = arg0->unk4;
                s32 *v0 = (s32 *)v1[0x1B];
                ((void (*)(s32, s32, f32))v0[0x2E])(v0[0x2E - 1] + (s32)v1, (*__repair_home1), arg2);
                arg0->unk130 = 1;
                arg0->unk134 = 0.0f;
            }
        }
        break;
    case 2:
        smoothEntityPartTilt((u8 *)arg0->unk0 + 0x78);
        break;
    case 3:
        arg0->unk12C = arg0->unk12C + arg2;
        if (arg0->unk12C < 0.0f) arg0->unk12C = 0.0f;
        else if (arg0->unk12C > 1.0f) arg0->unk12C = 1.0f;
        if (arg0->unk14 != 0) {
            arg0->unk224 += arg2;
            if (arg0->unk224 > 5.0f) {
                arg0->unk224 = 0.0f;
                arg0->unk228++;
                if (arg0->unk228 == 4) arg0->unk228 = 0;
                if (arg0->unk230 != 0) {
                    applySpriteProps(arg0->unk234, 9, arg0->unk228 + 0x22, 2, 0xE5, 0, 0xBB);
                } else {
                    setObjPoseFromRec(arg0);
                }
            }
        } else {
            buildEnemyMatrix(arg0);
        }
        break;
    case 4:
        setEnemyActive(arg0, 1);
        {
            s32 *v1 = arg0->unk4;
            s32 *v0 = (s32 *)v1[0x1B];
            ((void (*)(s32, s32, f32))v0[0x30])(v0[0x2F] + (s32)v1, (*__repair_home1), arg2);
        }
        arg0->unk8 = 6;
        arg0->unkC = 0.0f;
        break;
    case 5:
        if (arg0->unkC > 5.0f) {
            arg0->unk8 = 0;
            setSubStateEnabled((u8 *)arg0->unk0 + 0x78);
        }
        break;
    }

    if (arg0->unk130 != 0) {
        arg0->unk134 += arg2;
        if (arg0->unk134 > 2.0f) {
            arg0->unk130 = 0;
        }
    }
}
