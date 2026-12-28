// file: src/main/unsorted/sub_003474D4__0x003474D4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003474D4 sub_003474D4
struct t_0036B7D8 { ~t_0036B7D8(); };
struct Unk_Owner { u32 unk_0; t_0036B7D8* m_child; };
extern "C" bool sub_0036B4C4(t_0036B7D8* child);
extern "C" bool sub_003474D4(Unk_Owner* self) {
    if (self->m_child != 0) {
        if (sub_0036B4C4(self->m_child)) {
            return true;
        }
        delete self->m_child;
        self->m_child = 0;
    }
    return false;
}
