// file: src/main/unsorted/sub_001D0FD0__0x001D0FD0.cpp
// The same code as 0x001D0F88, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001D0FD0 sub_001D0FD0
struct Unk_Coder2 { u32 unk_0; void* stream; };
extern "C" u32 sub_001C5068(void* stream);
extern "C" u32 sub_001D0FD0(Unk_Coder2* coder) {
    u32 result = 0;
    if (sub_001C5068(coder->stream) != 0) {
        result = 0x2726;
    }
    return result;
}
