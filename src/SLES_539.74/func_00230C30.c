// range: 0x230C30 0x230CC0
#include "common.h"

typedef struct {
    u128 row0;
    u128 row1;
    u128 row2;
    u128 row3;
} Matrix;

typedef struct {
    s32 id;
    s32 unk4;
    s32 pad8[2];
    Matrix matrix; /* 0x10 */
    s32 unk50;
    s32 unk54;
    s32 unk58;
    char unk5C[4];
} Object;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 padC;
    Matrix matrix; /* 0x10 */
    s32 unk50[4];
    s32 unk60;
    s32 unk64;
    s32 pad68[2];
} Request;

extern void *func_00131188(void *dst, s32 value, u32 size); /* memset */
extern void func_00234BA0(s32 id, char *arg1, Request *request);

/* script command: fills a request from the object and sends it */
s32 func_00230C30(s32 arg0, s32 arg1, Object **args) {
    Request request;
    Object *obj = args[0];
    Matrix *matrix;

    func_00131188(&request, 0, sizeof(request));
    request.unk0 = obj->unk4;
    request.unk4 = obj->unk50;
    request.unk8 = obj->unk54;
    matrix = &request.matrix;
    matrix->row0 = obj->matrix.row0;
    matrix->row1 = obj->matrix.row1;
    matrix->row2 = obj->matrix.row2;
    matrix->row3 = obj->matrix.row3;
    request.unk60 = 1;
    request.unk64 = obj->unk58;
    func_00234BA0(obj->id, obj->unk5C, &request);
    return 1;
}
