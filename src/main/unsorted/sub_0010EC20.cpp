// file: src/main/unsorted/sub_0010EC20__0x0010EC20.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0010EC20 sub_0010EC20
extern "C" u32 sub_00132B5C();
extern "C" u32 sub_001183B0(u32* handle, u32 a1);
extern "C" u32 sub_0010EC20(u32 a0) {
    u32 handle = sub_00132B5C();
    return sub_001183B0(&handle, a0);
}
