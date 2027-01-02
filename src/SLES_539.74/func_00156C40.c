// range: 0x156C40 0x156D00
#include "common.h"

typedef union {
    u128 row[4];
    f32 cell[4][4];
} Matrix;

typedef struct {
    /* 0x000 */ u8 pad_000[0xB0];
    /* 0x0B0 */ Matrix view;
    /* 0x0F0 */ Matrix view_base;
    /* 0x130 */ Matrix projection;
    /* 0x170 */ u128 position;
    /* 0x180 */ Matrix world_view;
    /* 0x1C0 */ Matrix view_projection;
    /* 0x200 */ u8 pad_200[0x50];
    /* 0x250 */ Matrix clip;
    /* 0x290 */ Matrix view_clip;
    /* 0x2D0 */ Matrix rotation_projection;
} Camera;

extern void func_0013D140(Matrix *out, Matrix *a, Matrix *b);

/* Set the camera's view matrix and position, and rebuild the products. */
void func_00156C40(Camera *camera, Matrix *view, u128 *position) {
    Matrix m;

    camera->view.row[0] = view->row[0];
    camera->view.row[1] = view->row[1];
    camera->view.row[2] = view->row[2];
    camera->view.row[3] = view->row[3];
    camera->position = *position;
    func_0013D140(&camera->world_view, &camera->view_base, &camera->view);
    func_0013D140(&camera->view_projection, &camera->projection, &camera->world_view);
    func_0013D140(&camera->view_clip, &camera->clip, &camera->view);
    m.row[0] = camera->projection.row[0];
    m.row[1] = camera->projection.row[1];
    m.row[2] = camera->projection.row[2];
    m.row[3] = camera->projection.row[3];
    m.cell[3][0] = 0.0f;
    m.cell[3][1] = 0.0f;
    func_0013D140(&camera->rotation_projection, &m, &camera->world_view);
}
