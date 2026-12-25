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
M2C_UNK func_80289DF8(void *, f32, f32, f32, f32, f32, f32); /* extern */
f32 scaleByLevelGap(void *, f32, f32, f32); /* extern */
extern void *gSlotBase;
extern s32 gVehicleManager;
extern f32 D_80340580;
extern f32 D_80340584;
extern f32 D_80340588;

#define TICK(off, K) \
    sp514 = scaleByLevelGap(arg0, K, arg2, arg1); \
    M2C_FIELD(arg0, f32 *, off) = (f32) (M2C_FIELD(arg0, f32 *, off) - sp514);
#define ARM(off) if (M2C_FIELD(arg0, f32 *, off) > 0.0f) { TICK(off, K_TICK) }
#define FIRE(idx) { \
    uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), idx, sp490); \
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), s16 *, 0x60) + arg0, sp4D0); \
    math_mtx4Mult(sp4D0, sp4D0, sp490); \
    M2C_FIELD(arg0, void **, 0x1528) = initNamedTwinParts(gVehicleManager, (s32) sp4D0); \
    if (M2C_FIELD(arg0, void **, 0x1528) != NULL) { \
        setObjSizes(M2C_FIELD(arg0, void **, 0x1528), 10.0f); \
    } \
}

typedef struct { u8 pad0[0x48]; f32 max; f32 hp; u8 pad50[0x14C0 - 0x50]; u8 flag; } VehHp;
s32 func_8029C8A4(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 sp514;
    s32 sp510;
    s32 sp4D0[16];
    s32 sp490[16];
    f32 sp48C;
    s32 pad488;
    f32 m[17][16];
    f32 sp44;
    f32 sp40;
    f32 sp3C;

    sp510 = 0;
    sp514 = 0.0f;
    sp48C = getSlotBaseFloat(gSlotBase);
    switch (arg3) {
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        sp514 = scaleByLevelGap(arg0, 9.0f, arg2, arg1);
        break;
    case 14:
        if (M2C_FIELD(arg0, f32 *, 0x1480) > 0.0f) {
            TICK(0x1480, 1.0f)
            if (M2C_FIELD(arg0, f32 *, 0x1480) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x12, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x13, 0);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x14, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x15, 0);
                }
                FIRE(0xE)
            }
        }
        break;
    case 15:
        if (M2C_FIELD(arg0, f32 *, 0x14A4) > 0.0f) {
            TICK(0x14A4, 4.0f)
            if (M2C_FIELD(arg0, f32 *, 0x14A4) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x14, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x16, 0);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x16, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x18, 0);
                }
                FIRE(0xF)
            }
        }
        break;
    case 16:
        if (M2C_FIELD(arg0, f32 *, 0x14A8) > 0.0f) {
            TICK(0x14A8, 4.0f)
            if (M2C_FIELD(arg0, f32 *, 0x14A8) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x18, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x1A, 0);
                }
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x1A, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x1C, 0);
                }
                FIRE(0x10)
            }
        }
        break;
    case 17:
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
            if (M2C_FIELD(arg0, f32 *, 0x14AC) > 0.0f) {
                TICK(0x14AC, 4.0f)
                if (M2C_FIELD(arg0, f32 *, 0x14AC) <= 0.0f) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x1C, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x1E, 0);
                    FIRE(0x11)
                }
            }
        } else if ((M2C_FIELD(arg0, s32 *, 0x18) == 0x29) && (M2C_FIELD(arg0, f32 *, 0x14B0) > 0.0f)) {
            TICK(0x14B0, 4.0f)
            if (M2C_FIELD(arg0, f32 *, 0x14B0) <= 0.0f) {
            }
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x149C) > 0.0f) {
            TICK(0x149C, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x149C) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xF, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 7, 0);
                    math_mtx4Identity(m[16]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x26, m[16]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xF, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 7, 0);
                    math_mtx4Identity(m[15]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x24, m[15]);
                }
                FIRE(1)
            }
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x14A0) > 0.0f) {
            TICK(0x14A0, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x14A0) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xB, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 3, 0);
                    math_mtx4Identity(m[14]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x22, m[14]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xB, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 3, 0);
                    math_mtx4Identity(m[13]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x20, m[13]);
                }
                FIRE(2)
            }
        }
        break;
    case 7:
        if (M2C_FIELD(arg0, f32 *, 0x1488) > 0.0f) {
            TICK(0x1488, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x1488) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 9, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 1, 0);
                    math_mtx4Identity(m[12]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x20, m[12]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 9, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 1, 0);
                    math_mtx4Identity(m[11]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x1E, m[11]);
                }
                FIRE(7)
            }
        }
        break;
    case 5:
        if (M2C_FIELD(arg0, f32 *, 0x148C) > 0.0f) {
            TICK(0x148C, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x148C) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xA, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 2, 0);
                    math_mtx4Identity(m[10]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x21, m[10]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xA, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 2, 0);
                    math_mtx4Identity(m[9]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x1F, m[9]);
                }
                FIRE(5)
            }
        }
        break;
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x1498) > 0.0f) {
            TICK(0x1498, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x1498) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xC, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 4, 0);
                    math_mtx4Identity(m[8]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x23, m[8]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xC, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 4, 0);
                    math_mtx4Identity(m[7]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x21, m[7]);
                }
                FIRE(3)
            }
        }
        break;
    case 8:
        if (M2C_FIELD(arg0, f32 *, 0x1484) > 0.0f) {
            TICK(0x1484, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x1484) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xD, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 5, 0);
                    math_mtx4Identity(m[6]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x24, m[6]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xD, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 5, 0);
                    math_mtx4Identity(m[5]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x22, m[5]);
                }
                FIRE(8)
            }
        }
        break;
    case 6:
        if (M2C_FIELD(arg0, f32 *, 0x1490) > 0.0f) {
            TICK(0x1490, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x1490) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xE, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 6, 0);
                    math_mtx4Identity(m[4]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x25, m[4]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xE, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 6, 0);
                    math_mtx4Identity(m[3]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x23, m[3]);
                }
                FIRE(6)
            }
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, f32 *, 0x1494) > 0.0f) {
            TICK(0x1494, 3.0f)
            if (M2C_FIELD(arg0, f32 *, 0x1494) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x10, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 8, 0);
                    math_mtx4Identity(m[2]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x27, m[2]);
                } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x10, 0);
                    applyEntityProps(M2C_FIELD(arg0, s32 *, 0x1518), 2, 8, 0);
                    math_mtx4Identity(m[1]);
                    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x1518), 0x25, m[1]);
                }
                FIRE(4)
            }
        }
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - sp514);
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= (f32) ((((0, 0.5f) * ((VehHp *) arg0)->max) != 0.0f) && !(M2C_FIELD(arg0, u8 *, 0x14C0) != 0))) {
        M2C_FIELD(arg0, u8 *, 0x14C0) = 1U;
        M2C_FIELD(arg0, f32 *, 0x14C4) = sp48C;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= 0.0f) {
        vehicleGetPosition(arg0, (s32) &sp44, (s32) &sp40, (s32) &sp3C);
        math_mtx4Identity(m[0]);
        m[0][12] = sp44;
        m[0][13] = sp40;
        m[0][14] = sp3C;
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
            { s32 id = M2C_FIELD(arg0, s32 *, 0x14C8);
            M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
            setSlotPoolEntry((void *) gVehicleManager, (s32) arg0, id); }
            M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
            M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
            if (M2C_FIELD(arg0, void **, 0x2F0) == NULL) {
                M2C_FIELD(arg0, void **, 0x2F0) = vehicleAllocSlot(gVehicleManager, (s32) m[0]);
                if (M2C_FIELD(arg0, void **, 0x2F0) != NULL) {
                    randomizeVehicleJitter(M2C_FIELD(arg0, void **, 0x2F0), 50.0f);
                    func_80289DF8(M2C_FIELD(arg0, void **, 0x2F0), 1.0f, 1.0f, 0.8f, 0.8f, 0.8f, 1.0f);
                }
            }
            M2C_FIELD(arg0, f32 *, 0x14CC) = (f32) (sp48C + 30.0f);
        } else if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
            M2C_FIELD(arg0, f32 *, 0x4C) = 2.0f;
            if (M2C_FIELD(arg0, void **, 0x2F4) == NULL) {
                M2C_FIELD(arg0, void **, 0x2F4) = vehicleAllocSlot(gVehicleManager, (s32) m[0]);
                if (M2C_FIELD(arg0, void **, 0x2F4) != NULL) {
                    randomizeVehicleJitter(M2C_FIELD(arg0, void **, 0x2F4), 50.0f);
                    func_80289DF8(M2C_FIELD(arg0, void **, 0x2F4), 0.6f, 1.0f, 0.8f, 0.6f, 1.0f, 0.6f);
                }
                M2C_FIELD(arg0, s8 *, 0x14BA) = 1;
            }
        }
        sp510 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    return sp510;
}
