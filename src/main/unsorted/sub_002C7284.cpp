// file: src/main/unsorted/sub_002C7284__0x002C7284.cpp
// The same code as 0x002C7248, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002C7284 sub_002C7284
struct Unk_Result {
    s32 value;
    bool Failed() const { return (value & (s32)0x80000000) < 0; }
};
extern "C" Unk_Result sub_002C7750(void* self, u32 a1, u32 a2, u32 a3);
extern "C" Unk_Result sub_002C765C(void* self, u32 a1, u32 a2, u32 a3);
extern "C" Unk_Result sub_002C7284(void* self, u32 a1, u32 a2, u32 a3) {
    Unk_Result result = sub_002C7750(self, a1, a2, a3);
    if (result.Failed()) {
        return sub_002C765C(self, a1, a2, a3);
    }
    return result;
}
