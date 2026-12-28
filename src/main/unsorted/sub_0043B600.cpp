// file: src/main/unsorted/sub_0043B600__0x0043B600.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0043B600 sub_0043B600
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_Closer { public: virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Close(); };
struct Unk_Holder { void* unk_0; Unk_Owned* m_work; Unk_Closer* m_heap; };
extern "C" void sub_001FD0E4();
extern "C" void sub_0043B600(Unk_Holder* self) {
    if (self->m_work != 0) {
        delete self->m_work;
        self->m_work = 0;
    }
    sub_001FD0E4();
    if (self->m_heap != 0) {
        self->m_heap->Close();
        self->m_heap = 0;
    }
    self->unk_0 = 0;
}
