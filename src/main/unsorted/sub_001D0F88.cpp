// file: src/main/unsorted/sub_001D0F88__0x001D0F88.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x001D0F88 sub_001D0F88
struct Unk_Coder2 { u32 unk_0; void* stream; };
extern "C" u32 sub_001C5008(void* stream);
extern "C" u32 sub_001D0F88(Unk_Coder2* coder) {
    u32 result = 0;
    if (sub_001C5008(coder->stream) != 0) {
        result = 0x2726;
    }
    return result;
}
