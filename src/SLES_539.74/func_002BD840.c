// range: 0x2BD840 0x2BD8C0
#include "common.h"

void func_00190BC0(void *src, s128 *vec);
void func_00190BB0(void *src, s128 *vec);
void func_002BD8C0(void *src, s128 *vec);
void func_00151AB0(void *dst, s128 *vec);
void func_00151A20(void *dst, s128 *vec);
void func_00151990(void *dst, s128 *vec);

/* Copies the three vectors of `src` to `dst`. */
void func_002BD840(void *src, void *dst) {
    s128 first;
    s128 second;
    s128 third;

    if (src == NULL || dst == NULL) {
        return;
    }
    func_00190BC0(src, &first);
    func_00190BB0(src, &second);
    func_002BD8C0(src, &third);
    func_00151AB0(dst, &first);
    func_00151A20(dst, &second);
    func_00151990(dst, &third);
}
