#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void math_mtx4Mult(void *, void *, void *); /* matched callee */
void setSlotPoolEntry(void *, s32, s32); /* matched callee */
void * vehicleAllocSlot(s32, s32); /* matched callee */
void * initNamedTwinParts(s32, s32); /* matched callee */
f32 getSlotBaseFloat(void *); /* matched callee */
void setObjSizes(void *, f32); /* matched callee */
void vehicleGetPosition(void *, s32, s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void applyEntityProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */
void uvDobjGetPosm(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK randomizeVehicleJitter(void *, f32);             /* extern */
M2C_UNK setVehicleEffectColours(void *, f32, f32, f32, f32, f32, f32); /* extern */
f32 scaleByLevelGap(void *, f32, f32, f32); /* extern */
extern void *gSlotBase;
extern s32 gVehicleManager;
extern f32 D_80340580;
extern f32 D_80340584;
extern f32 D_80340588;

#define TICK(off, K) \
    tickDelta = scaleByLevelGap(vehicle, K, gap, scale); \
    M2C_FIELD(vehicle, f32 *, off) = (f32) (M2C_FIELD(vehicle, f32 *, off) - tickDelta);
#define ARM(off) if (M2C_FIELD(vehicle, f32 *, off) > 0.0f) { TICK(off, K_TICK) }
#define FIRE(idx) { \
    uvDobjGetPosm(M2C_FIELD(vehicle, s32 *, 4), idx, posMtx); \
    M2C_FIELD(M2C_FIELD(vehicle, void **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(M2C_FIELD(vehicle, void **, 0x1A0), s16 *, 0x60) + vehicle, partMtx); \
    math_mtx4Mult(partMtx, partMtx, posMtx); \
    M2C_FIELD(vehicle, void **, 0x1528) = initNamedTwinParts(gVehicleManager, (s32) partMtx); \
    if (M2C_FIELD(vehicle, void **, 0x1528) != NULL) { \
        setObjSizes(M2C_FIELD(vehicle, void **, 0x1528), 10.0f); \
    } \
}

typedef struct { u8 pad0[0x48]; f32 max; f32 hp; u8 pad50[0x14C0 - 0x50]; u8 flag; } VehHp;
/* Per-frame update of a vehicle's part timers: ticks the timer for the given state, fires the
   part when it runs out, and when HP reaches zero sets up the death slot and returns the result. */
s32 updateVehiclePartTimers(u8 *vehicle, f32 scale, f32 gap, s32 state) {
    f32 tickDelta;
    s32 result;
    s32 partMtx[16];
    s32 posMtx[16];
    f32 baseTime;
    s32 pad488;
    f32 mtx[17][16];
    f32 posX;
    f32 posY;
    f32 posZ;

    result = 0;
    tickDelta = 0.0f;
    baseTime = getSlotBaseFloat(gSlotBase);
    switch (state) {
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        tickDelta = scaleByLevelGap(vehicle, 9.0f, gap, scale);
        break;
    case 14:
        if (M2C_FIELD(vehicle, f32 *, 0x1480) > 0.0f) {
            TICK(0x1480, 1.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x1480) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x12, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x13, 0);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x14, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x15, 0);
                }
                FIRE(0xE)
            }
        }
        break;
    case 15:
        if (M2C_FIELD(vehicle, f32 *, 0x14A4) > 0.0f) {
            TICK(0x14A4, 4.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x14A4) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x14, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x16, 0);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x16, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x18, 0);
                }
                FIRE(0xF)
            }
        }
        break;
    case 16:
        if (M2C_FIELD(vehicle, f32 *, 0x14A8) > 0.0f) {
            TICK(0x14A8, 4.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x14A8) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x18, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x1A, 0);
                }
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x1A, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x1C, 0);
                }
                FIRE(0x10)
            }
        }
        break;
    case 17:
        if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
            if (M2C_FIELD(vehicle, f32 *, 0x14AC) > 0.0f) {
                TICK(0x14AC, 4.0f)
                if (M2C_FIELD(vehicle, f32 *, 0x14AC) <= 0.0f) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x1C, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 0x1E, 0);
                    FIRE(0x11)
                }
            }
        } else if ((M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) && (M2C_FIELD(vehicle, f32 *, 0x14B0) > 0.0f)) {
            TICK(0x14B0, 4.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x14B0) <= 0.0f) {
            }
        }
        break;
    case 1:
        if (M2C_FIELD(vehicle, f32 *, 0x149C) > 0.0f) {
            TICK(0x149C, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x149C) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xF, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 7, 0);
                    math_mtx4Identity(mtx[16]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x26, mtx[16]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xF, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 7, 0);
                    math_mtx4Identity(mtx[15]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x24, mtx[15]);
                }
                FIRE(1)
            }
        }
        break;
    case 2:
        if (M2C_FIELD(vehicle, f32 *, 0x14A0) > 0.0f) {
            TICK(0x14A0, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x14A0) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xB, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 3, 0);
                    math_mtx4Identity(mtx[14]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x22, mtx[14]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xB, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 3, 0);
                    math_mtx4Identity(mtx[13]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x20, mtx[13]);
                }
                FIRE(2)
            }
        }
        break;
    case 7:
        if (M2C_FIELD(vehicle, f32 *, 0x1488) > 0.0f) {
            TICK(0x1488, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x1488) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 9, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 1, 0);
                    math_mtx4Identity(mtx[12]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x20, mtx[12]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 9, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 1, 0);
                    math_mtx4Identity(mtx[11]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x1E, mtx[11]);
                }
                FIRE(7)
            }
        }
        break;
    case 5:
        if (M2C_FIELD(vehicle, f32 *, 0x148C) > 0.0f) {
            TICK(0x148C, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x148C) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xA, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 2, 0);
                    math_mtx4Identity(mtx[10]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x21, mtx[10]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xA, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 2, 0);
                    math_mtx4Identity(mtx[9]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x1F, mtx[9]);
                }
                FIRE(5)
            }
        }
        break;
    case 3:
        if (M2C_FIELD(vehicle, f32 *, 0x1498) > 0.0f) {
            TICK(0x1498, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x1498) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xC, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 4, 0);
                    math_mtx4Identity(mtx[8]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x23, mtx[8]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xC, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 4, 0);
                    math_mtx4Identity(mtx[7]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x21, mtx[7]);
                }
                FIRE(3)
            }
        }
        break;
    case 8:
        if (M2C_FIELD(vehicle, f32 *, 0x1484) > 0.0f) {
            TICK(0x1484, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x1484) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xD, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 5, 0);
                    math_mtx4Identity(mtx[6]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x24, mtx[6]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xD, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 5, 0);
                    math_mtx4Identity(mtx[5]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x22, mtx[5]);
                }
                FIRE(8)
            }
        }
        break;
    case 6:
        if (M2C_FIELD(vehicle, f32 *, 0x1490) > 0.0f) {
            TICK(0x1490, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x1490) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xE, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 6, 0);
                    math_mtx4Identity(mtx[4]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x25, mtx[4]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0xE, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 6, 0);
                    math_mtx4Identity(mtx[3]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x23, mtx[3]);
                }
                FIRE(6)
            }
        }
        break;
    case 4:
        if (M2C_FIELD(vehicle, f32 *, 0x1494) > 0.0f) {
            TICK(0x1494, 3.0f)
            if (M2C_FIELD(vehicle, f32 *, 0x1494) <= 0.0f) {
                if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x10, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 8, 0);
                    math_mtx4Identity(mtx[2]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x27, mtx[2]);
                } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 3, 0x10, 0);
                    applyEntityProps(M2C_FIELD(vehicle, s32 *, 0x1518), 2, 8, 0);
                    math_mtx4Identity(mtx[1]);
                    getEntityPartMatrix(M2C_FIELD(vehicle, s32 *, 0x1518), 0x25, mtx[1]);
                }
                FIRE(4)
            }
        }
        break;
    }
    M2C_FIELD(vehicle, f32 *, 0x4C) = (f32) (M2C_FIELD(vehicle, f32 *, 0x4C) - tickDelta);
    if (M2C_FIELD(vehicle, f32 *, 0x4C) <= (f32) ((((0, 0.5f) * ((VehHp *) vehicle)->max) != 0.0f) && !(M2C_FIELD(vehicle, u8 *, 0x14C0) != 0))) {
        M2C_FIELD(vehicle, u8 *, 0x14C0) = 1U;
        M2C_FIELD(vehicle, f32 *, 0x14C4) = baseTime;
    }
    if (M2C_FIELD(vehicle, f32 *, 0x4C) <= 0.0f) {
        vehicleGetPosition(vehicle, (s32) &posX, (s32) &posY, (s32) &posZ);
        math_mtx4Identity(mtx[0]);
        mtx[0][12] = posX;
        mtx[0][13] = posY;
        mtx[0][14] = posZ;
        if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x28) {
            { s32 id = M2C_FIELD(vehicle, s32 *, 0x14C8);
            M2C_FIELD(vehicle, f32 *, 0x4C) = 0.0f;
            setSlotPoolEntry((void *) gVehicleManager, (s32) vehicle, id); }
            M2C_FIELD(vehicle, s32 *, 0x2F8) = 0;
            M2C_FIELD(vehicle, s32 *, 0x2FC) = 0;
            if (M2C_FIELD(vehicle, void **, 0x2F0) == NULL) {
                M2C_FIELD(vehicle, void **, 0x2F0) = vehicleAllocSlot(gVehicleManager, (s32) mtx[0]);
                if (M2C_FIELD(vehicle, void **, 0x2F0) != NULL) {
                    randomizeVehicleJitter(M2C_FIELD(vehicle, void **, 0x2F0), 50.0f);
                    setVehicleEffectColours(M2C_FIELD(vehicle, void **, 0x2F0), 1.0f, 1.0f, 0.8f, 0.8f, 0.8f, 1.0f);
                }
            }
            M2C_FIELD(vehicle, f32 *, 0x14CC) = (f32) (baseTime + 30.0f);
        } else if (M2C_FIELD(vehicle, s32 *, 0x18) == 0x29) {
            M2C_FIELD(vehicle, f32 *, 0x4C) = 2.0f;
            if (M2C_FIELD(vehicle, void **, 0x2F4) == NULL) {
                M2C_FIELD(vehicle, void **, 0x2F4) = vehicleAllocSlot(gVehicleManager, (s32) mtx[0]);
                if (M2C_FIELD(vehicle, void **, 0x2F4) != NULL) {
                    randomizeVehicleJitter(M2C_FIELD(vehicle, void **, 0x2F4), 50.0f);
                    setVehicleEffectColours(M2C_FIELD(vehicle, void **, 0x2F4), 0.6f, 1.0f, 0.8f, 0.6f, 1.0f, 0.6f);
                }
                M2C_FIELD(vehicle, s8 *, 0x14BA) = 1;
            }
        }
        result = M2C_FIELD(vehicle, s32 *, 0);
        M2C_FIELD(vehicle, s32 *, 0) = 0;
    }
    return result;
}
