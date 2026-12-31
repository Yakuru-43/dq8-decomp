// range: 0x13FB90 0x13FC30
#include "common.h"

/* As a literal the code is exact but does not link (.lit4); see the note. */
#define PI 3.1415927f

f64 func_0013A900(f32 value);    /* fptodp */
f64 func_00129848(f64 x);        /* tan */
f64 func_00128BF8(f64 x);        /* atan */
f64 func_0013ADF8(f64 a, f64 b); /* dpmul */
f32 func_0013B4B8(f64 value);    /* dptofp */

/* Converts a horizontal field of view in degrees to the vertical one (4:3). */
f32 func_0013FB90(f32 fov) {
    f64 half = func_00129848(func_0013A900(PI * fov / 180.0f / 2.0f));

    half = func_00128BF8(func_0013ADF8(0.75, half));
    return 180.0f * func_0013B4B8(func_0013ADF8(2.0, half)) / PI;
}
