// file: src/main/unsorted/sub_00366324__0x00366324.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00366324 sub_00366324
struct Unk_Held { virtual ~Unk_Held(); };
struct Unk_Holder { Unk_Held* m_held; };
extern "C" Unk_Holder* sub_00366324(Unk_Holder* self) {
    delete self->m_held;
    return self;
}
