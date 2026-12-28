// file: src/main/unsorted/sub_00452180__0x00452180.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x00452180 sub_00452180
class Unk_Owned { public: virtual ~Unk_Owned(); };
struct Unk_Holder { u32 unk_0[3]; Unk_Owned* m_C; Unk_Owned* m_10; };
extern "C" void sub_00452180(Unk_Holder* self) {
    if (self->m_10 != 0) {
        delete self->m_10;
        self->m_10 = 0;
    }
    if (self->m_C != 0) {
        delete self->m_C;
        self->m_C = 0;
    }
}
