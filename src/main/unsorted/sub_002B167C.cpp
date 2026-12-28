// file: src/main/unsorted/sub_002B167C__0x002B167C.cpp
// The same code as 0x00217A70, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002B167C sub_002B167C
struct Unk_Header { void (*release)(Unk_Header*); u32 unk_4; };
extern "C" void* sub_00228C54(void* self);
extern "C" void sub_0030182C(Unk_Header* header);
extern "C" void sub_002B167C(void* self) {
    Unk_Header* header = static_cast<Unk_Header*>(sub_00228C54(self)) - 1;
    if (header->release != 0) {
        header->release(header);
    } else {
        sub_0030182C(header);
    }
}
