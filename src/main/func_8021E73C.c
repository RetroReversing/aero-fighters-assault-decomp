#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 strFindChar();
s32 strLen();
extern f32 gTextScaleX;
extern s32 gCurFontSpacing;

/* Returns the pixel width of a string: sums each glyph's advance from the font table (newlines skipped, unknown chars use gCurFontSpacing), then scales by gTextScaleX. */ s32 func_8021E73C(s32 *font, u8 *text) {
    s32 len;
    s32 glyphPtr;
    s32 width;
    s32 i;
    u8 *p;
    u8 ch;

    len = strLen(text);
    width = 0;
    i = 0;
    if (len > 0) {
        p = text;
        do {
            { u8 *__fence_var_s2; do { __fence_var_s2 = p; } while (0); ch = *__fence_var_s2; }
            if (ch == 0) {
                return width;
            }
            if (ch != 0xA) {
                glyphPtr = strFindChar(font[0], (u32)ch);
                if (glyphPtr != 0) {
                    width += *(s16 *)((s8 *)font[3] + ((glyphPtr - font[0]) * 0x10));
                } else {
                    width += gCurFontSpacing;
                }
            }
            i += 1;
            p++;
        } while (i < len);
    }
    return (s32) ((f32) width * gTextScaleX);
}

