s32 getEntityPartMatrix();
s32 mtxCopy();

/* Copies the matrix stored at the object's +0x2C field and fetches the entity part matrix into it. */ void updateObjPartMatrix(s32 *obj) {
    mtxCopy((s32)obj + 0x2C);
    getEntityPartMatrix(*obj, 0, (s32)obj + 0x2C);
}
