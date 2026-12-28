// file: src/main/unsorted/sub_0023CFDC__0x0023CFDC.cpp
// The same code as 0x00217A70, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0023CFDC sub_0023CFDC
struct Unk_Header { void (*release)(Unk_Header*); u32 unk_4; };
extern "C" void* sub_00238DD0(void* self);
extern "C" void sub_0030182C(Unk_Header* header);
extern "C" void sub_0023CFDC(void* self) {
    Unk_Header* header = static_cast<Unk_Header*>(sub_00238DD0(self)) - 1;
    if (header->release != 0) {
        header->release(header);
    } else {
        sub_0030182C(header);
    }
}
