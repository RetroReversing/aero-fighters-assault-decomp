typedef struct { f32 v[5]; } R5;
void setObjPoseFromRec(u8 *);
void func_8028DB0C(u8 *obj, R5 *src) {
    s32 i;
    s32 j;
    i = 0;
    do {
        for (j = 0; j < 5; j++) {
            ((R5 *)(obj + 0x1D4))[i].v[j] = src[i].v[j];
        }
        i++;
    } while (i < 4);
    setObjPoseFromRec(obj);
}
