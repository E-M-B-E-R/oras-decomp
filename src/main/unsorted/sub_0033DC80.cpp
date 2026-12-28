// file: src/main/unsorted/sub_0033DC80__0x0033DC80.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0033DC80 sub_0033DC80
struct Unk_ViewWork { u8 pad_0[0x58]; void* m_layout; u8 pad_5C[0x10]; u8 m_open; };
extern "C" void sub_003A3334();
extern "C" void sub_00371864(void* layout);
extern "C" void sub_0033DC80(Unk_ViewWork* self) {
    if (self->m_open) {
        sub_003A3334();
        sub_00371864(self->m_layout);
        self->m_open = 0;
    }
}
