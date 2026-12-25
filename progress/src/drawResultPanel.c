typedef struct {
    u8 pad0[0xC];
    s32 baseSprite;     /* 0x0C */
    s32 value0;         /* 0x10 */
    s32 value1;         /* 0x14 */
    u8 pad18[4];
    s32 label3;         /* 0x1C */
    s32 label0;         /* 0x20 */
    s32 label1;         /* 0x24 */
    s32 label2;         /* 0x28 */
    s32 value2;         /* 0x2C */
    s32 value3;         /* 0x30 */
    u8 pad34[0x2C];
    s32 flags;          /* 0x60 */
    u8 pad64[0x40];
    u8 step;            /* 0xA4 */
    u8 padA5[0x47];
    s32 countEC;        /* 0xEC */
    s32 countF0;        /* 0xF0 */
    u8 padF4[8];
    s32 countFC;        /* 0xFC */
} ResultPanel;
extern "C" {
void applySpriteProps(s32 spriteId, ...);
void uvSprtDraw(s32 spriteId);
s16 func_802344CC(s32 spriteId);
extern u8 D_8032AA80;
}

/* Draws the bonus-tally result panel: the label and value sprites for the current result screen mode, with value sprites hidden or shown by the panel's step and flags. */
extern "C" void drawResultPanel(ResultPanel *self) {
    applySpriteProps(self->label0, 9, 0x13, 0xB, 1, 2, 0x7D, func_802344CC(self->baseSprite) + 0x5F, 0);
    applySpriteProps(self->label1, 9, 0x13, 0xB, 1, 2, 0x96, func_802344CC(self->baseSprite) + 0x5F, 0);
    applySpriteProps(self->label2, 9, 0x13, 0xB, 1, 2, 0xAF, func_802344CC(self->baseSprite) + 0x5F, 0);
    applySpriteProps(self->label3, 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(self->baseSprite) + 0x5F, 0);
    applySpriteProps(self->value0, 9, 0x13, 0xB, 1, 2, 0x7D, func_802344CC(self->baseSprite) + 0x4B, 0);
    applySpriteProps(self->value1, 9, 0x13, 0xB, 1, 2, 0x96, func_802344CC(self->baseSprite) + 0x4B, 0);
    applySpriteProps(self->value2, 9, 0x13, 0xB, 1, 2, 0xAF, func_802344CC(self->baseSprite) + 0x4B, 0);
    applySpriteProps(self->value3, 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(self->baseSprite) + 0x4B, 0);
    if (self->flags & 8) {
        applySpriteProps(self->label3, 9, 0, 0);
    }
    if (self->flags & 1) {
        applySpriteProps(self->label0, 9, 0, 0);
    }
    if (self->flags & 2) {
        applySpriteProps(self->label1, 9, 0, 0);
    }
    if (self->flags & 4) {
        applySpriteProps(self->label2, 9, 0, 0);
    }
    if (D_8032AA80 == 1) {
        applySpriteProps(self->value2, 9, 0x13, 0xB, 1, 0);
        uvSprtDraw(self->label3);
        switch (self->step) {
        default:
            if (self->countFC != 0) {
                applySpriteProps(self->value2, 9, 0, 0);
            }
        case 2:
            if (self->countF0 != 0) {
                applySpriteProps(self->value1, 9, 0, 0);
            }
        case 1:
            if (self->countEC != 0) {
                applySpriteProps(self->value0, 9, 0, 0);
            }
        case 0:
            break;
        }
        uvSprtDraw(self->value2);
        uvSprtDraw(self->label3);
        uvSprtDraw(self->value1);
        uvSprtDraw(self->value0);
    }
    if (D_8032AA80 == 2 || D_8032AA80 == 3 || D_8032AA80 == 4 || D_8032AA80 == 5) {
        uvSprtDraw(self->label3);
        switch (self->step) {
        default:
            if (self->countF0 != 0) {
                applySpriteProps(self->value1, 9, 0, 0);
            }
        case 1:
            if (self->countEC != 0) {
                applySpriteProps(self->value0, 9, 0, 0);
            }
        case 0:
            break;
        }
        uvSprtDraw(self->value0);
        uvSprtDraw(self->value1);
    }
    if (D_8032AA80 == 8) {
        applySpriteProps(self->label3, 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(self->baseSprite) + 0x5F, 0);
        switch (self->step) {
        default:
            if (self->flags & 0x80) {
                applySpriteProps(self->value3, 9, 0, 0);
            }
        case 2:
            if (self->flags & 0x40) {
                applySpriteProps(self->value2, 9, 0, 0);
            }
        case 1:
            if (self->flags & 0x200) {
                applySpriteProps(self->value1, 9, 0, 0);
            }
        case 0:
            break;
        }
        uvSprtDraw(self->value1);
        uvSprtDraw(self->value2);
        uvSprtDraw(self->value3);
    }
    if (D_8032AA80 == 7 || D_8032AA80 == 0xB) {
        applySpriteProps(self->label3, 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(self->baseSprite) + 0x5F, 0);
        switch (self->step) {
        default:
            if (self->flags & 0x200) {
                applySpriteProps(self->value1, 9, 0, 0);
            }
        case 0:
            break;
        }
        uvSprtDraw(self->value1);
    }
    if (D_8032AA80 == 6) {
        uvSprtDraw(self->label3);
        switch (self->step) {
        default:
            if (self->flags & 0x100) {
                applySpriteProps(self->value0, 9, 0, 0);
            }
        case 1:
            if (self->flags & 0x200) {
                applySpriteProps(self->value1, 9, 0, 0);
            }
        case 0:
            break;
        }
        uvSprtDraw(self->value0);
        uvSprtDraw(self->value1);
    }
    if (D_8032AA80 == 0xA) {
        switch (self->step) {
        default:
            if (self->flags & 0x200) {
                applySpriteProps(self->value1, 9, 0, 0);
            }
        case 0:
            break;
        }
        uvSprtDraw(self->value1);
    }
    uvSprtDraw(self->label0);
    uvSprtDraw(self->label1);
    uvSprtDraw(self->label2);
}
