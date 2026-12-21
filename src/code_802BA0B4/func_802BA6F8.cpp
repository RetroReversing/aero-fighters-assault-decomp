#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 getPartWorldPos(s32, f32 *, f32 *, f32 *);

/**
 * Names and comment for projectNodeToScreen.
 */
s32 func_802BA6F8(s32 unused, f32 *viewProj, s32 nodeId, s32 *screenX, s32 *screenY) {
    f32 nodeX;
    f32 nodeY;
    f32 nodeZ;
    f32 clipX;
    f32 clipY;
    f32 clipZ;
    f32 clipW;

    getPartWorldPos(nodeId, &nodeX, &nodeY, &nodeZ);
    clipX = nodeX * viewProj[0] + nodeY * viewProj[4] + nodeZ * viewProj[8] + viewProj[12];
    clipY = nodeX * viewProj[1] + nodeY * viewProj[5] + nodeZ * viewProj[9] + viewProj[13];
    clipZ = nodeX * viewProj[2] + nodeY * viewProj[6] + nodeZ * viewProj[10] + viewProj[14];
    clipW = nodeX * viewProj[3] + nodeY * viewProj[7] + nodeZ * viewProj[11] + viewProj[15];
    clipX = clipX / clipW;
    clipY = clipY / clipW;
    clipZ = clipZ / clipW;
    if (clipX < -1.0f || clipX > 1.0f || clipY < -1.0f || clipY > 1.0f || clipZ > 1.0f) {
        return 0;
    }
    *screenX = (s32)((clipX * 160.0f) + 160.0f);
    *screenY = (s32)((clipY * 120.0f) + 120.0f);
    return 1;
}

