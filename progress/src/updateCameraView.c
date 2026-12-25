class Obj {
public:
    u8 pad00[0x20];
    s32 channel;        // 0x20
    u8 pad24[0xC4];
    s32 target;         // 0xE8
    u8 fEC;             // 0xEC
    u8 padED[3];
    s32 lastView;       // 0xF0
    u8 padF4[0xAC];
    // vptr at 0x1A0
    virtual void applyView(s32 view, f32 *mtx); // 0x08/0x0C
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void getMatrix(f32 *mtx); // 0x60/0x64
};

class Vehicle {
public:
    u8 pad00[0x6C];
    // vptr at 0x6C
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual s32 getMode(); // 0xA8/0xAC
};

extern "C" {
s32 isButtonJustPressed(s32, s32);
void mtxTranslateBy(f32 *, f32, f32, f32);
s32 getObjField6F00(s32);
Vehicle *getActiveVehicle(s32);
s32 getObjField6FBC(s32);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void mtxRotateAxis(f32 *, f32, u8);
s32 findNearestVehicleTarget(Obj *);
s32 findNearestActiveVehicle(Obj *);
s32 findNearestVehicle(Obj *);
void math_mtx4Identity(f32 *);
extern u8 sGameMode;
extern s32 gMenuButtonMasksP1[];
extern s32 gMenuButtonMasksP2[];
extern s32 gVehicleManager;
}

static inline s32 buttonMask(u8 player, s32 button) {
    if (player == 0) {
        return gMenuButtonMasksP1[button];
    } else if (player == 1) {
        return gMenuButtonMasksP2[button];
    } else {
        return gMenuButtonMasksP1[button];
    }
}

extern "C" void updateCameraView(Obj *obj, f32 *mtx, s32 *view) {
    u8 pressedUp;
    u8 pressedRight;
    u8 pressedDown;
    u8 pressedLeft;
    u8 pressedToggle;

    if (*view != 0xA && *view != 0xC) {
        pressedUp = isButtonJustPressed(obj->channel, buttonMask(obj->channel, 8));
        pressedRight = isButtonJustPressed(obj->channel, buttonMask(obj->channel, 11));
        pressedDown = isButtonJustPressed(obj->channel, buttonMask(obj->channel, 9));
        pressedLeft = isButtonJustPressed(obj->channel, buttonMask(obj->channel, 10));
        pressedToggle = isButtonJustPressed(obj->channel, buttonMask(obj->channel, 12));
        if (pressedUp) {
            if (*view == 9) {
                if (getObjField6FBC(gVehicleManager) != 0) {
                    obj->target = getObjField6FBC(gVehicleManager);
                    obj->fEC = 0;
                } else if (getObjField6F00(gVehicleManager) != 0) {
                    obj->target = getObjField6F00(gVehicleManager);
                    obj->fEC = 0;
                }
            } else {
                *view = 1;
            }
        } else if (pressedRight) {
            if (*view == 9) {
                s32 found = findNearestActiveVehicle(obj);
                if (found != 0) {
                    obj->target = found;
                }
            } else {
                *view = 3;
            }
        } else if (pressedDown) {
            if (*view == 5 || *view == 0xB) {
                *view = 9;
                if (obj->fEC != 0 || obj->target == 0) {
                    obj->target = findNearestVehicleTarget(obj);
                }
                if (obj->target == 0) {
                    if (obj->lastView == 5) {
                        *view = 5;
                    } else {
                        *view = 0xB;
                    }
                }
            } else {
                if (obj->lastView == 5) {
                    *view = 5;
                } else {
                    *view = 0xB;
                }
            }
        } else if (pressedLeft) {
            if (*view == 9) {
                s32 found = findNearestVehicle(obj);
                if (found != 0) {
                    obj->target = found;
                }
            } else {
                *view = 7;
            }
        } else if (pressedToggle) {
            if (*view != 0) switch (*view) {
            default:
                *view = 0xB;
                break;
            case 5:
                *view = 0xB;
                break;
            case 0xB:
                *view = 5;
                break;
            }
        }
        if (sGameMode == 7) {
            if (getActiveVehicle(gVehicleManager)->getMode() != 6) {
                if (*view == 0xA || *view == 0xC) {
                    *view = 0xC;
                } else if (*view == 0) {
                    *view = 0;
                } else if (*view == 0xB) {
                    obj->lastView = 0xB;
                } else if (*view == 5) {
                    obj->lastView = 5;
                } else if (obj->lastView == 0xB) {
                    *view = 0xB;
                } else if (obj->lastView == 5) {
                    *view = 5;
                }
            }
        }
    }
    obj->getMatrix(mtx);
    if (*view != 5 && *view != 1) {
        f32 x;
        f32 y;
        f32 z;
        f32 heading;
        f32 pitch;
        f32 roll;

        mtxGetPosAndAngles(mtx, &x, &y, &z, &heading, &pitch, &roll);
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, x, y, z);
        mtxRotateAxis(mtx, heading, 0x7A);
    }
    obj->applyView(*view, mtx);
}
