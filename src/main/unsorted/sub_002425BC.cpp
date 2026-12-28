// file: src/main/unsorted/sub_002425BC__0x002425BC.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x002425BC sub_002425BC
struct Unk_Held { virtual ~Unk_Held(); };
struct Unk_Holder { u32 unk_0; Unk_Held* m_held; };
extern "C" Unk_Holder* sub_002425BC(Unk_Holder* self) {
    delete self->m_held;
    return self;
}
