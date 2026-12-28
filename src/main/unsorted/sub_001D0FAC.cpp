// file: src/main/unsorted/sub_001D0FAC__0x001D0FAC.cpp
// The same code as 0x001D0F88, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001D0FAC sub_001D0FAC
struct Unk_Coder2 { u32 unk_0; void* stream; };
extern "C" u32 sub_001C5038(void* stream);
extern "C" u32 sub_001D0FAC(Unk_Coder2* coder) {
    u32 result = 0;
    if (sub_001C5038(coder->stream) != 0) {
        result = 0x2726;
    }
    return result;
}
