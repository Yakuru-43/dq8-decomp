// range: 0x1E9D00 0x1E9D90
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 axisX;
    Vec3 axisY;                     /* 0xC */
    Vec3 axisZ;                     /* 0x18 */
    Vec3 position;                  /* 0x24 */
    s16 fixed;                      /* 0x30 */
} Frame;

void func_001EA7D0(void *matrix, Frame *frame);
void func_0013B620(void *matrix, f32 *axisZ, f32 *axisY, f32 *position);

/* Builds the matrix of a frame. */
void func_001E9D00(Frame *frame, void *matrix) {
    f32 axisZ[4];
    f32 axisY[4];
    f32 position[4];

    if (frame->fixed != 0) {
        func_001EA7D0(matrix, frame);
        return;
    }
    axisZ[0] = frame->axisZ.x;
    axisZ[1] = frame->axisZ.y;
    axisZ[2] = frame->axisZ.z;
    axisY[0] = frame->axisY.x;
    axisY[1] = frame->axisY.y;
    axisY[2] = frame->axisY.z;
    position[0] = frame->position.x;
    position[1] = frame->position.y;
    position[2] = frame->position.z;
    func_0013B620(matrix, axisZ, axisY, position);
}
