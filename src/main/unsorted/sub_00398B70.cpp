// file: src/main/unsorted/sub_00398B70__0x00398B70.cpp
// The same shape as 0x003989C8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00398B70 sub_00398B70
struct Unk_Link {
    u32 unk_0;
    Unk_Link* next;
};
struct Unk_List {
    u8 unk_0[0x148];
    Unk_Link* first;
};
extern "C" void sub_00398B70(Unk_List* list, Unk_Link* link) {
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
