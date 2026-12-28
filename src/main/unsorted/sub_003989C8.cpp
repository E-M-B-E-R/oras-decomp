// file: src/main/unsorted/sub_003989C8__0x003989C8.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003989C8 sub_003989C8
struct Unk_Link {
    u32 unk_0;
    Unk_Link* next;
};
struct Unk_List {
    u8 unk_0[0x144];
    Unk_Link* first;
};
extern "C" void sub_003989C8(Unk_List* list, Unk_Link* link) {
    Unk_Link* last = 0;
    for (Unk_Link* at = list->first; at != 0; at = at->next) {
        if (at == link) {
            if (last != 0) {
                last->next = link->next;
            } else {
                list->first = link->next;
            }
            return;
        }
        last = at;
    }
}
