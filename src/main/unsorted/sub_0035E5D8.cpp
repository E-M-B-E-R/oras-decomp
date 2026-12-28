// file: src/main/unsorted/sub_0035E5D8__0x0035E5D8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0035E5D8 sub_0035E5D8
struct Unk_Held { virtual ~Unk_Held(); };
struct Unk_Holder { Unk_Held* m_first; Unk_Held* m_second; };
extern "C" Unk_Holder* sub_0035E5D8(Unk_Holder* self) {
    delete self->m_second;
    delete self->m_first;
    return self;
}
