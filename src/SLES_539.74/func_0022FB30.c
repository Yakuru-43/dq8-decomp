// range: 0x22FB30 0x22FBE0
#include "common.h"

typedef union Vec4 {
    u128 q;
    f32 f[4];
} Vec4;

void func_0013B7D0(Vec4 *out, Vec4 *a, Vec4 *b); /* a - b */
void func_0013B7B0(Vec4 *out, Vec4 *a, Vec4 *b); /* a + b */
void func_0013B720(Vec4 *out, Vec4 *in);         /* normalize */
f32 func_0013B6F0(Vec4 *a, Vec4 *b);             /* dot product */
f32 func_0013D3E0(Vec4 *v);                      /* length */
void func_0010B6E0(Vec4 *out, Vec4 *in, f32 scale);

/* Projects a point on the line from origin through target. */
void func_0022FB30(Vec4 *out, Vec4 *origin, Vec4 *target, Vec4 *point) {
    Vec4 line;
    Vec4 delta;
    Vec4 lineDir;
    Vec4 deltaDir;
    Vec4 offset;

    func_0013B7D0(&line, target, origin);
    func_0013B7D0(&delta, point, origin);
    func_0013B720(&lineDir, &line);
    func_0013B720(&deltaDir, &delta);
    func_0010B6E0(&offset, &lineDir, func_0013B6F0(&deltaDir, &lineDir) * func_0013D3E0(&delta));
    func_0013B7B0(out, origin, &offset);
}
