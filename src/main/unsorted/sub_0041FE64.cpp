// file: src/main/unsorted/sub_0041FE64__0x0041FE64.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0041FE64 sub_0041FE64 set=fpreg
struct Unk_Texts { char file[0xA0]; char check[0x20]; };
extern "C" void* data_0062F7E0;
extern "C" const Unk_Texts data_005A5C00;
extern "C" void sub_0011F074(const char* file, u32 line, const char* check);
extern "C" void sub_002FFAAC(void* memory);
extern "C" void sub_0041FE64(void* self) {
    if (data_0062F7E0 == 0) {
        sub_0011F074(data_005A5C00.file, 0x3C, data_005A5C00.check);
    }
    data_0062F7E0 = 0;
    sub_002FFAAC(self);
}
