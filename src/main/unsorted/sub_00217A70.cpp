// file: src/main/unsorted/sub_00217A70__0x00217A70.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x00217A70 sub_00217A70
struct Unk_Header { void (*release)(Unk_Header*); u32 unk_4; };
extern "C" void* sub_002406FC(void* self);
extern "C" void sub_0030182C(Unk_Header* header);
extern "C" void sub_00217A70(void* self) {
    Unk_Header* header = static_cast<Unk_Header*>(sub_002406FC(self)) - 1;
    if (header->release != 0) {
        header->release(header);
    } else {
        sub_0030182C(header);
    }
}
