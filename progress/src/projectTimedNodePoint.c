void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);

typedef struct TimedNode {
    f32 startTime;
    f32 duration;
    u8 pose[0x44];
    struct TimedNode *next;
} TimedNode;

typedef struct NodeList {
    u8 pad0[0x220];
    TimedNode *head;
} NodeList;

/* Walks the circular node list of `list` until it reaches the first node whose
 * duration has elapsed at `time` (or the head again), reads that node's pose,
 * and projects its position through the 4x4 homogeneous matrix `mtx`. The
 * resulting screen-space x and y are written to outX and outY. */
void projectTimedNodePoint(NodeList *list, f32 time, f32 (*mtx)[4], f32 *outX, f32 *outY) {
    TimedNode *head;
    TimedNode *cur;
    f32 px, py, pw;
    f32 x, y, z, yaw, pitch, roll;

    head = list->head;
    cur = head->next;
    while (cur != head && (time - cur->startTime) <= cur->duration) {
        cur = cur->next;
    }
    mtxGetPosAndAngles(&cur->pose[0], &x, &y, &z, &yaw, &pitch, &roll);
    px = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0] + mtx[3][0];
    py = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1] + mtx[3][1];
    pw = x * mtx[0][3] + y * mtx[1][3] + z * mtx[2][3] + mtx[3][3];
    *outX = px / pw;
    *outY = py / pw;
}
