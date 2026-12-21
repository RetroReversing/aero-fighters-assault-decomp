void mtxCopy(void *, void *);
void setChanRecordState(s32, s32);
void setChanEnvId(s32, s32);
void playDoorSounds(void *);
void startLaunchSounds(void *);
void * spawnFxObj(s32);
void math_mtx4Identity(float *);
s32 getEntityPartMatrix(s32, s32, f32 *);
s32 uvDobjSetFlags(s32, s32);
s32 mtxTranslateBy(f32 *, s32, float, s32);
s32 startAfterburnerSound(void *);
s32 startDoorSound(void *);
s32 mtxRotateAxis(f32 *, s32, s32);
s32 resetObjSubHookF0(void *);
extern s32 gSlotBase;
extern f32 D_8033F0E0;
extern f32 D_8033F0E4;
extern f32 D_8033F0E8;

void func_802909F4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp6C;
    f32 *sp20;
    s32 sp2C[15];
    u8 *temp_v0;
    s8 *temp;

    sp6C = gSlotBase;
    switch (arg2) {
        case 0: break;
        case 1:
            temp = (s8 *)(arg0 + 0x3D);
            *temp = 0;
            uvDobjSetFlags(*(s32 *)(arg0 + 0x14), 0);
            break;
        case 4:
            *(s8 *)(arg0 + 0x3D) = 1;
            break;
        case 5:
            *(s16 *)(arg0 + 0x1A) = 3;
            playDoorSounds(arg0);
            *(f32 *)(arg0 + 0xC) = 0.0f;
            getEntityPartMatrix(*(s32 *)(arg0 + 0x63C), 0, (f32 *)(arg0 + 0x418));
            *(s8 *)(arg0 + 0x80) = 1;
            break;
        case 6:
            sp20 = (f32 *)(arg0 + 0x40);
            math_mtx4Identity(sp20);
            mtxRotateAxis(sp20, 0x4172CC95, 0x7A);
            mtxRotateAxis(sp20, 0xC0C2594A, 0x78);
            mtxRotateAxis(sp20, 0x40490FE0, 0x79);
            *(f32 *)(arg0 + 0x70) = D_8033F0E0;
            *(f32 *)(arg0 + 0x74) = D_8033F0E4;
            *(f32 *)(arg0 + 0x78) = D_8033F0E8;
            mtxTranslateBy(sp20, 0, 1000.0f, 0);
            getEntityPartMatrix(*(s32 *)(arg0 + 0x14), 0, sp20);
            uvDobjSetFlags(*(s32 *)(arg0 + 0x14), 2);
            break;
        case 8:
            *(s8 *)(arg0 + 0x80) = 1;
            uvDobjSetFlags(*(s32 *)(arg0 + 0x414), 2);
            uvDobjSetFlags(*(s32 *)(arg0 + 0x638), 2);
            uvDobjSetFlags(*(s32 *)(arg0 + 0x63C), 2);
            break;
        case 9:
            math_mtx4Identity(sp2C);
            mtxTranslateBy(sp2C, 0xC47A0000, -1000.0f, 0xC47A0000);
            *(s16 *)(arg0 + 0x1A) = 4;
            *(s16 *)(arg0 + 0x2C) = 0;
            *(s16 *)(arg0 + 0x34) = 0;
            *(f32 *)(arg0 + 0xC) = 5.0f;
            temp_v0 = *(u8 **)(sp6C + 0x71C4);
            mtxCopy(temp_v0 + 4, sp2C);
            *(s8 *)(temp_v0 + 0xAC) = 1;
            resetObjSubHookF0(*(void **)(sp6C + 0x71C4));
            uvDobjSetFlags(*(s32 *)(arg0 + 0x63C), 0);
            uvDobjSetFlags(*(s32 *)(arg0 + 0x414), 0);
            uvDobjSetFlags(*(s32 *)(arg0 + 0x638), 0);
            *(s32 *)(sp6C + 0x7168) = 9;
            setChanEnvId(0, 9);
            setChanRecordState(0, 0);
            break;
        case 0xa:
            startDoorSound(arg0);
            *(s16 *)(arg0 + 0x34) = 1;
            break;
        case 0xb:
            *(s16 *)(arg0 + 0x34) = 2;
            break;
        case 0xc:
            *(s8 *)(arg0 + 0xC5) = 1; *(s16 *)(arg0 + 0x1A) = 4;
            break;
        case 0xd:
            *(s8 *)(arg0 + 0x1C) = 1;
            break;
        case 0xe:
            sp20 = (f32 *)(arg0 + 0x84);
            math_mtx4Identity(sp20);
            *(f32 *)(arg0 + 0xB4) = 100.0f;
            *(f32 *)(arg0 + 0xBC) = 100.0f;
            *(f32 *)(arg0 + 0xB8) = 100.0f;
            getEntityPartMatrix(*(s32 *)(arg0 + 0x414), 0, sp20);
            break;
        case 0xf:
            *(s16 *)(arg0 + 0x2C) = 1;
            break;
        case 0x10:
            *(s16 *)(arg0 + 0x19E) = 0;
            break;
        case 0x11:
            startAfterburnerSound(arg0);
            *(s16 *)(arg0 + 0x19E) = 1;
            break;
        case 0x12:
            startLaunchSounds(arg0);
            *(s16 *)(arg0 + 0x1A) = 5;
            *(f32 *)(arg0 + 0xC) = 0.0f;
            spawnFxObj(sp6C);
            break;
        case 0x13:
            *(s16 *)(arg0 + 0x1A) = 6;
            break;
        case 0x2a:
            *(s8 *)(arg0 + 0x356) = 1;
            break;
    }
}
