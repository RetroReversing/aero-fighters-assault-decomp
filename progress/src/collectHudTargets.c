typedef struct { s16 d; s16 i; void *f; } Mptr;
#define VP(o, off) (*(Mptr **)((u8 *)(o) + (off)))
typedef struct { u8 pad[0x1A0]; Mptr *vt; } Obj;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct {
 u8 p0[0x365C]; Obj craft; u8 p1[0x4E3C - 0x365C - sizeof(Obj)]; Obj base; u8 p2[0x6EEC - 0x4E3C - sizeof(Obj)];
 Obj *f6EEC[4]; u8 f6EFC; u8 p3[3]; Obj *f6F00; u8 p4[0x6F94 - 0x6F04];
 Obj *f6F94[9]; u8 f6FB8; u8 p5[7]; void *f6FC0[35]; u8 f704C; u8 p6[3]; Obj *f7050[40];
} World;
void func_802CF148(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
s32 func_8031877C(Obj *);
f32 func_802CF8D4(void *, Mtx4 *);
f32 func_802CF698(void *, Mtx4 *);
s32 func_80319218(Obj *);
s32 func_80317D90(Obj *);
s32 func_8028C238(void *);
void func_8028C240(void *, f32 *, f32 *, f32 *);
s32 func_8028C3D0(void *);
void func_8022970C(Mtx4 *);
/* Collects up to n targets (the player craft, bases, enemies and objects) within range and a scale-based angle of the view matrix, keeping the nearest ones in objs/objs2. The set of candidates depends on mode. Returns how many distances are under 9000. */ s32 collectHudTargets(World *w, void *m, Obj **objs, void **objs2, s32 *types, s32 n, f32 range, f32 scale, s32 mode) {
s32 i; s32 j; f32 x0; f32 x1; f32 x2; f32 x3; f32 d; f32 lim; Mtx4 mtx; f32 dist[10]; f32 best; s32 bi; Obj *p;
bi = 0;
for (i = 0; i < n; i++) { dist[i] = 10000.0f; types[i] = 0; }
i = 0;
func_802CF148(m, &x0, &x0, &x0, &x1, &x2, &x3);
if (mode == 2 || mode == 4) {

if (func_8031877C(&w->craft) == 3) {
p = (Obj *) ((&w->craft))->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) ((&w->craft))), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(&w->craft) ? 500.0f : range)) {
d = func_802CF698(m, &mtx);
if (d < 0.0174533f * scale) { objs[0] = &w->craft; dist[0] = d; types[0] = 1; }
}
}
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
for (j = 0; j < w->f6FB8; j++) {
if (w->f6F94[j] != 0 && func_80317D90(w->f6F94[j])) {
p = (Obj *) (w->f6F94[j])->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) (w->f6F94[j])), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(w->f6F94[j]) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
p = w->f6F94[j]; objs[bi] = p;
dist[bi] = d;
types[bi] = 1;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
}
for (j = 0; j < 40; j++) {
if (w->f7050[j] != 0) {
p = (Obj *) (w->f7050[j])->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) (w->f7050[j])), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(w->f7050[j]) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
objs[bi] = w->f7050[j];
dist[bi] = d;
types[bi] = 1;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
}

if (func_80317D90(&w->base)) {
p = (Obj *) ((&w->base))->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) ((&w->base))), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(&w->base) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
objs[bi] = &w->base;
dist[bi] = d;
types[bi] = 1;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
for (j = 0; j < w->f704C; j++) {
if (w->f6FC0[j] != 0 && func_8028C238(w->f6FC0[j])) {
f32 px; f32 py; f32 pz;
func_8028C240(w->f6FC0[j], &px, &py, &pz);
func_8022970C(&mtx);
mtx.m[3][0] = px; mtx.m[3][1] = py; mtx.m[3][2] = pz;
d = func_802CF8D4(m, &mtx);
if (d < (func_8028C3D0(w->f6FC0[j]) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
objs2[bi] = w->f6FC0[j];
dist[bi] = d;
types[bi] = 2;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
}
}
if (mode == 1 || mode == 3) {
if (w->f6F00 != 0) {
p = (Obj *) (w->f6F00)->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) (w->f6F00)), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < range) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) { objs[i] = w->f6F00; dist[i] = d; types[i] = 1; }
}
}
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }

if (func_8031877C(&w->craft) == 4) {
p = (Obj *) ((&w->craft))->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) ((&w->craft))), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(&w->craft) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
objs[bi] = &w->craft;
dist[bi] = d;
types[bi] = 1;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
for (j = 0; j < w->f6EFC; j++) {
if (w->f6EEC[j] != 0 && func_80317D90(w->f6EEC[j])) {
p = (Obj *) (w->f6EEC[j])->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) (w->f6EEC[j])), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(w->f6EEC[j]) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
p = w->f6EEC[j]; objs[bi] = p;
dist[bi] = d;
types[bi] = 1;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
}
}
if (mode == 5) {

if (func_8031877C(&w->craft) == 4) {
p = (Obj *) ((&w->craft))->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) ((&w->craft))), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(&w->craft) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) { objs[i] = &w->craft; dist[i] = d; types[i] = 1; }
}
}
for (j = 0; j < w->f6EFC; j++) {
if (w->f6EEC[j] != 0 && func_80317D90(w->f6EEC[j])) {
p = (Obj *) (w->f6EEC[j])->vt; ((void (*)(void *, Mtx4 *)) ((Mptr *) p)[12].f)((void *)(((Mptr *) p)[12].d + (s32) (w->f6EEC[j])), &mtx);
d = func_802CF8D4(m, &mtx);
if (d < (func_80319218(w->f6EEC[j]) ? 500.0f : range)) {
lim = 0.0174533f * scale;
d = func_802CF698(m, &mtx);
if (d < lim) {
if (d < best) {
p = w->f6EEC[j]; objs[bi] = p;
dist[bi] = d;
types[bi] = 1;
best = dist[0]; bi = 0; for (i = 1; i < n; i++) { if (dist[i] > best) { best = dist[i]; bi = i; } }
}
}
}
}
}
}
i = 0;
for (j = 0; j < n; j++) { if (dist[j] < 9000.0f) { i++; } }
return i;
}
