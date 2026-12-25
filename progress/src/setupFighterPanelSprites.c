typedef struct {
    u8 pad0[0x1D];
    u8 flags0[0x12];
    u8 flags1[8];
    u8 flags2[8];
    u8 flags3[8];
    u8 flags4[8];
    u8 pad4F[0x18];
    u8 count[5];
} MenuCursor;
typedef struct {
    u8 pad0[0x50];
    s32 sprites[3];
    s32 sprite5C;
} SelectPanel;
s32 getObjectSlot(s32, s32);
s32 getVehicleState(s32);
s32 uvSprtGetId(void);
void applySpriteProps(s32, ...);
void debugPrintf(char *, ...);
void loadLevelDs(s32);
extern char D_803288A0[];
extern char D_803288E8[];
extern char D_80328904[];
extern char D_80328950[];
extern char D_8032896C[];
extern char D_803289B0[];
extern char D_803289CC[];
extern char D_80328A10[];
extern char D_80328A2C[];
extern char D_80328A74[];
extern char D_80328A90[];
extern char D_80328AD4[];
extern s32 gSlotBase;
extern u8 D_80348B6D[];
extern MenuCursor menuCursorFlags;

/* Allocates the sprite ids for a fighter panel of the given kind and sets each sprite's frame from the matching vehicle or cursor flag bits. */ void setupFighterPanelSprites(SelectPanel *panel, u8 panelKind) {
    s32 frameIds[3];
    s32 idx;
    s32 vehicleMask;
    s32 vehicleState;
    s32 spriteId;

    vehicleState = getVehicleState(getObjectSlot(gSlotBase, 1));
    switch (vehicleState) {
    case 1:
        vehicleMask = 0x4;
        break;
    case 2:
        vehicleMask = 0x2;
        break;
    case 3:
        vehicleMask = 0x1;
        break;
    case 4:
        vehicleMask = 0x8;
        break;
    case 10:
        vehicleMask = 0x10;
        break;
    case 11:
        vehicleMask = 0x20;
        break;
    }
    switch (panelKind) {
    case 0:
        panel->sprites[0] = uvSprtGetId();
        panel->sprites[1] = uvSprtGetId();
        panel->sprites[2] = uvSprtGetId();
        for (idx = 0; idx < menuCursorFlags.count[0]; idx++) {
            if (D_80348B6D[idx] & 0x1) {
                frameIds[idx] = 0x17;
                continue;
            } else if (D_80348B6D[idx] & 0x2) {
                frameIds[idx] = 0x18;
                continue;
            } else if (D_80348B6D[idx] & 0x4) {
                frameIds[idx] = 0x19;
                continue;
            } else if (D_80348B6D[idx] & 0x8) {
                frameIds[idx] = 0x16;
                continue;
            } else if (D_80348B6D[idx] & 0x10) {
                frameIds[idx] = 0x1a;
                continue;
            } else if (D_80348B6D[idx] & 0x20) {
                frameIds[idx] = 0x1b;
                continue;
            } else {
                frameIds[idx] = 0x17;
                debugPrintf(D_803288A0);
                debugPrintf(D_803288E8);
                continue;
            }
        }
        if (menuCursorFlags.count[0] > 0 && panel->sprites[0] != -1) {
            applySpriteProps(panel->sprites[0], 9, frameIds[0], 2, 0x2D, 0xbe, 0xB, 0, 0);
        }
        if (menuCursorFlags.count[0] > 1 && panel->sprites[1] != -1) {
            applySpriteProps(panel->sprites[1], 9, frameIds[1], 2, 0x2D, 0x8e, 0xB, 0, 0);
        }
        if (menuCursorFlags.count[0] > 2 && panel->sprites[2] != -1) {
            applySpriteProps(panel->sprites[2], 9, frameIds[2], 2, 0x2D, 0x5e, 0xB, 0, 0);
        }
        break;
    case 1:
        panel->sprites[0] = uvSprtGetId();
        if (menuCursorFlags.count[1] > 0) {
            if (menuCursorFlags.flags1[0] & 0x1) {
                frameIds[0] = 0x17;
            } else if (menuCursorFlags.flags1[0] & 0x2) {
                frameIds[0] = 0x18;
            } else if (menuCursorFlags.flags1[0] & 0x4) {
                frameIds[0] = 0x19;
            } else if (menuCursorFlags.flags1[0] & 0x8) {
                frameIds[0] = 0x16;
            } else if (menuCursorFlags.flags1[0] & 0x10) {
                frameIds[0] = 0x1a;
            } else if (menuCursorFlags.flags1[0] & 0x20) {
                frameIds[0] = 0x1b;
            } else {
                frameIds[0] = 0x17;
                debugPrintf(D_80328904);
                debugPrintf(D_80328950);
            }
            if (panel->sprites[0] != -1) {
                applySpriteProps(panel->sprites[0], 9, frameIds[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
            }
        }
        break;
    case 2:
        panel->sprites[0] = uvSprtGetId();
        if (menuCursorFlags.count[2] > 0) {
            if (menuCursorFlags.flags2[0] & 0x1) {
                frameIds[0] = 0x17;
            } else if (menuCursorFlags.flags2[0] & 0x2) {
                frameIds[0] = 0x18;
            } else if (menuCursorFlags.flags2[0] & 0x4) {
                frameIds[0] = 0x19;
            } else if (menuCursorFlags.flags2[0] & 0x8) {
                frameIds[0] = 0x16;
            } else if (menuCursorFlags.flags2[0] & 0x10) {
                frameIds[0] = 0x1a;
            } else if (menuCursorFlags.flags2[0] & 0x20) {
                frameIds[0] = 0x1b;
            } else {
                frameIds[0] = 0x17;
                debugPrintf(D_8032896C);
                debugPrintf(D_803289B0);
            }
            if (panel->sprites[0] != -1) {
                applySpriteProps(panel->sprites[0], 9, frameIds[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
            }
        }
        break;
    case 3:
        panel->sprites[0] = uvSprtGetId();
        if (menuCursorFlags.count[3] > 0) {
            if (menuCursorFlags.flags3[0] & 0x1) {
                frameIds[0] = 0x17;
            } else if (menuCursorFlags.flags3[0] & 0x2) {
                frameIds[0] = 0x18;
            } else if (menuCursorFlags.flags3[0] & 0x4) {
                frameIds[0] = 0x19;
            } else if (menuCursorFlags.flags3[0] & 0x8) {
                frameIds[0] = 0x16;
            } else if (menuCursorFlags.flags3[0] & 0x10) {
                frameIds[0] = 0x1a;
            } else if (menuCursorFlags.flags3[0] & 0x20) {
                frameIds[0] = 0x1b;
            } else {
                frameIds[0] = 0x17;
                debugPrintf(D_803289CC);
                debugPrintf(D_80328A10);
            }
            if (panel->sprites[0] != -1) {
                applySpriteProps(panel->sprites[0], 9, frameIds[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
            }
        }
        break;
    case 4:
        panel->sprites[0] = uvSprtGetId();
        if (menuCursorFlags.count[4] > 0) {
            if (menuCursorFlags.flags4[0] & 0x1) {
                frameIds[0] = 0x17;
            } else if (menuCursorFlags.flags4[0] & 0x2) {
                frameIds[0] = 0x18;
            } else if (menuCursorFlags.flags4[0] & 0x4) {
                frameIds[0] = 0x19;
            } else if (menuCursorFlags.flags4[0] & 0x8) {
                frameIds[0] = 0x16;
            } else if (menuCursorFlags.flags4[0] & 0x10) {
                frameIds[0] = 0x1a;
            } else if (menuCursorFlags.flags4[0] & 0x20) {
                frameIds[0] = 0x1b;
            } else {
                frameIds[0] = 0x17;
                debugPrintf(D_80328A2C);
                debugPrintf(D_80328A74);
            }
            if (panel->sprites[0] != -1) {
                applySpriteProps(panel->sprites[0], 9, frameIds[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
            }
        }
        break;
    case 5:
        loadLevelDs(0x10);
        spriteId = uvSprtGetId();
        panel->sprite5C = spriteId;
        if (vehicleMask & 0x1) {
            frameIds[0] = 0x2;
        } else if (vehicleMask & 0x2) {
            frameIds[0] = 0x5;
        } else if (vehicleMask & 0x4) {
            frameIds[0] = 0x4;
        } else if (vehicleMask & 0x8) {
            frameIds[0] = 0x1;
        } else if (vehicleMask & 0x10) {
            frameIds[0] = 0x3;
        } else if (vehicleMask & 0x20) {
            frameIds[0] = 0x6;
        } else {
            frameIds[0] = 0x17;
            debugPrintf(D_80328A90);
            debugPrintf(D_80328AD4);
        }
        if (panel->sprite5C != -1) {
            applySpriteProps(panel->sprite5C, 9, frameIds[0], 2, 0x30, 0xAA, 0xB, 0, 0);
        }
        break;
    }
}
