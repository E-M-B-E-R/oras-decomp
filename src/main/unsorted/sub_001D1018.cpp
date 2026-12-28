// file: src/main/unsorted/sub_001D1018__0x001D1018.cpp
// The same code as 0x001D0F88, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001D1018 sub_001D1018
struct Unk_Coder2 { u32 unk_0; void* stream; };
extern "C" u32 sub_001C5098(void* stream);
extern "C" u32 sub_001D1018(Unk_Coder2* coder) {
    u32 result = 0;
    if (sub_001C5098(coder->stream) != 0) {
        result = 0x2726;
    }
    return result;
}
