extern void func_8003B244();
/* Sets the item's active byte at +0x24. The unsigned pointer test after it is a debug guard that never fires. */ void setItemActiveFlag(u8 *item) {
    item[0x24] = 1;
    if ((u32) item < 0) {
        func_8003B244(&item);
    }
}
