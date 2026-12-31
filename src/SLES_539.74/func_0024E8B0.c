// range: 0x24E8B0 0x24E950
#include "common.h"

typedef char *va_list;

#define va_start(ap, last)                                              \
    ((ap) = (char *)__builtin_next_arg(last) -                          \
            (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))
#define va_arg(ap, type) (*(type *)(void *)(((ap) += 8) - 8))

extern s32 func_0024E950(s32 id, s32 *args, s32 size);

/* Packs up to 10 word arguments and sends them. */
s32 func_0024E8B0(s32 id, s32 count, ...) {
    s32 args[10];
    va_list ap;
    s32 i;

    if (count > 10) {
        return -1;
    }
    va_start(ap, count);
    for (i = 0; i < count; i++) {
        args[i] = va_arg(ap, s32);
    }
    return func_0024E950(id, args, sizeof(args));
}
