typedef struct { f32 v[5]; } R5;
void setObjPoseFromRec(u8 *);
/* Copies four 5-float pose records from poseSrc into the object at +0x1D4, then applies the pose to the object. */ void copyObjPoseRecords(u8 *obj, R5 *poseSrc) {
    s32 rec;
    s32 field;
    rec = 0;
    do {
        for (field = 0; field < 5; field++) {
            ((R5 *)(obj + 0x1D4))[rec].v[field] = poseSrc[rec].v[field];
        }
        rec++;
    } while (rec < 4);
    setObjPoseFromRec(obj);
}
