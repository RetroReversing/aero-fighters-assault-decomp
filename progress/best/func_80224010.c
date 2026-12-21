void freeStreamCursor(s32);
void func_802245B8(void);
void initResourcePools(void);
s32 allocPoolBlock(s32);
s32 allocStreamCursor(void *);
s32 readStreamChunk(s32, u32 *, void **, s32);
s32 memsetBytes(void *, s32, s32);
s32 debugPrintf(void *);
extern u8 D_118690[];
extern u8 D_119530[];
extern u8 sRomMapSysStructErrorMsg[];
extern s32 gResRemapTable;
extern u8 gPoolConfigBuffer[];
extern u8 gSysResource[];
extern s32 gMaterialTable;
extern s32 gMaterialCount;
extern u16 gMaterialTotalCount;

#define SYSRES(off) (*(s32 *)(gSysResource + (off)))
#define PCB16(off) (*(u16 *)(gPoolConfigBuffer + (off)))

void func_80224010(void) {
    u32 sp6C;
    void *sp68;
    s32 sp50[4];
    s32 v0, t0, t1, t2, t3, tag, i, size;
    s8 *cur;
    s8 *p;
    s32 temp_v0;

    sp50[0] = sp50[1] = sp50[2] = sp50[3] = 0;
    temp_v0 = allocStreamCursor(D_118690);
    cur = D_119530;
    v0 = readStreamChunk(temp_v0, &sp6C, &sp68, 1);
    t0 = sp50[3];
    t1 = sp50[2];
    t2 = sp50[1];
    t3 = sp50[0];
    while (v0 != 0) {
        if (v0 == 0x5441424C) {
            i = 0;
            p = sp68;
            if (sp6C != 0) {
                do {
                    i += 8;
                    tag = *(s32 *)p;
                    if (tag == 0x55565359) {
                        SYSRES(0) = (s32)cur;
                    }
                    if (tag == 0x55564254) {
                        t0++;
                    } else if (tag == 0x55565358) {
                        t2++;
                    } else if (tag == 0x55564D42) {
                        t1++;
                    } else if (tag == 0x55564C54) {
                        t3++;
                    }
                    size = *(s32 *)(p + 4);
                    p += 8;
                    cur += size;
                } while (i < sp6C);
            }
            cur = D_119530;
            i = 0;
            if (SYSRES(0) == 0) {
                debugPrintf(sRomMapSysStructErrorMsg);
                return;
            }
            sp50[3] = t0;
            sp50[2] = t1;
            sp50[1] = t2;
            sp50[0] = t3;
            func_802245B8();
            PCB16(0x16) = t0;
            PCB16(0x1C) = t1;
            PCB16(0x1A) = t2;
            PCB16(0xA) = t3;
            initResourcePools();
            memsetBytes(gPoolConfigBuffer, 0, 0x20);
            p = sp68;
            if (sp6C != 0) {
                do {
                    tag = *(s32 *)p;
                    i += 8;
                    switch (tag) {
                    case 0:
                        break;
                    case 0x55565359:
                        SYSRES(0) = (s32)cur;
                        break;
                    case 0x55564D53:
                        SYSRES(0x3C) = (s32)cur;
                        break;
                    case 0x55565458:
                        *(s32 *)(SYSRES(0xC) + PCB16(6) * 4) = (s32)cur;
                        PCB16(6) = PCB16(6) + 1;
                        break;
                    case 0x55565452:
                        *(s32 *)(SYSRES(0x18) + PCB16(0xC) * 4) = (s32)cur;
                        PCB16(0xC) = PCB16(0xC) + 1;
                        break;
                    case 0x55565450:
                        *(s32 *)(SYSRES(0x40) + PCB16(0x1E) * 4) = (s32)cur;
                        PCB16(0x1E) = PCB16(0x1E) + 1;
                        break;
                    case 0x55565358:
                        *(s32 *)(SYSRES(0x34) + PCB16(0x1A) * 4) = (s32)cur;
                        PCB16(0x1A) = PCB16(0x1A) + 1;
                        break;
                    case 0x55565351:
                        *(s32 *)(SYSRES(0x1C) + PCB16(0xE) * 4) = (s32)cur;
                        PCB16(0xE) = PCB16(0xE) + 1;
                        break;
                    case 0x55564D44:
                        *(s32 *)(SYSRES(4) + PCB16(2) * 4) = (s32)cur;
                        PCB16(2) = PCB16(2) + 1;
                        break;
                    case 0x55564D42:
                        *(s32 *)(SYSRES(0x38) + PCB16(0x1C) * 4) = (s32)cur;
                        PCB16(0x1C) = PCB16(0x1C) + 1;
                        break;
                    case 0x55564C56:
                        *(s32 *)(SYSRES(0x20) + PCB16(0x10) * 4) = (s32)cur;
                        PCB16(0x10) = PCB16(0x10) + 1;
                        break;
                    case 0x55564C54:
                        *(s32 *)(SYSRES(0x14) + PCB16(0xA) * 4) = (s32)cur;
                        PCB16(0xA) = PCB16(0xA) + 1;
                        break;
                    case 0x55564654:
                        *(s32 *)(SYSRES(0x28) + PCB16(0x14) * 4) = (s32)cur;
                        PCB16(0x14) = PCB16(0x14) + 1;
                        break;
                    case 0x5556454E:
                        *(s32 *)(SYSRES(0x10) + PCB16(8) * 4) = (s32)cur;
                        PCB16(8) = PCB16(8) + 1;
                        break;
                    case 0x55564354:
                        *(s32 *)(SYSRES(8) + PCB16(4) * 4) = (s32)cur;
                        PCB16(4) = PCB16(4) + 1;
                        break;
                    case 0x55564254:
                        *(s32 *)(SYSRES(0x2C) + PCB16(0x16) * 4) = (s32)cur;
                        PCB16(0x16) = PCB16(0x16) + 1;
                        break;
                    case 0x5556414E:
                        *(s32 *)(SYSRES(0x24) + PCB16(0x12) * 4) = (s32)cur;
                        PCB16(0x12) = PCB16(0x12) + 1;
                        break;
                    default:
                        *(s32 *)(SYSRES(0x30) + PCB16(0x18) * 4) = (s32)cur;
                        PCB16(0x18) = PCB16(0x18) + 1;
                        break;
                    }
                    size = *(s32 *)(p + 4);
                    p += 8;
                    cur += size;
                } while (i < sp6C);
            }
        }
        sp50[3] = t0;
        sp50[2] = t1;
        sp50[1] = t2;
        sp50[0] = t3;
        v0 = readStreamChunk(temp_v0, &sp6C, &sp68, 1);
        t0 = sp50[3];
        t1 = sp50[2];
        t2 = sp50[1];
        t3 = sp50[0];
    }
    freeStreamCursor(temp_v0);
    gMaterialTable = allocPoolBlock(gMaterialTotalCount * 0x30);
    gResRemapTable = 0;
    gMaterialCount = 0;
}
