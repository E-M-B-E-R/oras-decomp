// file: src/main/unsorted/sub_003979AC__0x003979AC.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003979AC sub_003979AC
struct Unk_Link {
    u32 unk_0;
    Unk_Link* next;
};
struct Unk_List {
    u8 unk_0[0x144];
    Unk_Link* first;
};
static inline bool SetNext(Unk_Link* link, Unk_Link* next) {
    link->next = next;
    return true;
}
static inline bool Add(Unk_List* list, Unk_Link* link) {
    Unk_Link* last = 0;
    for (Unk_Link* at = list->first; at != 0; at = at->next) {
        last = at;
    }
    if (last != 0) {
        last->next = link;
    } else {
        list->first = link;
    }
    return SetNext(link, 0);
}
extern "C" bool sub_003979AC(Unk_List* list, Unk_Link* link) {
    return Add(list, link);
}
