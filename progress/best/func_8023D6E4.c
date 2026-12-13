typedef struct { u8 b0, b1, b2, b3, b4, b5, b6, b7; } Ent8;
extern Ent8 gContPifBuffer[];
extern u8 __osMaxControllers[];

void func_8023D6E4(u8 *arg0, u8 *arg1) {
int __repair_literal;

    u8 *base___osMaxControllers = __osMaxControllers;
    u8 var_v0;
    Ent8 spC;
    Ent8 *var_v1;
    
    s32 var_a2;
    var_v0 = 0;
    var_v1 = gContPifBuffer;
    var_a2 = 0;
__repair_literal = 0;

    if ((s32)base___osMaxControllers > __repair_literal) {
        loop_0: {
            spC = *var_v1;
            var_v1++;
            arg1[3] = (spC.b2 & 0xC0) >> 4;
            if (!(arg1[3] & 0xFF)) {
                *(u16 *)arg1 = (spC.b5 << 8) | spC.b4;
                arg1[2] = spC.b6;
                var_v0 = (var_v0 | (1 << var_a2)) & 0xFF;
            }
            var_a2 += 1;
            arg1 += 4;
        } if (var_a2 < (s32)base___osMaxControllers) { goto loop_0; }
    }
    *arg0 = var_v0;
}
