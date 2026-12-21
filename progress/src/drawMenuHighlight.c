void emitQuadPoly(s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */

/* Draws the fixed-width menu highlight quad at the given row; the first argument is unused. */
void drawMenuHighlight(s32 unused, s32 row) {
    emitQuadPoly(0x19, row, 0x126, 0xB3, 0, 0, 0, 0xCC);
}
