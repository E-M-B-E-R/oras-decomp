// file: src/main/unsorted/sub_001323A8__0x001323A8.cpp
// The same code as 0x0010EC20, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001323A8 sub_001323A8
extern "C" u32 sub_00132B5C();
extern "C" u32 sub_00145D50(u32* handle, u32 a1);
extern "C" u32 sub_001323A8(u32 a0) {
    u32 handle = sub_00132B5C();
    return sub_00145D50(&handle, a0);
}
