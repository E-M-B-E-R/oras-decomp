// file: src/main/unsorted/sub_002C7248__0x002C7248.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x002C7248 sub_002C7248
struct Unk_Result {
    s32 value;
    bool Failed() const { return (value & (s32)0x80000000) < 0; }
};
extern "C" Unk_Result sub_002C7434(void* self, u32 a1, u32 a2, u32 a3);
extern "C" Unk_Result sub_002C7350(void* self, u32 a1, u32 a2, u32 a3);
extern "C" Unk_Result sub_002C7248(void* self, u32 a1, u32 a2, u32 a3) {
    Unk_Result result = sub_002C7434(self, a1, a2, a3);
    if (result.Failed()) {
        return sub_002C7350(self, a1, a2, a3);
    }
    return result;
}
