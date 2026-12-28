// file: src/main/unsorted/sub_002500B0__0x002500B0.cpp
// The same code as 0x00217A70, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002500B0 sub_002500B0
struct Unk_Header { void (*release)(Unk_Header*); u32 unk_4; };
extern "C" void* sub_0027159C(void* self);
extern "C" void sub_0030182C(Unk_Header* header);
extern "C" void sub_002500B0(void* self) {
    Unk_Header* header = static_cast<Unk_Header*>(sub_0027159C(self)) - 1;
    if (header->release != 0) {
        header->release(header);
    } else {
        sub_0030182C(header);
    }
}
