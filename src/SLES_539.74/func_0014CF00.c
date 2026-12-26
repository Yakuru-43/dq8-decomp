// range: 0x0014CF00 0x0014CF50
// Address of the index-th record of the file's first table, or 0.
#include "common.h"

typedef struct Header {
    char unk0[0xC];
    s32 count;     /* 0x0C */
    char unk10[4];
    s32 stride;    /* 0x14 */
    char *records; /* 0x18 */
} Header;

typedef struct File {
    Header *header; /* 0x00 */
} File;

static inline s32 GetCount(File *file) {
    return file->header != 0 ? file->header->count : 0;
}

char *func_0014CF00(File *file, s32 index) {
    char *record;

    if (file->header == 0) {
        return 0;
    }
    if (index >= 0 && index < GetCount(file)) {
        record = file->header->records;
        record += file->header->stride * index;
        return record;
    }
    return 0;
}
