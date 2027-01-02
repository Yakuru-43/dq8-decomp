// range: 0x1EDEA0 0x1EDF60
#include "common.h"

typedef struct Point {
    f32 x, y, z, w;
} Point;

typedef struct Path {
    s32 count;
    s32 pad4[3];
    Point points[8];
} Path;

typedef struct Arg {
    s32 type;
    s32 value;
} Arg;

s32 func_001EF2E0(void);
Path *func_001F77F0(char *, s32);
s32 func_001667C0(Arg *);
void func_00166700(Point *, Arg *);
extern char *D_003E0764;
extern s32 D_003E0784;

/* Script command: set one point of the current path, growing its count. */
s32 func_001EDEA0(Arg *args) {
    Path *path;
    s32 index;

    if (func_001EF2E0() != 0) {
        return 1;
    }
    path = func_001F77F0(D_003E0764, D_003E0784);
    if (path == NULL) {
        return 0;
    }
    index = func_001667C0(args++);
    if (index >= 0 && index < 8) {
        func_00166700(&path->points[index], args);
        path->count = index + 1 < path->count ? path->count : index + 1;
        return 1;
    }
    return 0;
}
