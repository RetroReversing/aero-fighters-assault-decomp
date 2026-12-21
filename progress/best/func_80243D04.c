/* Partial candidate from function #979252544039 in project #228; rechecked locally. */
extern char gAlFxPowTable[];
extern f64 gLn2Const;
extern f64 gU16MaxF;
extern s32 D_80251A4C;
f64 _frexpf(f64, f64, s32 *);

s16 func_80243D04(s32 arg0_in, f64 arg1) {

  s32 arg0;
    s32 sp68[15];
    f64 temp_f2;
    f64 var_f0;
    f64 var_f2;
    s32 var_s0;
    s32 temp_t9;
    s32 stg;
  arg0 = arg0_in;
  arg0_in = 0;

    if (arg0 == 0) {
        *(s32 *)0 = 0;
        return 0;
    }
    if (arg1 < 1.0) {
        arg1 = 1.0;
    }
    memcpy(sp68);
    sp68[15] = D_80251A4C;
    do {
    var_s0 = (s32) ((1.0 / (f64) arg0) * 1073741824.0);
    } while (0);
    var_f2 = 1.0;
    arg0 = ((f64) arg0 + ((f64)(gLn2Const)) / 1073741824.0); var_f0 = 1.0 + arg0;
    if (var_s0 != 0) {
        do {
            temp_t9 = var_s0 >> 1;
            if (var_s0 & 1) {
                var_f2 *= var_f0;
            }
            var_f0 *= var_f0;
            var_s0 = temp_t9;
        } while (temp_t9 != 0);
    }
    var_f2 = var_f2 * var_f2;
    return (s16) var_f2;
}
