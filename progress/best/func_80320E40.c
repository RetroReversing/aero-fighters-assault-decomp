/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void * func_803084B0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
extern s32 D_80347A50;
extern s32 D_80347A54;
extern s32 D_80347A58;
extern s32 D_80347A5C;
extern s32 D_80347A60;
extern s32 D_80347A64;
extern s32 D_80347A68;

s32 func_80320E40(s32 arg0) {
  s32 D_80347A50_stage;
  s32 D_80347A54_stage;
    D_80347A54_stage = D_80347A54;
    D_80347A50_stage = D_80347A50;
    func_803084B0(arg0, 3, 2, 4, 1, 1, 2, D_80347A50_stage, D_80347A54_stage, 0x43260000, 0x43870000);
    func_803084B0(arg0, 4, 2, 4, 1, 1, 2, D_80347A58, D_80347A5C, 0x43270000, 0x43870000);
    func_803084B0(arg0, 2, 2, 4, 1, 1, 2, D_80347A60, D_80347A64, 0x43210000, 0x43870000);
    func_803084B0(arg0, 1, 2, 4, 1, 1, 2, -0x3A650000, D_80347A68, 0x43280000, 0x43870000);
    return 1;
}
