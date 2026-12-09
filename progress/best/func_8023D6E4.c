typedef struct { u8 b0, b1, b2, b3, b4, b5, b6, b7; } Ent8;
extern Ent8 D_80283970[];
extern u8 D_80285EB1;

void func_8023D6E4(u8 *arg0, u8 *arg1) {
    Ent8 spC;
    Ent8 *var_v1;
    u8 *var_a1;
    s32 var_a2;
    u8 var_v0;

    var_a1 = arg1;
    var_v0 = 0;
    var_v1 = D_80283970;
    var_a2 = 0;
    if ((s32)D_80285EB1 > 0) {
        do {
            spC = *var_v1;
            var_v1++;
            var_a1[3] = (spC.b2 & 0xC0) >> 4;
            if (!(var_a1[3] & 0xFF)) {
                *(u16 *)var_a1 = (spC.b5 << 8) | spC.b4;
                var_v0 = (var_v0 | (1 << var_a2)) & 0xFF;
                var_a1[2] = spC.b6;
            }
            var_a2 += 1;
            var_a1 += 4;
        } while (var_a2 < (s32)D_80285EB1);
    }
    *arg0 = var_v0;
}
