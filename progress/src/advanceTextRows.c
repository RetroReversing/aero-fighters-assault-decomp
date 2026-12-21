typedef struct {
    s16 limit;
    u8 pad[0x34];
    s16 cur;
    u8 pad2;
    u8 active;
} TextRow;

typedef struct {
    u8 pad[0x1A2];
    TextRow rows[6];
} TextBlock;

extern s8 sTextBlipPlayed;

/* Advances each active text row by one character until it reaches its limit, clearing the text blip flag when a character is revealed. */ void advanceTextRows(TextBlock *block) {
    s32 row;

    for (row = 0; row < 6; row++) {
        if (block->rows[row].active != 0) {
            if (block->rows[row].cur < block->rows[row].limit - 1) {
                block->rows[row].cur++;
                sTextBlipPlayed = 0;
            }
        }
    }
}
