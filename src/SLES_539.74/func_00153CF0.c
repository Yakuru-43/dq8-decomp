// range: 0x153CF0 0x153D70
#include "common.h"

typedef struct {
    /* 0x00 */ s128 position;
    /* 0x10 */ s128 rotation;
    /* 0x20 */ u8 pad20[0x40];
} Node; /* 0x60 */

typedef struct {
    /* 0x00 */ s32 start;
    /* 0x04 */ s32 count;
    /* 0x08 */ u8 pad8[0x28];
} Track; /* 0x30 */

typedef struct {
    /* 0x0 */ s32 nodeCount;
    /* 0x4 */ Node *nodes;
    /* 0x8 */ s32 trackCount;
    /* 0xC */ Track *tracks;
} NodeSet;

/* Attach the node and track arrays and clear their entries. */
void func_00153CF0(NodeSet *set, Node *nodes, s32 nodeCount, Track *tracks, s32 trackCount) {
    s32 i;

    set->nodes = nodes;
    set->nodeCount = nodeCount;
    set->tracks = tracks;
    set->trackCount = trackCount;
    for (i = 0; i < set->nodeCount; i++) {
        Node *node = &set->nodes[i];
        node->position = 0;
        node->rotation = 0;
    }
    for (i = 0; i < set->trackCount; i++) {
        Track *track = &set->tracks[i];
        track->count = 0;
        track->start = 0;
    }
}
