/* Stores a byte at +0x1CA of an object (used by drawTargetCounter). */ void setObjByte1CA(char *obj, int value) { *(char *)(obj + (458)) = value; }
