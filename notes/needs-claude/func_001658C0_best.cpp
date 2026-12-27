// range: 0x165860 0x165920
#include "common.h"

struct TextReader {
    char *text;
    s32 length;
    s32 pos;
};

extern "C" {

static u8 func_00165860(s8 c) {
    s32 isSpace = 0;

    if (c == ' ') {
        isSpace = 1;
    }
    if (c == '\t') {
        isSpace = 1;
    }
    if (c == '\n') {
        isSpace = 1;
    }
    if (c == '\r') {
        isSpace = 1;
    }
    return !isSpace;
}

s32 func_001658C0(TextReader *reader) {
    char *text = reader->text;
    s32 pos = reader->pos;

    while (pos < reader->length) {
        if (func_00165860(text[pos])) {
            break;
        }
        pos++;
    }
    reader->pos = pos;
    if ((pos < reader->length) == false) {
        return 0;
    }
    return 1;
}

}
