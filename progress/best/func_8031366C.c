extern void *gSlotBase;
extern char D_8032B4D0[];
extern char D_8032B4D8[];
extern char D_8032B4E4[];
extern char D_8032B4E8[];
extern char D_8032B4F8[];
extern char D_8032B504[];
extern char D_8032B510[];
void setTextFontIndex();
void getCurFontTextWidth();
f32 getActorDistSq();
void drawShadowedText();
s32 flushSpriteDrawRequests();
s32 func_8023072C();
s32 getAuxSlot();
s32 func_802AFD20();
s32 setEmitterActive();
s32 drawPlayfieldOverlay();
s32 func_80311EA8();

void func_8031366C(u8 *arg0) {
    s32 unset_v0;
    void *sp5C;
    s32 sp58;
    s32 temp_t3;
    s32 *sp54;
    char sp38[0x1C];
    s32 temp_v0;
    u16 temp_t6;
    void *temp_a0;

    temp_a0 = gSlotBase;
    sp5C = temp_a0;
    sp58 = getAuxSlot(temp_a0, 1);
    sp54 = NULL;
    if (func_802AFD20(temp_a0) == 0) {
        temp_t6 = *(u16 *)(arg0 + 0x618);
        if (temp_t6 < 7U) {
            switch (temp_t6) {
            case 0:
                sp54 = (s32 *)D_8032B4D0;
                break;
            case 3:
                sp54 = (s32 *)D_8032B4D8;
                setEmitterActive(arg0);
                drawPlayfieldOverlay(0, 0, 0, *(s16 *)(arg0 + 0x46A));
                do { do { do { do { temp_v0 = *(s32 *)(arg0 + 0x468) + 3; } while (0); } while (0); } while (0); } while (0);
                *(s32 *)(arg0 + 0x468) = temp_v0;
                if (temp_v0 < 0) {
                    *(s32 *)(arg0 + 0x468) = 0;
                } else if (temp_v0 >= 0x81) {
                    *(s32 *)(arg0 + 0x468) = 0x80;
                }
                break;
            case 6:
                sp54 = (s32 *)D_8032B4E4;
                break;
            case 5:
                setTextFontIndex(8);
                temp_t3 = *(s32 *)(arg0 + 0x3F8);
                switch (temp_t3) {
                case 1:
                case 2:
                case 3:
                case 4:
                    func_80311EA8(arg0 + 0x70);
                    func_8023072C(sp38, D_8032B4E8, *(u8 *)(arg0 + 0x3EB));
                    drawShadowedText((s32)arg0, 0xD7, 0xD5, (s32)sp38);
                    break;
                case 6:
                    func_8023072C(sp38, D_8032B4F8, *(s16 *)(arg0 + 0x400) - *(u8 *)((s8 *)sp5C + 0x898));
                    drawShadowedText((s32)arg0, 0xE6, 0xD5, (s32)sp38);
                    break;
                case 7:
                    func_8023072C(sp38, D_8032B504, 5 - *(s16 *)(arg0 + 0x3F4));
                    drawShadowedText((s32)arg0, 0xE1, 0xD5, (s32)sp38);
                    break;
                }
                break;
            case 11:
                func_8023072C(sp38, D_8032B510, (u8)(s32)(getActorDistSq(sp5C) - *(f32 *)((s8 *)sp5C + 0x32A8)));
                drawShadowedText((s32)arg0, 0x1A, 0xD5, (s32)sp38);
                break;
            }
        }
        if (sp54 != NULL) {
            setTextFontIndex(0);
            getCurFontTextWidth((s32)sp54);
            drawShadowedText((s32)arg0, (s32)(0x140 - unset_v0) >> 1, 0x74, (s32)sp54);
        }
        flushSpriteDrawRequests();
    }
}
