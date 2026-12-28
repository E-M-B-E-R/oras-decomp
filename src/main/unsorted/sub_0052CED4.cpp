// file: src/main/unsorted/sub_0052CED4__0x0052CED4.cpp
// The same code as 0x00217A70, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052CED4 sub_0052CED4
struct Unk_Header { void (*release)(Unk_Header*); u32 unk_4; };
extern "C" void* sub_0024DD10(void* self);
extern "C" void sub_0030182C(Unk_Header* header);
extern "C" void sub_0052CED4(void* self) {
    Unk_Header* header = static_cast<Unk_Header*>(sub_0024DD10(self)) - 1;
    if (header->release != 0) {
        header->release(header);
    } else {
        sub_0030182C(header);
    }
}
